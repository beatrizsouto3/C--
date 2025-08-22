/*Escreva um algoritmo que leia um número inteiro A e uma matriz M (30,30) de inteiros. Conte quantos valores da matriz M são iguais a A. Crie, a seguir, uma matriz X contendo todos os elementos de M diferentes de A (quando for igual a A, insira um 0). Mostre os resultados. */
#include <iostream>
using namespace std;
int main(){
  int M[30][30], a, X[30][30], i, j;

  for(i=0;i<30; i++){
    for(j=0; j<30; j++){
      cout << "\n\tInsira um numero para a linha " << i+1 << " coluna " << j+1 << " : ";
      cin >> M[i][j];
    }
  }

  cout << "\n\tMatriz M: " << endl;
  for(i=0;i<30; i++){
    for(j=0; j<30; j++){
      cout << "\t" << M[i][j] << " ";
    }
    cout << endl;
  }

  cout << "\n\tInsira um numero inteiro: ";
  cin >> a;

  for(i=0;i<30; i++){
    for(j=0; j<30; j++){
      if(M[i][j] != a){
        X[i][j] = M[i][j];
      } else{
        X[i][j] = 0;
      }
    }
  }

  cout << "\n\tMatriz X: " << endl;
  for(i=0;i<30; i++){
    for(j=0; j<30; j++){
      cout << "\t" << X[i][j] << " ";
    }
    cout << endl;
  }
}