#include <iostream>
#include <string>
#include <iomanip> 

using namespace std;

// --------------------------------------------------
// Esta funcion pide un numero entero positivo al usuario.
// Mientras el usuario no ingrese un numero valido, vuelve a pedirlo.
// Devuelve el numero ingresado correctamente.
int pedirNumero(string mensaje) {
    int numero;
    while (true) {
        cout << mensaje;
        cin >> numero;
        if (cin.fail()) { // si el usuario ingreso algo que no es un numero
            cout << "Ingrese un numero entero positivo, por favor: ";
            cin.clear();          // limpia el error de entrada
            cin.ignore(1000, '\n'); // descarta la entrada invalida
        } else {
            return numero; // numero valido
        }
    }
}

// --------------------------------------------------
// Esta funcion imprime una matriz de manera ordenada.
// El primer for recorre las filas, el segundo for recorre las columnas.
// setw(4) se usa para alinear los numeros visualmente.
void imprimirMatriz(int matriz[20][20], int filas, int columnas) {
    for (int i = 0; i < filas; i++) { // recorre cada fila
        cout << "    | ";
        for (int j = 0; j < columnas; j++) { // recorre cada columna dentro de la fila
            cout << setw(4) << matriz[i][j] << " "; // imprime cada elemento alineado
        }
        cout << "|" << endl; // fin de fila
    }
}

// --------------------------------------------------
// Esta funcion realiza la suma de dos matrices A y B.
// Pasos: pedir tamaño, elegir llenado, llenar matrices, sumarlas, mostrar resultado.
void sumaMatrices() {
    cout << "\n========================================\n";
    cout << "[Operacion 1] Suma de Matrices\n";
    cout << "========================================\n";
    cout << "Para sumar matrices, deben tener las mismas dimensiones.\n";
    cout << "Ingresemos el tamano de las matrices A y B.\n\n";

    int filas, columnas;
    // Pedimos filas, maximo 20
    do {
        filas = pedirNumero("-> Ingrese numero de filas (max 20): ");
    } while (filas > 20);
    
    // Pedimos columnas, maximo 20
    do {
        columnas = pedirNumero("-> Ingrese numero de columnas (max 20): ");
    } while (columnas > 20);

    int A[20][20], B[20][20], C[20][20];
    int opcion;
    cout << "\n¿Como desea llenar las matrices?\n";
    cout << "   1. Llenado Manual\n";
    cout << "   2. Llenado Automatico\n";
    cout << "Opcion: ";
    cin >> opcion;
    while (cin.fail() || (opcion != 1 && opcion != 2)) {
        cout << "Opcion invalida. Elija 1 o 2: ";
        cin.clear();
        cin.ignore(1000, '\n');
        cin >> opcion;
    }

    if (opcion == 1) {
        // Llenado manual de la matriz A
        cout << "\n[Paso 1] Llenando la Matriz A...\n";
        for (int i = 0; i < filas; i++) { // recorre cada fila
            for (int j = 0; j < columnas; j++) { // recorre cada columna de la fila
                A[i][j] = pedirNumero("    Valor para A[" + to_string(i) + "][" + to_string(j) + "]: ");
            }
        }

        // Llenado manual de la matriz B
        cout << "\n[Paso 2] Llenando la Matriz B...\n";
        for (int i = 0; i < filas; i++) { // recorre filas
            for (int j = 0; j < columnas; j++) { // recorre columnas
                B[i][j] = pedirNumero("    Valor para B[" + to_string(i) + "][" + to_string(j) + "]: ");
            }
        }
    } else {
        // Llenado automatico de las matrices
        cout << "\n[Paso 1 y 2] Llenado automatico. Generando valores...\n";
        for (int i = 0; i < filas; i++) { // recorre filas
            for (int j = 0; j < columnas; j++) { // recorre columnas
                A[i][j] = (i + 1) * 2; // formula simple para A
                B[i][j] = (j + 1) * 3; // formula simple para B
            }
        }
    }
    
    // Mostramos matrices antes de sumar
    cout << "\n[Paso 3] Estas son las matrices para la operacion:\n";
    cout << "\n-> Matriz A:\n";
    imprimirMatriz(A, filas, columnas);
    cout << "\n-> Matriz B:\n";
    imprimirMatriz(B, filas, columnas);

    // Realizamos la suma elemento por elemento
    cout << "\n[Paso 4] Realizando la suma de A + B...\n";
    for (int i = 0; i < filas; i++) { // recorre filas
        for (int j = 0; j < columnas; j++) { // recorre columnas
            C[i][j] = A[i][j] + B[i][j]; // suma elemento a elemento
        }
    }
    
    // Mostramos matriz resultante
    cout << "\n[Resultado] El resultado de la suma es la siguiente matriz C:\n";
    imprimirMatriz(C, filas, columnas);
    cout << "========================================\n";
}

// --------------------------------------------------
// Esta funcion calcula la transpuesta de una matriz.
// Se pide tamaño, se llena la matriz y luego se imprime cambiando filas por columnas.
void transpuesta() {
    cout << "\n========================================\n";
    cout << "[Operacion 2] Matriz Transpuesta\n";
    cout << "========================================\n";
    cout << "La transpuesta cambia filas por columnas.\n";
    cout << "Ingresemos el tamano de la matriz original.\n\n";

    int filas, columnas;
    do {
        filas = pedirNumero("-> Ingrese numero de filas (max 20): ");
    } while (filas > 20);
    
    do {
        columnas = pedirNumero("-> Ingrese numero de columnas (max 20): ");
    } while (columnas > 20);

    int A[20][20];
    int opcion;
    cout << "\n¿Como desea llenar la matriz?\n";
    cout << "   1. Llenado Manual\n";
    cout << "   2. Llenado Automatico\n";
    cout << "Opcion: ";
    cin >> opcion;
    while (cin.fail() || (opcion != 1 && opcion != 2)) {
        cout << "Opcion invalida. Elija 1 o 2: ";
        cin.clear();
        cin.ignore(1000, '\n');
        cin >> opcion;
    }

    if (opcion == 1) {
        // Llenado manual de la matriz
        cout << "\n[Paso 1] Llenando la matriz...\n";
        for (int i = 0; i < filas; i++) { // recorre filas
            for (int j = 0; j < columnas; j++) { // recorre columnas
                A[i][j] = pedirNumero("    Valor para A[" + to_string(i) + "][" + to_string(j) + "]: ");
            }
        }
    } else {
        // Llenado automatico
        cout << "\n[Paso 1] Llenado automatico. Generando valores...\n";
        for (int i = 0; i < filas; i++) { // recorre filas
            for (int j = 0; j < columnas; j++) { // recorre columnas
                A[i][j] = i * 10 + j + 1; // formula simple
            }
        }
    }
    
    // Mostramos la matriz original
    cout << "\n[Paso 2] Esta es la Matriz Original:\n";
    imprimirMatriz(A, filas, columnas);

    // Calculamos la transpuesta (intercambiando filas por columnas)
    cout << "\n[Paso 3] Calculando la transpuesta (cambiando filas por columnas)...\n";
    cout << "\n[Resultado] La transpuesta de la matriz es:\n";
    for (int i = 0; i < columnas; i++) { // recorre columnas de la matriz original
        cout << "    | ";
        for (int j = 0; j < filas; j++) { // recorre filas de la matriz original
            cout << setw(4) << A[j][i] << " "; // imprime elemento transpuesto
        }
        cout << "|" << endl;
    }
    cout << "========================================\n";
}

// --------------------------------------------------
// Esta funcion multiplica dos matrices A y B.
// Primero valida que columnas de A == filas de B.
// Luego llena las matrices y realiza la multiplicacion con 3 for anidados.
void multiplicacion() {
    cout << "\n========================================\n";
    cout << "[Operacion 3] Multiplicacion de Matrices\n";
    cout << "========================================\n";
    cout << "Para multiplicar A x B, el numero de columnas de A\n";
    cout << "debe ser igual al numero de filas de B.\n\n";

    int n1, m1, n2, m2;
    // Pedimos dimensiones
    do { n1 = pedirNumero("-> Filas de A (max 20): "); } while (n1 > 20);
    do { m1 = pedirNumero("-> Columnas de A (max 20): "); } while (m1 > 20);
    do { n2 = pedirNumero("-> Filas de B (max 20): "); } while (n2 > 20);
    do { m2 = pedirNumero("-> Columnas de B (max 20): "); } while (m2 > 20);

    // Validacion de compatibilidad
    if (m1 != n2) {
        cout << "\n¡Error! No se pueden multiplicar. Las columnas de A (" << m1 << ") \n";
        cout << "no coinciden con las filas de B (" << n2 << ").\n";
        cout << "========================================\n";
        return;
    }

    int A[20][20], B[20][20], C[20][20];
    int opcion;
    cout << "\n¿Como desea llenar las matrices?\n";
    cout << "   1. Llenado Manual\n";
    cout << "   2. Llenado Automatico\n";
    cout << "Opcion: ";
    cin >> opcion;
    while (cin.fail() || (opcion != 1 && opcion != 2)) {
        cout << "Opcion invalida. Elija 1 o 2: ";
        cin.clear(); cin.ignore(1000,'\n');
        cin >> opcion;
    }

    if (opcion == 1) {
        // Llenado manual de A
        cout << "\n[Paso 1] Llenando la Matriz A...\n";
        for (int i = 0; i < n1; i++) { // filas de A
            for (int j = 0; j < m1; j++) { // columnas de A
                A[i][j] = pedirNumero("    Valor para A[" + to_string(i) + "][" + to_string(j) + "]: ");
            }
        }
        // Llenado manual de B
        cout << "\n[Paso 2] Llenando la Matriz B...\n";
        for (int i = 0; i < n2; i++) { // filas de B
            for (int j = 0; j < m2; j++) { // columnas de B
                B[i][j] = pedirNumero("    Valor para B[" + to_string(i) + "][" + to_string(j) + "]: ");
            }
        }
    } else {
        // Llenado automatico de A y B
        cout << "\n[Paso 1 y 2] Llenado automatico. Generando valores...\n";
        for (int i = 0; i < n1; i++) { // filas de A
            for (int j = 0; j < m1; j++) { // columnas de A
                A[i][j] = i + 1; // formula simple
            }
        }
        for (int i = 0; i < n2; i++) { // filas de B
            for (int j = 0; j < m2; j++) { // columnas de B
                B[i][j] = j + 1; // formula simple
            }
        }
    }

    // Mostramos matrices
    cout << "\n[Paso 3] Estas son las matrices para la operacion:\n";
    cout << "\n-> Matriz A:\n";
    imprimirMatriz(A, n1, m1);
    cout << "\n-> Matriz B:\n";
    imprimirMatriz(B, n2, m2);

    // Multiplicacion
    cout << "\n[Paso 4] Realizando la multiplicacion...\n";
    cout << "Cada elemento de la matriz resultado (C) es la suma\n";
    cout << "de los productos de los elementos de una fila de A\n";
    cout << "por los elementos de una columna de B.\n";
    for (int i = 0; i < n1; i++) { // recorre filas de A
        for (int j = 0; j < m2; j++) { // recorre columnas de B
            C[i][j] = 0; // inicializamos la celda
            for (int k = 0; k < m1; k++) { // sumatoria de productos
                C[i][j] += A[i][k] * B[k][j]; 
            }
        }
    }

    // Mostramos resultado
    cout << "\n[Resultado] El resultado es la siguiente matriz:\n";
    imprimirMatriz(C, n1, m2);
    cout << "========================================\n";
}

// --------------------------------------------------
// Funcion que busca un numero en la matriz ingresada por el usuario.
// Recorre filas y columnas, si encuentra el numero imprime la posicion.
void buscarNumero() {
    cout << "\n========================================\n";
    cout << "[Operacion 4] Buscar Numero en Matriz\n";
    cout << "========================================\n";
    cout << "Buscamos un numero especifico dentro de la matriz.\n\n";

    int filas, columnas;
    do { filas = pedirNumero("-> Ingrese numero de filas (max 20): "); } while (filas > 20);
    do { columnas = pedirNumero("-> Ingrese numero de columnas (max 20): "); } while (columnas > 20);

    int A[20][20];
    cout << "\n[Paso 1] Ingrese los valores de la matriz:\n";
    for (int i = 0; i < filas; i++) { // recorre filas
        for (int j = 0; j < columnas; j++) { // recorre columnas
            A[i][j] = pedirNumero("    Valor para A[" + to_string(i) + "][" + to_string(j) + "]: ");
        }
    }
    
    cout << "\n[Paso 2] Matriz ingresada:\n";
    imprimirMatriz(A, filas, columnas);

    int x = pedirNumero("\n[Paso 3] Numero a buscar: ");
    bool encontrado = false;
    cout << "\n-> Buscando el numero " << x << "...\n";
    for (int i = 0; i < filas; i++) { // recorre filas
        for (int j = 0; j < columnas; j++) { // recorre columnas
            if (A[i][j] == x) { // si coincide con el numero buscado
                cout << "El numero " << x << " esta en la posicion [" << i << "][" << j << "].\n";
                encontrado = true;
            }
        }
    }
    if (!encontrado) cout << "No se encontro el numero " << x << " en la matriz.\n";
    cout << "========================================\n";
}

// --------------------------------------------------
// Funcion que cuenta palabras en una frase ingresada.
// Recorre cada caracter de la frase.
// Cuando encuentra un espacio despues de una palabra, incrementa contador.
void contarPalabras() {
    cout << "\n========================================\n";
    cout << "[Operacion 5] Contador de Palabras\n";
    cout << "========================================\n";
    cout << "Contaremos las palabras de la frase que escriba.\n";

    cin.ignore();
    string frase;
    cout << "\n-> Ingrese una frase: ";
    getline(cin, frase);

    int palabras = 0;
    bool dentro = false; // indica si estamos dentro de una palabra
    cout << "\n-> Analizando la frase: \"" << frase << "\"\n";
    for (int i = 0; i < frase.size(); i++) { // recorre cada caracter
        if (frase[i] == ' ') { // si es espacio
            if (dentro) palabras++; // cerramos palabra
            dentro = false;
        } else {
            dentro = true; // estamos dentro de una palabra
        }
    }
    if (dentro) palabras++; // contamos ultima palabra si no termina en espacio
    cout << "-> Cantidad de palabras encontradas: " << palabras << endl;
    cout << "========================================\n";
}

// --------------------------------------------------
// Funcion que ordena alfabeticamente los caracteres de una cadena.
// Dos for anidados comparan caracteres y los intercambian si es necesario.
void ordenarLetras() {
    cout << "\n========================================\n";
    cout << "[Operacion 6] Ordenar Letras\n";
    cout << "========================================\n";
    cout << "Las letras de su cadena de texto seran ordenadas alfabeticamente.\n";

    cin.ignore();
    string cad;
    cout << "\n-> Ingrese una cadena de texto: ";
    getline(cin, cad);
    cout << "\n-> Cadena original: \"" << cad << "\"\n";

    cout << "-> Realizando el ordenamiento de las letras...\n";
    for (int i = 0; i < cad.size(); i++) { // recorre cada caracter
        for (int j = i + 1; j < cad.size(); j++) { // compara con los siguientes
            if (cad[i] > cad[j]) { // si esta desordenado
                char temp = cad[i]; 
                cad[i] = cad[j];
                cad[j] = temp; // intercambia
            }
        }
    }
    cout << "-> Cadena ordenada: \"" << cad << "\"\n";
    cout << "========================================\n";
}

// --------------------------------------------------
// Funcion que busca si una subcadena esta dentro de otra cadena.
// Un for recorre la cadena principal, el segundo for compara caracter por caracter.
void detectarSubcadena() {
    cout << "\n========================================\n";
    cout << "[Operacion 7] Detector de Subcadena\n";
    cout << "========================================\n";
    cout << "Verificaremos si una cadena pequeña esta dentro de una cadena principal.\n";

    cin.ignore();
    string texto, sub;
    cout << "\n-> Ingrese la cadena principal: ";
    getline(cin, texto);
    cout << "-> Ingrese la subcadena a buscar: ";
    getline(cin, sub);

    cout << "\n-> Buscando la subcadena \"" << sub << "\" en la cadena principal \"" << texto << "\"\n";

    bool encontrada = false;
    for (int i = 0; i <= texto.size() - sub.size(); i++) { // recorre inicio posible de la subcadena
        bool ok = true;
        for (int j = 0; j < sub.size(); j++) { // recorre caracteres de la subcadena
            if (texto[i + j] != sub[j]) { // si algun caracter no coincide
                ok = false;
                break;
            }
        }
        if (ok) { // si todos coinciden
            encontrada = true;
            break;
        }
    }

    if (encontrada) cout << "La subcadena aparece en la cadena principal.\n";
    else cout << "La subcadena no aparece en la cadena principal.\n";
    cout << "========================================\n";
}

// --------------------------------------------------
// Funcion que verifica si una cadena es un palindromo.
// Limpia la cadena (espacios y minusculas) y compara con su reverso.
void verificarPalindromo() {
    cout << "\n========================================\n";
    cout << "[Operacion 8] Verificador de Palindromo\n";
    cout << "========================================\n";
    cout << "Un palindromo se lee igual de izquierda a derecha y viceversa.\n";
    cout << "Ignoraremos espacios y mayusculas/minusculas.\n";

    cin.ignore();
    string cad, limpio = "";
    cout << "\n-> Ingrese una cadena para verificar: ";
    getline(cin, cad);
    cout << "\n-> Cadena original: \"" << cad << "\"\n";

    cout << "-> Limpiando la cadena (quitando espacios y convirtiendo a minusculas)...\n";
    for (int i = 0; i < cad.size(); i++) { // recorre caracteres de cad
        if (cad[i] != ' ') { // ignora espacios
            char c = cad[i];
            if (c >= 'A' && c <= 'Z') c += 32; // convierte mayusculas a minusculas
            limpio += c; // agrega al string limpio
        }
    }
    cout << "-> Cadena limpia: \"" << limpio << "\"\n";

    bool es = true;
    cout << "-> Comparando la cadena limpia con su reverso...\n";
    for (int i = 0; i < limpio.size()/2; i++) { // recorre primera mitad
        if (limpio[i] != limpio[limpio.size()-1-i]) { // compara con el caracter opuesto
            es = false;
            break;
        }
    }

    if (es) cout << "La cadena es un palindromo.\n";
    else cout << "No es un palindromo.\n";
    cout << "========================================\n";
}

// --------------------------------------------------
// Funcion principal que muestra el menu y llama a cada funcion segun la opcion.
int main() {
    int opcion;

    do {
        cout << "\n+-------------------------------------+\n";
        cout << "|           PROYECTO 2                |\n";
        cout << "|        Marlon Hernandez             |\n";
        cout << "+-------------------------------------+\n";
        cout << "| 1. Suma de matrices                 |\n";
        cout << "| 2. Transpuesta                      |\n";
        cout << "| 3. Multiplicacion                   |\n";
        cout << "| 4. Buscar numero                    |\n";
        cout << "| 5. Contar palabras                  |\n";
        cout << "| 6. Ordenar letras                   |\n";
        cout << "| 7. Detectar subcadena               |\n";
        cout << "| 8. Palindromo                       |\n";
        cout << "| 0. Salir                            |\n";
        cout << "+-------------------------------------+\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (cin.fail()) { 
            cin.clear();
            cin.ignore(1000, '\n');
            opcion = -1;
        }

        switch(opcion) {
            case 1: sumaMatrices(); break;
            case 2: transpuesta(); break;
            case 3: multiplicacion(); break;
            case 4: buscarNumero(); break;
            case 5: contarPalabras(); break;
            case 6: ordenarLetras(); break;
            case 7: detectarSubcadena(); break;
            case 8: verificarPalindromo(); break;
            case 0: cout << "\n¡Gracias por usar el programa! Saliendo...\n"; break;
            default: cout << "\nOpcion invalida. Ingrese un numero del 0 al 8.\n";
        }

    } while(opcion != 0);

    return 0;
}
