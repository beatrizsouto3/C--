/*Leia 3 números inteiros e escreva uma das seguintes mensagens:
• Todos os números são iguais;
• Todos os números são diferentes;
• Apenas dois números são iguais. 
*/

#include <iostream>

using namespace std;

int main(){
  int n1, n2, n3;
  cout << "\n\tInsira 3 numeros inteiros: ";
  cin >> n1 >> n2 >> n3;

  if((n1 == n2) && (n1 == n3)){
    cout << "\n\tTodos os numeros sao iguais!";
  } else {
    if((n1 != n2) && (n1 != n3) && (n2 != n3)){
      cout << "\n\tTodos os numeros sao diferentes!";
    } else{
      cout << "\n\tApenas dois numeros sao iguais!";
    }
  }
}