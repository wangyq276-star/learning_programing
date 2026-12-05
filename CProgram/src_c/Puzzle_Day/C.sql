-- 查询 bell、calibration、events 和 strikes。
WITH 
-- 1. 算真实刻度：校训“自强不息，止于至善”共 8 个汉字
TrueTime AS (
    SELECT (bell.tick + calibration.per_char * 8) AS time FROM bell, calibration
),
-- 2. 过滤出铃响那一刻依然有效的动作
ValidEvents AS (
    SELECT events.id, events.r, events.c, events.tick, events.op, events.tag FROM events 
    WHERE 
        events.tick <= (SELECT time FROM TrueTime)
      AND NOT EXISTS (
          SELECT 1 FROM strikes 
          WHERE strikes.target = events.id 
            AND strikes.tick <= (SELECT time FROM TrueTime) -- 铃响前/时被勾掉的不算
      )
),
-- 3. 每个柜门在铃响时的最后一次动作（最晚发生的动作排在第一位）
LatestEvent AS (
    SELECT r, c, op, tag, ROW_NUMBER() OVER(PARTITION BY r, c ORDER BY tick DESC, id DESC) AS rn
    FROM ValidEvents
),
-- 4. 获取所有有牌的柜子（处理了大小写和可能包含空格的脏数据）
FinalBoard AS (
    SELECT r, c, tag
    FROM LatestEvent
    WHERE rn = 1 AND UPPER(TRIM(op)) = 'HANG'
)
-- 5. 按蛇形路线直接输出多行字母
SELECT tag
FROM FinalBoard
ORDER BY r ASC, 
         -- 动态计算行号基准：行号减去最小行号，确保偶数行(第0、2行)从左到右，奇数行(第1、3行)从右到左
         CASE 
             WHEN (r - (SELECT MIN(r) FROM FinalBoard)) % 2 = 0 THEN c 
             ELSE -c 
         END ASC;
