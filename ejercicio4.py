def aplanar_listas(*args):
    resultado = []
    for lista in args:
        resultado.extend(lista)
    return resultado

# Ejemplo de uso
lista1 = [1, 2, 3]
lista2 = [4, 5]
lista3 = [6, 7, 8, 9]

aplanada = aplanar_listas(lista1, lista2, lista3)
print(f" Lista combinada: {aplanada}")
