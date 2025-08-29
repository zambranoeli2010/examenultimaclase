function filtrarPorPropiedad(arr, propiedad, valor) {
  return arr.filter(objeto => objeto[propiedad] === valor);
}

// Ejemplo de uso
const usuarios = [
  { nombre: "Ana", rol: "admin" },
  { nombre: "Luis", rol: "editor" },
  { nombre: "María", rol: "admin" },
  { nombre: "Carlos", rol: "lector" }
];

const admins = filtrarPorPropiedad(usuarios, "rol", "admin");
console.log("🔍 Usuarios con rol 'admin':", admins);