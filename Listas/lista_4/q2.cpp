//Elabore um algoritmo que leia e mostre um vetor de 20 elementos inteiros. A seguir, conte quantos valores pares existem no vetor e troque cada um desses elementos por 0. Em seguida escreva o vetor final. 
#include <iostream>
using namespace std;
int main() {
    int v[20], numero, i, numerosPares = 0;
    
    for(i=0; i<20; i++){
        cout << "\n\tInsira o numero: ";
        cin >> numero;
        v[i] = numero;
    }
    cout << "\n\tVetor inicial: ";
    for(i=0; i<20; i++){
        cout << "\n" << v[i] << endl;
    }
    
    for(i=0; i<20; i++){
        if((v[i])%2 == 0){
            v[i] = 0;
            numerosPares++;
        }
    }
    cout << "\n\tQuantidade de valores pares: " << numerosPares;
    cout << "\n\tVetor final: ";
    for(i=0; i<20; i++){
        cout << "\n" << v[i] << endl;
    }
}