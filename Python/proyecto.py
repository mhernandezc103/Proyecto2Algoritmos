# --------------------------------------------------
# Esta función pide un número entero positivo al usuario.
# Mientras el usuario no ingrese un número válido, vuelve a pedirlo.
# Devuelve el número ingresado correctamente.
def pedirNumero(mensaje):
    while True:
        try:
            numero = int(input(mensaje))
            if numero >= 0:
                return numero
            else:
                print("Ingrese un número entero positivo, por favor: ")
        except ValueError:
            print("Ingrese un número entero válido, por favor: ")

# --------------------------------------------------
# Esta función imprime una matriz de manera ordenada.
def imprimirMatriz(matriz):
    for fila in matriz:
        print("    | ", end="")
        for elemento in fila:
            print(f"{elemento:>4}", end=" ")
        print("|")

# --------------------------------------------------
# Esta función realiza la suma de dos matrices A y B.
def sumaMatrices():
    print("\n========================================")
    print("[Operación 1] Suma de Matrices")
    print("========================================")
    print("Para sumar matrices, deben tener las mismas dimensiones.")
    print("Ingresemos el tamaño de las matrices A y B.\n")

    filas = pedirNumero("-> Ingrese número de filas: ")
    columnas = pedirNumero("-> Ingrese número de columnas: ")

    opcion = pedirNumero("\n¿Cómo desea llenar las matrices?\n   1. Llenado Manual\n   2. Llenado Automático\nOpción: ")
    while opcion not in [1, 2]:
        opcion = pedirNumero("Opción inválida. Elija 1 o 2: ")

    A = []
    B = []

    if opcion == 1:
        # Llenado manual
        print("\n[Paso 1] Llenando la Matriz A...")
        for i in range(filas):
            fila_a = []
            for j in range(columnas):
                valor = pedirNumero(f"    Valor para A[{i}][{j}]: ")
                fila_a.append(valor)
            A.append(fila_a)

        print("\n[Paso 2] Llenando la Matriz B...")
        for i in range(filas):
            fila_b = []
            for j in range(columnas):
                valor = pedirNumero(f"    Valor para B[{i}][{j}]: ")
                fila_b.append(valor)
            B.append(fila_b)
    else:
        # Llenado automático
        print("\n[Paso 1 y 2] Llenado automático. Generando valores...")
        A = [[(i + 1) * 2 for j in range(columnas)] for i in range(filas)]
        B = [[(j + 1) * 3 for j in range(columnas)] for i in range(filas)]

    print("\n[Paso 3] Estas son las matrices para la operación:")
    print("\n-> Matriz A:")
    imprimirMatriz(A)
    print("\n-> Matriz B:")
    imprimirMatriz(B)

    # Suma de matrices
    print("\n[Paso 4] Realizando la suma de A + B...")
    C = [[A[i][j] + B[i][j] for j in range(columnas)] for i in range(filas)]
    
    # Mostrar resultado
    print("\n[Resultado] El resultado de la suma es la siguiente matriz C:")
    imprimirMatriz(C)
    print("========================================")

# --------------------------------------------------
# Esta función calcula la transpuesta de una matriz.
def transpuesta():
    print("\n========================================")
    print("[Operación 2] Matriz Transpuesta")
    print("========================================")
    print("La transpuesta cambia filas por columnas.")
    print("Ingresemos el tamaño de la matriz original.\n")
    
    filas = pedirNumero("-> Ingrese número de filas: ")
    columnas = pedirNumero("-> Ingrese número de columnas: ")
    
    opcion = pedirNumero("\n¿Cómo desea llenar la matriz?\n   1. Llenado Manual\n   2. Llenado Automático\nOpción: ")
    while opcion not in [1, 2]:
        opcion = pedirNumero("Opción inválida. Elija 1 o 2: ")
    
    A = []
    if opcion == 1:
        print("\n[Paso 1] Llenando la matriz...")
        for i in range(filas):
            fila = []
            for j in range(columnas):
                valor = pedirNumero(f"    Valor para A[{i}][{j}]: ")
                fila.append(valor)
            A.append(fila)
    else:
        print("\n[Paso 1] Llenado automático. Generando valores...")
        A = [[(i * 10) + j + 1 for j in range(columnas)] for i in range(filas)]
    
    print("\n[Paso 2] Esta es la Matriz Original:")
    imprimirMatriz(A)
    
    print("\n[Paso 3] Calculando la transpuesta (cambiando filas por columnas)...")
    print("\n[Resultado] La transpuesta de la matriz es:")
    
    # La transpuesta se puede hacer en una sola línea en Python
    transpuesta = [[A[j][i] for j in range(filas)] for i in range(columnas)]
    imprimirMatriz(transpuesta)
    print("========================================")

# --------------------------------------------------
# Esta función multiplica dos matrices A y B.
def multiplicacion():
    print("\n========================================")
    print("[Operación 3] Multiplicación de Matrices")
    print("========================================")
    print("Para multiplicar A x B, el número de columnas de A")
    print("debe ser igual al número de filas de B.\n")
    
    n1 = pedirNumero("-> Filas de A: ")
    m1 = pedirNumero("-> Columnas de A: ")
    n2 = pedirNumero("-> Filas de B: ")
    m2 = pedirNumero("-> Columnas de B: ")
    
    if m1 != n2:
        print("\nNo se pueden multiplicar. Las columnas de A no coinciden con las filas de B.")
        print("========================================")
        return
        
    opcion = pedirNumero("\n¿Cómo desea llenar las matrices?\n   1. Llenado Manual\n   2. Llenado Automático\nOpción: ")
    while opcion not in [1, 2]:
        opcion = pedirNumero("Opción inválida. Elija 1 o 2: ")
        
    A, B = [], []
    
    if opcion == 1:
        print("\n[Paso 1] Llenando la Matriz A...")
        A = [[pedirNumero(f"    Valor para A[{i}][{j}]: ") for j in range(m1)] for i in range(n1)]
        print("\n[Paso 2] Llenando la Matriz B...")
        B = [[pedirNumero(f"    Valor para B[{i}][{j}]: ") for j in range(m2)] for i in range(n2)]
    else:
        print("\n[Paso 1 y 2] Llenado automático. Generando valores...")
        A = [[i + 1 for j in range(m1)] for i in range(n1)]
        B = [[j + 1 for j in range(m2)] for i in range(n2)]
    
    print("\n[Paso 3] Estas son las matrices para la operación:")
    print("\n-> Matriz A:")
    imprimirMatriz(A)
    print("\n-> Matriz B:")
    imprimirMatriz(B)
    
    print("\n[Paso 4] Realizando la multiplicación...")
    C = [[0 for j in range(m2)] for i in range(n1)]
    for i in range(n1):
        for j in range(m2):
            for k in range(m1):
                C[i][j] += A[i][k] * B[k][j]
                
    print("\n[Resultado] El resultado es la siguiente matriz:")
    imprimirMatriz(C)
    print("========================================")

# --------------------------------------------------
# Función que busca un número en la matriz ingresada por el usuario.
def buscarNumero():
    print("\n========================================")
    print("[Operación 4] Buscar Número en Matriz")
    print("========================================")
    print("Buscamos un número específico dentro de la matriz.\n")

    filas = pedirNumero("-> Ingrese número de filas: ")
    columnas = pedirNumero("-> Ingrese número de columnas: ")

    print("\n[Paso 1] Ingrese los valores de la matriz:")
    matriz = [[pedirNumero(f"    Valor para la matriz[{i+1}][{j+1}]: ") for j in range(columnas)] for i in range(filas)]

    print("\n[Paso 2] Matriz ingresada:")
    imprimirMatriz(matriz)

    x = pedirNumero("\n[Paso 3] Número a buscar: ")
    encontrado = False
    print(f"\n-> Buscando el número {x}...")
    for i in range(filas):
        for j in range(columnas):
            if matriz[i][j] == x:
                print(f"El número {x} está en la posición [{i+1}][{j+1}].")
                encontrado = True
    
    if not encontrado:
        print(f"No se encontró el número {x} en la matriz.")
    print("========================================")

# --------------------------------------------------
# Función que cuenta palabras en una frase ingresada.
def contarPalabras():
    print("\n========================================")
    print("[Operación 5] Contador de Palabras")
    print("========================================")
    print("Contaremos las palabras de la frase que escriba.")

    frase = input("\n-> Ingrese una frase: ")
    
    palabras = len(frase.split()) # Esto es mucho más simple en Python
    
    print(f"\n-> Analizando la frase: \"{frase}\"")
    print(f"-> Cantidad de palabras encontradas: {palabras}")
    print("========================================")

# --------------------------------------------------
# Función que ordena alfabéticamente los caracteres de una cadena.
def ordenarLetras():
    print("\n========================================")
    print("[Operación 6] Ordenar Letras")
    print("========================================")
    print("Las letras de su cadena de texto serán ordenadas alfabéticamente.")

    cadena = input("\n-> Ingrese una cadena de texto: ")
    print(f"\n-> Cadena original: \"{cadena}\"")

    print("-> Realizando el ordenamiento de las letras...")
    
    # Convertimos la cadena a una lista de caracteres, la ordenamos y la unimos de nuevo
    lista_caracteres = sorted(list(cadena))
    cadena_ordenada = "".join(lista_caracteres)
    
    print(f"-> Cadena ordenada: \"{cadena_ordenada}\"")
    print("========================================")

# --------------------------------------------------
# Función que busca si una subcadena está dentro de otra cadena.
def detectarSubcadena():
    print("\n========================================")
    print("[Operación 7] Detector de Subcadena")
    print("========================================")
    print("Verificaremos si una cadena pequeña está dentro de una cadena principal.")

    texto = input("\n-> Ingrese la cadena principal: ")
    sub = input("-> Ingrese la subcadena a buscar: ")

    print(f"\n-> Buscando la subcadena \"{sub}\" en la cadena principal \"{texto}\"")

    if sub in texto: # Esto es muy fácil en Python
        print("La subcadena aparece en la cadena principal.")
    else:
        print("La subcadena no aparece en la cadena principal.")
    print("========================================")

# --------------------------------------------------
# Función que verifica si una cadena es un palíndromo.
def verificarPalindromo():
    print("\n========================================")
    print("[Operación 8] Verificador de Palíndromo")
    print("========================================")
    print("Un palíndromo se lee igual de izquierda a derecha y viceversa.")
    print("Ignoraremos espacios y mayúsculas/minúsculas.")

    cadena = input("\n-> Ingrese una cadena para verificar: ")
    print(f"\n-> Cadena original: \"{cadena}\"")

    print("-> Limpiando la cadena (quitando espacios y convirtiendo a minúsculas)...")
    limpio = "".join(c for c in cadena if c.isalpha()).lower()
    
    print(f"-> Cadena limpia: \"{limpio}\"")

    es_palindromo = limpio == limpio[::-1]
    
    if es_palindromo:
        print("La cadena es un palíndromo.")
    else:
        print("No es un palíndromo.")
    print("========================================")

# --------------------------------------------------
# Función principal que muestra el menú y llama a cada función.
def main():
    while True:
        try:
            print("\n+-------------------------------------+")
            print("|           PROYECTO 2                |")
            print("|        Marlon Hernandez             |")
            print("+-------------------------------------+")
            print("| 1. Suma de matrices                 |")
            print("| 2. Transpuesta                      |")
            print("| 3. Multiplicacion                   |")
            print("| 4. Buscar numero                    |")
            print("| 5. Contar palabras                  |")
            print("| 6. Ordenar letras                   |")
            print("| 7. Detectar subcadena               |")
            print("| 8. Palindromo                       |")
            print("| 0. Salir                            |")
            print("+-------------------------------------+")
            opcion = int(input("Opción: "))

            if opcion == 1:
                sumaMatrices()
            elif opcion == 2:
                transpuesta()
            elif opcion == 3:
                multiplicacion()
            elif opcion == 4:
                buscarNumero()
            elif opcion == 5:
                contarPalabras()
            elif opcion == 6:
                ordenarLetras()
            elif opcion == 7:
                detectarSubcadena()
            elif opcion == 8:
                verificarPalindromo()
            elif opcion == 0:
                print("\n¡Gracias por usar el programa! Saliendo...")
                break
            else:
                print("\nOpción inválida. Ingrese un número del 0 al 8.")
        except ValueError:
            print("\nOpción inválida. Ingrese un número entero.")

if __name__ == "__main__":
    main()