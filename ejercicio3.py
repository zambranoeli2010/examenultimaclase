def producto_recursivo(lista):
    # Caso base: lista vacía → producto neutro
    if not lista:
        return 1
    # Caso recursivo: multiplicar el primer elemento por el producto del resto
    return lista[0] * producto_recursivo(lista[1:])

# Ejemplo de uso
numeros = [2, 3, 4, 5]
resultado = producto_recursivo(numeros)
print(f" Producto de la lista {numeros} = {resultado}")