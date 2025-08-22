/* Escreva um algoritmo que leia uma matriz M(5,5) e calcula as somas abaixo, escreva essas somas e a matriz. 
a) da linha 4 de M ok
b) da coluna 2 de M ok
c) da diagonal principal
d) da diagonal secundária
e) de todos os elementos da matriz M */

#include <iostream> 
using namespace std;
int main (){
  int M[5][5], i, j;
  int somaLinha4 = 0, somaColuna2 = 0, somaDiagonalPrincipal = 0, somaDiagonalSecundaria = 0, somaTotal = 0;

  for(i=0; i<5; i++){
    for(j=0; j<5; j++){
      cout << "\n\tInsira um numero na linha " << i+1 << " coluna " << j+1 << " : ";
      cin >> M[i][j];
    }
  }

  cout << "\n\tMatriz: " << endl;
  for(i=0; i<5; i++){
    for(j=0; j<5; j++){
      cout << "\t" << M[i][j] << " ";
    }
    cout << endl;
  }
  
  for(i=0; i<5; i++){
    somaLinha4 += M[3][i];
    somaColuna2 += M[i][1];
    somaDiagonalPrincipal += M[i][i];
    somaDiagonalSecundaria += M[i][4 - i];
    for(j=1; j<5; j++){
      somaTotal += M[i][j];
    }
  }

  cout << "\n\tSoma da linha 4: " << somaLinha4 << endl;
  cout << "\n\tSoma da coluna 2: " << somaColuna2 << endl;
  cout << "\n\tSoma da diagonal principal: " << somaDiagonalPrincipal << endl;
  cout << "\n\tSoma da diagonal secundaria: " << somaDiagonalSecundaria << endl;
  cout << "\n\tSoma de todos os elementos da matriz: " << somaTotal << endl;
}