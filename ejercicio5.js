function concatenarArrays(arr1, arr2) {
  return [...arr1, ...arr2];
}

// Ejemplo de uso
const coloresPrimarios = ["rojo", "azul", "amarillo"];
const coloresSecundarios = ["verde", "naranja", "violeta"];

const paletaCompleta = concatenarArrays(coloresPrimarios, coloresSecundarios);
console.log("🎨 Paleta combinada:", paletaCompleta);