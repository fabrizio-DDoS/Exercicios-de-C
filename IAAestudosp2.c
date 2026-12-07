#include <stdio.h>

int particionar(int A[],int ini, int fim){
    //criar vetor i = ini-1 e j = ini e percorrer buscando j < pivô até j = pivô, se j < pivô então i++ e troca
    int i = ini -1;
    int j = ini;

    while(j < fim){
        if(A[j] <= A[fim]){
            i++;
            int temp = A[j];
            A[j] = A[i];
            A[i] = temp;
            j++;
        } else {
            j++;
        }
    }
    if(j == fim){
        i++;
        int temp = A[j];
        A[j] = A[i];
        A[i] = temp;
    }

    return i;

}

void quicksort(int A[], int ini, int fim){
    if(ini < fim){
        int pivot = particionar(A, ini, fim);
        quicksort(A, ini, pivot -1);
        quicksort(A, pivot +1, fim);
    }

}

int main(){


    return 0;
}