document.getElementById("calc").addEventListener("click", () => {
  const x = document.getElementById("num1").value;
  const y = document.getElementById("num2").value;
  const output = document.getElementById("result");

  if (x === "" || y === "") {
    output.textContent = "Enter both numbers";
    return;
  }

  const a = Number(x);
  const b = Number(y);
  let result;

  switch (document.getElementById("op").value) {
    case "1": result = a + b; break;
    case "2": result = a - b; break;
    case "3": result = a * b; break;
    case "4": result = b === 0 ? "Cannot divide by zero" : a / b; break;
  }

  output.textContent = result;
});
