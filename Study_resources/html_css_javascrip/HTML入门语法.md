# HTML 基础语法总结

## 1. HTML 基础文档结构
一个标准的 HTML5 页面通常包含以下基本骨架：

```html
<!DOCTYPE html> <!-- 声明文档类型为 HTML5 -->
<html lang="en"> <!-- 根元素，lang 属性声明语言 -->
<head>
    <meta charset="UTF-8"> <!-- 声明字符编码，防止中文乱码 -->
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>网页标题</title> <!-- 浏览器标签页上的标题，只能放纯文本 -->
</head>
<body>
    <!-- 页面内可见的内容都写在这里 -->
</body>
</html>
```

## 2. 标签语法
HTML 元素通常由**开始标签**、**内容**和**结束标签**组成。

### 2.1 双标签（包含内容）
`<标签名> 内容 </标签名>`
例如：
```html
<h1>这是一个一级标题</h1>
<p>这是一个段落。</p>
```

### 2.2 单标签（空元素，无需闭合）
`<标签名>` 或 `<标签名 />`
例如：
```html
<br> <!-- 换行 -->
<hr> <!-- 水平分割线 -->
<img src="test.png" alt="图片描述"> <!-- 插入图片 -->
```

## 3. 标签属性 (Attributes)
属性通常写在**开始标签**中，用于提供关于元素的更多信息。
语法：`<标签名 属性名="属性值" 属性名2="属性值2">`

*   **常用全局属性**：
    *   `id`：元素的唯一标识符。
    *   `class`：为元素指定类名（常用于 CSS 样式）。
    *   `style`：直接为元素添加内联 CSS 样式。
*   **特定属性示例**：
    *   `<a href="https://www.example.com">超链接</a>` (`href` 指定跳转地址)
    *   `<img src="test.png" alt="替代文本">` (`src` 图片路径, `alt` 图片加载失败时的提示文字)

## 4. HTML 注释
注释用于在代码中留下说明，不会在网页中显示。
语法：`<!-- 注释内容 -->`

## 5. 常用基础标签

### 5.1 文本与排版
*   **标题**：`<h1>` 到 `<h6>`（从大到小，`<h1>` 最高级）。
*   **段落**：`<p>这是一个段落</p>`。
*   **换行**：`<br>`。
*   **加粗**：`<strong>加粗文本</strong>` 或 `<b>`（推荐用 `strong` 表示强调）。
*   **斜体**：`<em>斜体文本</em>` 或 `<i>`（推荐用 `em` 表示强调）。

### 5.2 列表
*   **无序列表**：`<ul>` (Unordered List)
    ```html
    <ul>
        <li>列表项 1</li>
        <li>列表项 2</li>
    </ul>
    ```
*   **有序列表**：`<ol>` (Ordered List)
    ```html
    <ol>
        <li>第一步</li>
        <li>第二步</li>
    </ol>
    ```

### 5.3 链接与图片
*   **超链接**：`<a href="目标网址" target="_blank">点击跳转</a>` (`target="_blank"` 表示在新标签页打开)。
*   **图片**：`<img src="图片路径" alt="替代文本">`。

### 5.4 容器
*   **块级元素**：`<div>` 独占一行，常用于布局。
*   **行内元素**：`<span>` 不独占一行，常用于包裹部分文字以设置样式。

## ⚠️ 常见避坑指南
1.  **`<title>` 标签内不能嵌套其他标签**：如 `<title><h3>Hello</h3></title>` 是错误的，会导致页面渲染异常。`<title>` 只能包含纯文本。
2.  **嵌套规范**：块级元素一般可以包含行内元素，但行内元素通常不能包含块级元素（例如 `<span>` 里面不要包 `<div>`）。
3.  **属性值必须有引号**：虽然某些情况下不写引号浏览器也能解析，但强烈建议统一使用双引号 `""`。
# 进阶 HTML 语法总结

## 1. 表单进阶 (Forms) —— 与用户交互的核心
除了基础的文本输入，表单有很多高级用法。

### 1.1 更多 `<input>` 类型
```html
<input type="password" name="pwd"> <!-- 密码框，输入内容显示为星号 -->
<input type="email" name="email">  <!-- 邮箱框，提交时会自动校验格式 -->
<input type="date" name="birthday"> <!-- 日期选择器 -->
<input type="file" name="avatar">   <!-- 文件上传按钮 -->
<input type="checkbox" name="hobby" value="coding"> 编程 <!-- 复选框 -->
<input type="radio" name="gender" value="male"> 男     <!-- 单选框（name需相同才能互斥） -->
<input type="hidden" name="id" value="123">          <!-- 隐藏域，用户看不见，用于传数据 -->
```

### 1.2 其他表单元素
```html
<!-- 下拉选择框 -->
<select name="city">
    <option value="bj">北京</option>
    <option value="sh" selected>上海</option> <!-- selected 为默认选中 -->
</select>

<!-- 多行文本框 -->
<textarea name="message" rows="4" cols="50">默认文本</textarea>
```

### 1.3 表单验证与占位符
```html
<!-- required 必填项，placeholder 提示文字 -->
<input type="text" required placeholder="请输入用户名"> 
```

---

## 2. 语义化标签 (Semantic Elements)
告别满屏的 `<div>`，让代码结构更清晰，有利于 SEO 和无障碍阅读。
```html
<header> 网页头部（Logo、导航） </header>
<nav> 导航栏 </nav>
<main> 网页主要内容（只能有一个） 
    <article> 独立的一篇文章或帖子 </article>
    <section> 文章中的一个章节 </section>
    <aside> 侧边栏（广告、相关链接） </aside>
</main>
<footer> 网页底部（版权、联系方式） </footer>
```

---

## 3. 多媒体与内嵌 (Media & Embedding)
现代 HTML 原生支持音视频，不需要依赖 Flash。

```html
<!-- 图片 -->
<img src="image.jpg" alt="图片加载失败时的提示" width="200">

<!-- 音频 (controls 显示播放控制条) -->
<audio src="music.mp3" controls loop></audio>

<!-- 视频 -->
<video src="movie.mp4" controls poster="封面图.jpg" width="500">
    您的浏览器不支持视频标签。
</video>

<!-- 内嵌其他网页 (比如嵌入B站视频、地图) -->
<iframe src="https://www.bilibili.com" width="600" height="400"></iframe>
```

---

## 4. 表格 (Tables)
现代网页布局多用 Flex/Grid，表格只用于展示**数据**。

```html
<table border="1">
    <thead>
        <tr>
            <th>姓名</th>
            <th>年龄</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td>张三</td>
            <td>20</td>
        </tr>
    </tbody>
</table>
<!-- 进阶：colspan 跨列 (合并单元格)， rowspan 跨行 -->
<td colspan="2">合并两列</td>
```

---

## 5. 全局属性 (Global Attributes)
所有 HTML 标签都可以用的属性，极其重要。
*   **`id`**：唯一标识符，不能重复，常用于 JS 操作和锚点跳转。
*   **`class`**：类名，可以重复，用于 CSS 设置样式。
*   **`style`**：行内样式，直接写 CSS（如 `style="color: red;"`）。
*   **`data-*`**：自定义数据属性，常用于 JS 绑定额外数据。例如：`<div data-user-id="99">点击</div>`。

---

## 6. `<meta>` 与 网页核心配置
放在 `<head>` 里，用于告诉浏览器如何解析网页。
```html
<meta charset="UTF-8"> <!-- 防止中文乱码 -->
<!-- 移动端适配（响应式网页必备） -->
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<!-- 网页描述，影响搜索引擎排名 -->
<meta name="description" content="这是一个HTML学习网页">
```

---

## 💡 关于你图片里的搜索框进阶补充
如果你想让你图片里的搜索框更好用，可以加上 `<label>` 和 `required`：

```html
<form action="https://www.baidu.com/s" method="get">
    <label for="keyword">百度一下：</label>
    <input id="keyword" name="wd" type="search" required placeholder="输入你想搜的...">
    <input type="submit" value="搜索">
</form>
```