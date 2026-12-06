function checkChoice(btn, isCorrect) {
    const result = document.getElementById("choiceResult");
    const allbtn = document.querySelectorAll("button");
    allbtn.forEach(
        b => b.classList.remove("correct", "wrong")
    );

    if (isCorrect) {
        btn.classList.add("correct");
        result.textContent = "正确！";
        result.style.color = "green";
    } else {
        btn.classList.add("wrong");
        result.textContent = "错误！";
        result.style.color = "red";
    }
}

function checkText() {
    const input = document.getElementById("textInput");
    const result = document.getElementById("textResult");
    const answer = input.value.trim();
    const currentYear = new Date().getFullYear();

    input.classList.remove("correct", "wrong");
    if (answer == currentYear) {
        result.textContent = "正确！";
        result.style.color = "green";
    } else {
        result.textContent = "错误！";
        result.style.color = "red";
    }
}

