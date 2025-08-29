-- Une las tablas 'usuarios' y 'pedidos' mostrando datos relevantes
SELECT 
  usuarios.nombre,
  usuarios.correo,
  pedidos.monto,
  pedidos.fecha
FROM usuarios
JOIN pedidos ON usuarios.id = pedidos.usuario_id;