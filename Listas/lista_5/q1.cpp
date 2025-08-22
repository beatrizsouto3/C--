/*Elabore um algoritmo que leia uma matriz M(6,6) e um valor A inteiro e multiplique a matriz M pelo valor A inserindo os resultados em um vetor de V(36). Ao final, escreva o vetor V. */
#include <iostream>
using namespace std;
int main (){
    int M[3][3], V[9];
    int a, i, j, k = 0;
    
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            cout << "\n\tInsira um valor para a linha " << i+1 << " coluna " << j+1 << " :";
            cin >> M[i][j];
        }
    }
    cout << "\n\tInsira um numero inteiro: ";
    cin >> a;
    
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            V[k] = M[i][j] * a;
            k++;
        }
    }
    
    cout << "\n\tVetor com resultados: ";
    for(i=0; i<9; i++){
        cout << "\n\t" << V[i];
    }
}