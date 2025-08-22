//Elabore um algoritmo para ler um vetor A de 20 números inteiros e obter a maior diferença entre dois elementos consecutivos desse vetor. Ao final, escreva a maior diferença e os índices dos respectivos elementos. 
#include <iostream>
using namespace std;
int main() {
    int A[20], numero, i, maiorDiferenca = 0, diferenca, ind1, ind2;
    
    for(i=0; i<20; i++){
        cout << "\n\tInsira um numero: ";
        cin >> numero;
        A[i] = numero;
    }
    for(i=0; i<19; i++){
        if(A[i] > A[i+1]){
            diferenca = A[i] - A[i+1];
        } else {
            diferenca = A[i+1] - A[i];
        }
        if(diferenca > maiorDiferenca){
            maiorDiferenca = diferenca;
            ind1 = i;
            ind2 = i+1;
        }
    }
    
    cout << "\n\tMaior diferença: " << maiorDiferenca << endl;
    cout << "\n\tIndices do respectivos elementos: \n\tindice " << ind1 << " e indice " << ind2 << endl;
}