# CSS 基础语法总结

CSS (Cascading Style Sheets，层叠样式表) 用于控制网页的布局和外观。

## 1. CSS 的引入方式
CSS 有三种引入方式，优先级从高到低为：**行内样式 > 内部样式 > 外部样式**。

### 1.1 行内样式 (Inline Style)
直接写在 HTML 标签的 `style` 属性中，仅对当前标签生效。
```html
<p style="color: red; font-size: 16px;">这是一段红色文字。</p>
```

### 1.2 内部样式 (Internal Style)
写在 HTML 文档的 `<head>` 标签内的 `<style>` 标签中。
```html
<head>
    <style>
        p {
            color: blue;
            background-color: #f0f0f0;
        }
    </style>
</head>
```

### 1.3 外部样式 (External Style)
将 CSS 代码写在一个独立的 `.css` 文件中，通过 `<link>` 标签引入（最推荐的方式）。
```html
<!-- HTML 文件中 -->
<head>
    <link rel="stylesheet" href="style.css">
</head>
```

## 2. CSS 基本语法
CSS 规则由两部分组成：**选择器 (Selector)** 和 **声明块 (Declaration Block)**。

```css
/* 语法结构 */
选择器 {
    属性名: 属性值;
    属性名2: 属性值2;
}

/* 示例 */
h1 {
    color: #333;
    font-size: 24px;
}
```
*注意：属性和属性值之间用冒号 `:` 分隔，不同声明之间用分号 `;` 分隔。*

## 3. 常用选择器

*   **标签选择器**：直接使用 HTML 标签名。如 `p { ... }`
*   **类选择器 (Class)**：以 `.` 开头。HTML 中使用 `class="类名"` 调用。如 `.text-red { ... }`
*   **ID 选择器**：以 `#` 开头。HTML 中使用 `id="id名"` 调用（页面中必须唯一）。如 `#header { ... }`
*   **通配符选择器**：`*`，选中页面上所有元素（常用于清除默认边距）。
*   **后代选择器**：用空格分隔。如 `div p { ... }` (选中 div 内所有的 p)。
*   **群组选择器**：用逗号分隔。如 `h1, h2, p { ... }` (同时选中这三种元素)。

## 4. CSS 注释
```css
/* 这是一段 CSS 注释，不会在页面中生效 */
```

## 5. 核心常用属性

### 5.1 文本与字体
*   `color`：文字颜色 (如 `red`, `#ff0000`)。
*   `font-size`：字体大小 (如 `16px`)。
*   `font-weight`：字体粗细 (`normal`, `bold`, `100~900`)。
*   `text-align`：文本对齐方式 (`left`, `center`, `right`)。
*   `line-height`：行高。
*   `text-decoration`：文本修饰 (`none` 消除下划线, `underline` 下划线)。

### 5.2 背景与盒模型 (Box Model)
**盒模型**是 CSS 布局的基石，每个元素都可以看作一个盒子。
1.  **`width` / `height`**：内容宽度和高度。
2.  **`padding`**：内边距（内容到边框的距离）。
3.  **`border`**：边框（如 `1px solid black` 表示 1像素 实线 黑色）。
4.  **`margin`**：外边距（盒子与盒子之间的距离）。

*   **`box-sizing: border-box;`**：改变盒模型计算方式，让 `width` 包含 `padding` 和 `border`（强烈推荐加上此属性）。

### 5.3 显示与布局
*   `display`：
    *   `block`：块级元素（独占一行，如 `<div>`）。
    *   `inline`：行内元素（不独占一行，如 `<span>`）。
    *   `inline-block`：行内块元素（不独占一行，但能设置宽高）。
    *   `none`：隐藏元素（不占位）。
*   `flex`：弹性盒模型（现代网页布局神器，常用于 `display: flex;`）。

## ⚠️ 新手避坑与进阶要点

1.  **CSS 优先级（权重）**：
    *   行内样式 (1000) > ID 选择器 (100) > 类选择器/伪类 (10) > 标签选择器 (1)。
    *   如果权重相同，后写的代码会覆盖前面的代码（就近原则）。
    *   尽量不要用 `!important` 除非万不得已（它会强制覆盖所有其他样式）。
2.  **外边距塌陷 (Margin Collapse)**：
    *   垂直方向上的两个块级元素，它们的 `margin` 相遇时，会发生合并（取最大值），而不是相加。
3.  **复合属性**：
    *   `margin: 10px 20px;` 代表 上下10px，左右20px。
    *   `margin: 10px 20px 30px 40px;` 顺序是 上右下左（顺时针）。
4.  **重置默认样式**：
    *   浏览器对 HTML 元素有默认的 `margin` 和 `padding`，通常会在 CSS 文件开头写 `* { margin: 0; padding: 0; box-sizing: border-box; }` 来重置。