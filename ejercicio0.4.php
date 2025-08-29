<?php
function invertirCadena($texto) {
    return strrev($texto);
}

// Ejemplo de uso
$original = "armonía emocional";
$invertido = invertirCadena($original);

echo " Original: $original\n";
echo " Invertido: $invertido\n";
?>