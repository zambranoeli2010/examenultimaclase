<?php
function generarContrasena($longitud = 8, $usarEspeciales = false) {
    // Caracteres base
    $letras = 'abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ';
    $numeros = '0123456789';
    $especiales = '!@#$%^&*()-_=+[]{}<>?';

    // Construir el conjunto de caracteres
    $caracteres = $letras . $numeros;
    if ($usarEspeciales) {
        $caracteres .= $especiales;
    }

    // Generar contraseña
    $contrasena = '';
    $max = strlen($caracteres) - 1;
    for ($i = 0; $i < $longitud; $i++) {
        $contrasena .= $caracteres[random_int(0, $max)];
    }

    return $contrasena;
}

// Ejemplos de uso
echo " Contraseña simple: " . generarContrasena(10, false) . "\n";
echo " Contraseña con especiales: " . generarContrasena(12, true) . "\n";
?>