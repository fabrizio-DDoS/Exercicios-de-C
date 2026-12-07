#include <stdio.h>


void merge(int A[], int ini, int mid, int fim) {
    int n = fim - ini + 1;
    int* aux = (int*) malloc(n * sizeof(int));

    int i = ini;     // índice da metade esquerda
    int j = mid + 1; // índice da metade direita
    int h = 0;       // índice do vetor auxiliar

    while (i <= mid && j <= fim) {
        if (A[i] <= A[j]) {
            aux[h++] = A[i++];
        } else {
            aux[h++] = A[j++];
        }
    }

    while (i <= mid) {
        aux[h++] = A[i++];
    }

    while (j <= fim) {
        aux[h++] = A[j++];
    }

    // Copia os elementos ordenados de volta para o vetor original A
    for (int k = 0; k < n; k++) {
        A[ini + k] = aux[k];
    }

    free(aux); // Libera a memória alocada
}

void mergesort(int A[], int ini, int fim) {
    if (ini >= fim) {
        return;
    }
    int mid = ini + (fim - ini) / 2;
    
    mergesort(A, ini, mid);
    mergesort(A, mid + 1, fim);

    merge(A, ini, mid, fim);
}



int main(){

    return 0;
}