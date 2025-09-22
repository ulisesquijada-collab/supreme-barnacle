#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void mostrarTranspuesta(int filas, int columnas, int matriz[10][10]){
	 printf("\nMatriz Transpuesta: \n");
	 for (int j = 0; j < columnas; j++){
	 	for (int i = 0; i < filas; i++){
	 		printf("%3d\t", matriz[i][j]);
		 }
		 printf("n");
	 }
}

int main() {
	int filas, columnas;
	int matriz[10][10];
	int suma = 0; // Funcion para la suma 
	int pares = 0, impares = 0, divisibles7 = 0;
	
	printf("Ingrese el numero de columnas (maximo 10): ");
	scanf("%d", &columnas);
	
	printf("Ingrese el numero de filas (maximo 10): ");
	scanf("%d", &filas);

	// Si mete mal los datos el programa termina 

	if (filas > 10 || columnas > 10 || filas < 1 || columnas < 1){
	printf("Error: dimensiones exedidas. \n");
	return 1;
    }
    
    srand(time(NULL)); //La semillas para los numeros aleatorios
    
	printf("Ingresa los elementos de la matriz: \n");
    for (int i = 0; i < filas; i++){
    	for (int j = 0; j < columnas; j++){
    		matriz[i][j] = rand() % 100 + 1; // Cantidad de valores
    		suma += matriz [i][j]; // funcion suma
    		
    		if (matriz[i][j] %2 == 0)
    		    pares++;
    		else 
			    impares++;
				
			if (matriz[i][j] % 7 == 0)
			    divisibles7++;	    
		}
	}
	
	printf("\nLa matriz ingresada es: \n");
	for (int i = 0; i < filas; i++){
		for (int j = 0; j < columnas; j++){
			printf("%3d\t", matriz[i][j]);
		}
		printf("\n");
	}     //Muestra todos los resultados 
	
	printf("\nLa suma total es: %d\n", suma);
	printf("\nCantidad pares es: %d\n", pares);
	printf("\nCantidad impares es: %d\n", impares);
	printf("\nCantidad total divisibles: %d\n", divisibles7);
	
	// Funcion para matriz transpuesta
	mostrarTranspuesta(filas, columnas, matriz);
	
	return 0;
}
	
