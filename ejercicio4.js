function calcularBalance(transacciones) {
  return transacciones.reduce((balance, transaccion) => balance + transaccion, 0);
}

// Ejemplo de uso
const transacciones = [100, -50, 200, -30, -20, 150];
const balanceFinal = calcularBalance(transacciones);

console.log('Balance final: ${balanceFinal}')