# JavaScript 基础入门与进阶学习文档

这份文档从零开始，涵盖了 JavaScript 的语法基础、核心进阶概念（如闭包、原型、异步）以及常见的 DOM 操作，适合系统学习和复习。

---

## 第一部分：基础入门 (The Basics)

### 1. 变量与数据类型
JavaScript 是弱类型（动态类型）语言，变量不需要声明类型。

```javascript
// 声明变量的三种方式
var oldWay = "不推荐使用，存在变量提升问题";
let name = "张三"; // 可重新赋值
const PI = 3.14;   // 常量，声明后不可重新赋值（对象内部属性可改）

// 基本数据类型
let str = "文本";           // String
let num = 100;              // Number (包含整数和浮点数)
let bool = true;            // Boolean
let empty = null;           // Null (空值，通常人为赋值)
let notDefined;             // Undefined (未定义)
let sym = Symbol("id");     // Symbol (ES6 新增，唯一值)

// 引用数据类型
let obj = { name: "张三" }; // Object
let arr = [1, 2, 3];        // Array
```

### 2. 运算符
```javascript
// 算术运算符
5 + 2; // 7
5 - 2; // 3
5 * 2; // 10
5 / 2; // 2.5
5 % 2; // 1 (取余)

// 比较运算符 (注意 == 和 === 的区别)
5 == "5";  // true (只比较值，会隐式类型转换)
5 === "5"; // false (严格比较，值和类型都必须相同)

// 逻辑运算符
true && false; // false (与)
true || false; // true (或)
!true;         // false (非)
```

### 3. 流程控制
```javascript
// 条件语句
let score = 85;
if (score >= 90) {
    console.log("优秀");
} else if (score >= 60) {
    console.log("及格");
} else {
    console.log("不及格");
}

// 三元运算符 (简写if-else)
let status = score >= 60 ? "Pass" : "Fail";

// 循环语句
for (let i = 0; i < 5; i++) {
    console.log("循环次数: " + i);
}

let arr = ["A", "B", "C"];
for (let item of arr) { // 遍历数组的值
    console.log(item);
}

let person = { name: "Tom", age: 20 };
for (let key in person) { // 遍历对象的键
    console.log(key, person[key]);
}
```

### 4. 函数 (Functions)
```javascript
// 1. 函数声明 (存在变量提升，可在声明前调用)
function add(a, b) {
    return a + b;
}

// 2. 函数表达式
const subtract = function(a, b) {
    return a - b;
};

// 3. 箭头函数 (ES6+，没有自己的 this，不能作为构造函数)
const multiply = (a, b) => a * b; 
const greet = name => {
    console.log(`Hello, ${name}`); // 模板字符串
};
```

---

## 第二部分：核心进阶 (Core Advanced)

### 1. 作用域 (Scope) 与 闭包 (Closure)
*   **作用域**：变量起作用的范围（全局作用域、函数作用域、块级作用域 `{}`）。
*   **闭包**：函数内部嵌套函数，内部函数可以访问外部函数的变量，并且外部函数执行完毕后，其变量不会被销毁。

```javascript
function makeCounter() {
    let count = 0; // 外部函数变量
    return function() { // 内部函数引用了 count (闭包)
        count++;
        return count;
    };
}

const counter = makeCounter();
console.log(counter()); // 1
console.log(counter()); // 2 (count 变量被保留在内存中)
```

### 2. `this` 指向问题
`this` 的值取决于函数是如何被调用的。
*   **普通函数**：在非严格模式下指向 `window`，严格模式下是 `undefined`。
*   **对象方法**：指向调用该方法的对象。
*   **箭头函数**：没有自己的 `this`，继承定义时外层作用域的 `this`。

```javascript
const obj = {
    name: "Alice",
    sayName: function() {
        console.log(this.name);
    },
    sayNameArrow: () => {
        console.log(this.name); // 指向外层（通常是 window），不推荐在对象方法中用箭头函数
    }
};
obj.sayName(); // "Alice"
```

### 3. 原型与原型链 (Prototype & Prototype Chain)
JavaScript 是通过原型来实现继承的。
*   每个对象都有一个隐藏属性 `__proto__` 指向它的原型对象。
*   每个函数都有一个 `prototype` 属性，指向该函数实例的原型对象。

```javascript
function Person(name) {
    this.name = name;
}

// 在原型上添加方法，避免每次实例化都创建新方法
Person.prototype.sayHello = function() {
    console.log("Hello, I am " + this.name);
};

const p1 = new Person("Tom");
p1.sayHello(); // "Hello, I am Tom"
// p1 的 __proto__ 指向 Person.prototype
```

### 4. 异步编程 (Asynchronous JavaScript)
JS 是单线程的，异步处理非常重要。

**a. Promise (解决回调地狱)**
```javascript
const fetchData = new Promise((resolve, reject) => {
    setTimeout(() => {
        const success = true;
        if (success) resolve("数据获取成功");
        else reject("网络错误");
    }, 1000);
});

fetchData
    .then(data => console.log(data))
    .catch(error => console.log(error));
```

**b. async / await (基于 Promise 的语法糖，让异步代码像同步一样易读)**
```javascript
async function getData() {
    try {
        const result = await fetchData; // 等待 Promise 完成
        console.log(result);
    } catch (error) {
        console.log(error);
    }
}
getData();
```

### 5. 数组高阶方法 (必学)
```javascript
const nums = [1, 2, 3, 4, 5];

// map: 映射，返回新数组
const doubled = nums.map(n => n * 2); // [2, 4, 6, 8, 10]

// filter: 过滤，返回满足条件的新数组
const evens = nums.filter(n => n % 2 === 0); // [2, 4]

// reduce: 累计器，常用于求和或复杂计算
const sum = nums.reduce((acc, cur) => acc + cur, 0); // 15

// find: 找到第一个满足条件的元素
const found = nums.find(n => n > 3); // 4
```

### 6. ES6+ 实用新特性
```javascript
// 解构赋值
const user = { name: "Bob", age: 25, city: "NY" };
const { name, age } = user; // 提取属性
const [first, second] = [10, 20]; // 数组解构

// 扩展运算符 (Spread)
const arr1 = [1, 2];
const arr2 = [...arr1, 3, 4]; // [1, 2, 3, 4]
const obj1 = { a: 1 };
const obj2 = { ...obj1, b: 2 }; // { a: 1, b: 2 }
```

---

## 第三部分：Web 交互 (DOM 与事件)

### 1. 获取元素
```javascript
// 现代最常用的方式
const element = document.querySelector(".my-class"); // 获取第一个匹配的元素
const allElements = document.querySelectorAll("li"); // 获取所有匹配的元素 (NodeList)

// 旧版方式
const idElement = document.getElementById("my-id");
```

### 2. 修改内容与样式
```javascript
const title = document.querySelector("h1");
title.textContent = "新标题"; // 修改纯文本
title.innerHTML = "<span>带标签的标题</span>"; // 修改 HTML

// 修改样式
title.style.color = "red";
title.style.backgroundColor = "#f0f0f0";

// 增删类名 (推荐)
title.classList.add("active");
title.classList.remove("hidden");
title.classList.toggle("dark-mode"); // 有则删，无则加
```

### 3. 事件监听 (Events)
```javascript
const btn = document.querySelector("button");

// 标准写法：addEventListener
btn.addEventListener("click", function(event) {
    // event 包含事件信息
    console.log("按钮被点击了！");
    console.log(event.target); // 触发事件的元素
});

// 阻止默认行为 (如表单提交或链接跳转)
const form = document.querySelector("form");
form.addEventListener("submit", function(e) {
    e.preventDefault(); // 阻止表单刷新页面
    console.log("表单被拦截了");
});
```

---

## 💡 进阶学习建议
1.  **吃透异步**：Promise 和 async/await 是前端面试和开发的绝对核心。
2.  **理解原型链**：这是 JS 面向对象编程的基石。
3.  **手写代码题**：尝试手动实现 `防抖 (debounce)`、`节流 (throttle)`、`深拷贝 (deep clone)` 和 `数组扁平化`。