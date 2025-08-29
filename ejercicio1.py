def transformar_matriz(matriz, factor): return [[x * factor for x in fila] for fila in matriz]

matriz = [[1, 2], [3, 4], [5, 6]]
factor = 2
resultado = transformar_matriz(matriz, factor)
print(resultado)