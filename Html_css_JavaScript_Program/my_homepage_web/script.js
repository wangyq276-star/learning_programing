/* =========================================
   FireFlies 个人主页 - 交互脚本
   ========================================= */

/* ---------- 页脚年份自动更新（所有页面） ---------- */
const yearEl = document.getElementById("year");
if (yearEl) {
    yearEl.textContent = new Date().getFullYear();
}

/* ---------- 首页：根据时间向访客问好 ---------- */
const greetingEl = document.getElementById("greeting");
if (greetingEl) {
    const hour = new Date().getHours();
    let greeting = "晚上好";
    if (hour < 6) {
        greeting = "夜深了";
    } else if (hour < 12) {
        greeting = "早上好";
    } else if (hour < 18) {
        greeting = "下午好";
    }
    greetingEl.textContent = greeting + "，我是 FireFlies";
}

/* ---------- 首页：随机显示一句喜欢的话 ---------- */
const quotes = [
    "Talk is cheap. Show me the code. —— 代码才是硬道理。",
    "Stay hungry, stay foolish. —— 求知若饥，虚心若愚。",
    "Practice makes perfect. —— 熟能生巧。",
    "Any sufficiently advanced technology is indistinguishable from magic. —— 足够先进的技术与魔法无异。"
];

const quoteText = document.getElementById("quoteText");
const quoteBtn = document.getElementById("quoteBtn");
if (quoteText && quoteBtn) {
    quoteBtn.addEventListener("click", () => {
        const index = Math.floor(Math.random() * quotes.length);
        quoteText.textContent = quotes[index];
    });
}

/* ---------- 关于我：技能条动画 ---------- */
const skillFills = document.querySelectorAll(".skill-fill");
if (skillFills.length > 0) {
    window.setTimeout(() => {
        skillFills.forEach((fill) => {
            fill.style.width = fill.dataset.value + "%";
        });
    }, 300);
}

/* ---------- 我的爱好：按类别筛选卡片 ---------- */
const filterButtons = document.querySelectorAll("[data-filter]");
if (filterButtons.length > 0) {
    filterButtons.forEach((btn) => {
        btn.addEventListener("click", () => {
            filterButtons.forEach((b) => b.classList.remove("active"));
            btn.classList.add("active");

            const filter = btn.dataset.filter;
            document.querySelectorAll(".hobby-item").forEach((item) => {
                const show = filter === "all" || item.dataset.category === filter;
                item.classList.toggle("d-none", !show);
            });
        });
    });
}

/* ---------- Q&A 小测验 ---------- */
function checkAnswer(isCorrect) {
    const result = document.getElementById("choiceResult");
    if (!result) {
        return;
    }

    if (isCorrect) {
        result.textContent = "✅ 做对了！她是世界上第一位程序员。";
        result.className = "mt-4 fw-bold text-success";
    } else {
        result.textContent = "❌ 再想想～提示：她生活在 19 世纪。";
        result.className = "mt-4 fw-bold text-danger";
    }
}

/* ---------- Q&A 留言表单校验 ---------- */
const messageForm = document.getElementById("messageForm");
if (messageForm) {
    messageForm.addEventListener("submit", (event) => {
        event.preventDefault();

        const name = document.getElementById("visitorName");
        const message = document.getElementById("visitorMessage");
        const feedback = document.getElementById("formFeedback");

        if (name.value.trim() === "" || message.value.trim() === "") {
            feedback.textContent = "请先填写昵称和留言内容。";
            feedback.className = "mt-3 mb-0 fw-bold text-danger";
            return;
        }

        feedback.textContent = "谢谢你的留言，" + name.value.trim() + "！";
        feedback.className = "mt-3 mb-0 fw-bold text-success";
        messageForm.reset();
    });
}

/* ---------- 移动端：点击导航项后自动收起菜单 ---------- */
const navCollapse = document.getElementById("navbarNav");
if (navCollapse && typeof bootstrap !== "undefined") {
    document.querySelectorAll("#navbarNav .nav-link").forEach((link) => {
        link.addEventListener("click", () => {
            if (navCollapse.classList.contains("show")) {
                bootstrap.Collapse.getOrCreateInstance(navCollapse).hide();
            }
        });
    });
}
