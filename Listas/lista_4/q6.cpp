//Elabore um algoritmo que leia um vetor A de 20 posições. Em seguida, trocar o primeiro elemento com o último, o segundo com o penúltimo, o terceiro com o antepenúltimo, e assim sucessivamente. Ao final, escreva o vetor A modificado.  
#include <iostream>
using namespace std;
int main() {
    int A[20], numero, i, aux;
    
    for(i=0; i<20; i++){
        cout << "\n\tInsira um numero: ";
        cin >> numero;
        A[i] = numero;
    }
    

    for(i=0; i<10; i++){
        aux = A[i];
        A[i] = A[19-i];
        A[19-i] = aux;
    }
    
    cout << "\n\tVetor A modificado: ";
    for(i=0; i<20; i++){
        cout << "\n\t" << A[i] << " " << endl;
    }

}