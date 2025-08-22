// Elabore um algoritmo que leia 20 elementos de um vetor de inteiros e, em seguida, um valor de código. Se o código for 1, mostrar o vetor na ordem direta (do primeiro até o último), se o código for 2, mostrar o vetor na ordem inversa (do último até o primeiro). 
#include <iostream>
using namespace std;
int main() {
    int v[20], i, codigo, numero;
    
    for(i=0; i<20; i++){
        cout << "\n\tInsira um numero: ";
        cin >> numero;
        v[i] = numero;
    }
    cout << "\n\tInsira o codigo da ordem desejada ('1'- ordem direta | '2'- ordem inversa): ";
    cin >> codigo;
    
    if(codigo == 1){
        cout << "\n\tOrdem direta: ";
            for(i=0; i<20; i++){
            cout << "\n" << v[i] << " " << endl;
            }
    } else {
        cout << "\n\tOrdem inversa: ";
            for(i=19; i>=0; i--){
            cout << "\n" << v[i] << " " << endl;
            }
    }
}