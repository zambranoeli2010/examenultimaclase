# Lista de tuplas (nombre, puntuación)
jugadores = [
    ("Ana", 85),
    ("Luis", 92),
    ("Carlos", 78),
    ("María", 95),
    ("Sofía", 88)
]

# Ordenar por puntuación de forma descendente usando lambda
ordenados = sorted(jugadores, key=lambda x: x[1], reverse=True)

# Mostrar resultado
print(" Ranking de puntuaciones:")
for nombre, puntuacion in ordenados:
    print(f"{nombre}: {puntuacion}")