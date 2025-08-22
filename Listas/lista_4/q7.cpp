//Elabore um algoritmo que leia dois vetores V1 e V2 de 10 posições cada e faça a multiplicação dos elementos de mesmo índice, colocando o resultado em um terceiro vetor V3. Mostre o vetor resultante. 
#include <iostream>
using namespace std;
int main() {
    int v1[10], v2[10], v3[10], numero, i, multi;
    
    for(i=0; i<10; i++){
        cout << "\n\tInsira um numero para o vetor 1: ";
        cin >> numero;
        v1[i] = numero;
    }
    
    for(i=0; i<10; i++){
        cout << "\n\n\tInsira um numero para o vetor 2: ";
        cin >> numero;
        v2[i] = numero;
    }
    
    for(i=0; i<10; i++){
        multi = v1[i] * v2[i];
        v3[i] = multi;
    }
    
    cout << "\n\tVetor 3: ";
    for(i=0; i<10; i++){
        cout << "\n\t" << v3[i] << " " << endl;
    }
}