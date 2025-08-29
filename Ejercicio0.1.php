<?php
// Array asociativo
$datos = [
    "nombre" => "Eliezer",
    "ocupacion" => "Programador emocional",
    "lenguajes" => ["PHP", "C++", "JavaScript"],
    "proyecto" => "Página tributo neón"
];

// Conversión a JSON
$json = json_encode($datos, JSON_PRETTY_PRINT);

// Mostrar resultado:
echo $json;
?>