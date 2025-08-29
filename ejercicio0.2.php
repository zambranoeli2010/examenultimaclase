<?php
function contarPalabras($texto) {
    // Convertir a minúsculas
    $texto = strtolower($texto);

    // Eliminar puntuación (solo letras, números y espacios)
    $texto = preg_replace("/[^\p{L}\p{N}\s]/u", "", $texto);

    // Separar palabras
    $palabras = explode(" ", $texto);

    // Contar frecuencia
    $frecuencia = [];
    foreach ($palabras as $palabra) {
        $palabra = trim($palabra);
        if ($palabra !== "") {
            if (!isset($frecuencia[$palabra])) {
                $frecuencia[$palabra] = 1;
            } else {
                $frecuencia[$palabra]++;
            }
        }
    }

    return $frecuencia;
}

// Ejemplo de uso
$texto = "¡La armonía técnica y emocional es clave! La armonía guía cada proyecto.";
$resultado = contarPalabras($texto);

echo "Frecuencia de palabras:\n";
print_r($resultado);
?>