#include <stdio.h>
//basicamente pega um número e volta ele até a casa que ele pertence -> O(n^2)

void insertionsort(int A[], int n){
    for(int i = 1; i < n; i++){
        int key = A[i];
        int j = i-1;

        while(j >= 0 && A[j] > key){
            A[j+1] = A[j];
            j--;

        }

        A[j+1] = key;
    }


}



int main(){

    return 0;
}