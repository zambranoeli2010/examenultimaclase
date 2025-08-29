function calculadora(num1, num2, operador) {
  switch (operador) {
    case '+':
      return num1 + num2;
    case '-':
      return num1 - num2;
    case '*':
      return num1 * num2;
    case '/':
      if (num2 === 0) {
        return " Error: División por cero no permitida.";
      }
      return num1 / num2;
    default:
      return "⚠ Operador inválido. Usa '+', '-', '*', o '/'.";
  }
}

// Ejemplos de uso
console.log(calculadora(10, 5, '+')); // 15
console.log(calculadora(10, 0, '/')); //  Error
console.log(calculadora(7, 3, '*'));  // 21
console.log(calculadora(8, 2, '^'));  // ⚠ Operador inválido