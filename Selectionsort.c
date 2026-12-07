#include <stdio.h>
//acha o menor elemento e troca com o primeiro -> O(n^2)

void selectionsort(int A[], int n){

    for(int j = 0; j < n; j++){

        int menor = j;
        for(int i = j; i < n; i++){
            if(A[i] < A[menor]){
                menor = i;
            }
        }
        int temp = A[j];
        A[j] = A[menor];
        A[menor] = temp;

    }

}


int main(){

    return 0;
}