<?php
function esPrimo($numero) {
    // Casos base
    if ($numero === 2) return true;
    if ($numero < 2) return false;

    // Verificar divisibilidad desde 2 hasta la raíz cuadrada del número
    for ($i = 2; $i <= sqrt($numero); $i++) {
        if ($numero % $i === 0) {
            return false;
        }
    }

    return true;
}

// Ejemplos de uso
$numeros = [0, 1, 2, 3, 4, 17, 20];
foreach ($numeros as $n) {
 echo " ¿$n es primo? → " . (esPrimo($n) ? "Sí " : "No") . "\n"; } 
?>