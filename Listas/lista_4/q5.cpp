//Elabore um algoritmo que leia um vetor A de 20 posições. Em seguida, trocar (armazenando em um novo vetor B) o primeiro elemento com o último, o segundo com o penúltimo, o terceiro com o antepenúltimo, e assim sucessivamente. Ao final, escreva os vetores A e B. 
#include <iostream>
using namespace std;
int main() {
    int A[20], B[20], numero, i;
    
    for(i=0; i<20; i++){
        cout << "\n\tInsira um numero: ";
        cin >> numero;
        A[i] = numero;
    }
    
    //alocacao dos elementos do vetor A para o vetor B
    for(i=0; i<20; i++){
        B[i] = A[19-i];
    }
    
    cout << "\n\tVetor B: ";
    for(i=0; i<20; i++){
        cout << "\n\t" << B[i] << " " << endl;
    }
}