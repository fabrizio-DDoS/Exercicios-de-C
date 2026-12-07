#include <stdio.h>
//se o da frente for maior troca -> O(n^2)

void bubblesort(int A[], int n){
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-1; j++){

            if(A[j] > A[j+1]){
                int temp = A[j];
                A[j] = A[j+1];
                A[j+1] = temp;
            }

        }

    }


}


int main(){

    return 0;
}