def filtrar_por_longitud(palabras, n):
    return [palabra for palabra in palabras if len(palabra) > n]

# Ejemplo de uso
lista_palabras = ["neón", "armonía", "depuración", "web", "emoción", "modularidad"]
resultado = filtrar_por_longitud(lista_palabras, 6)

print(f" Palabras con más de 6 letras: {resultado}")