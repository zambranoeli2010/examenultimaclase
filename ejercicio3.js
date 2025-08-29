function encontrarMaximo(arr) {
  if (arr.length === 0) {
    return "El array está vacío.";
  }

  let maximo = arr[0]; // Punto de partida

  for (let i = 1; i < arr.length; i++) {
    if (arr[i] > maximo) {
      maximo = arr[i]; // Actualiza si encuentra uno mayor
    }
  }

  return maximo;
}

// Ejemplo de uso
const numeros = [3, 17, 9, 42, 28];
console.log(' El número más alto es: ${encontrarMaximo(numeros)}');
