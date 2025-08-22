/*Leia um numero qualquer e verifique se ele eh par ou impar. Se o nuemro for par, escreva se eh multiplo
de 10; se for impar, escreva se eh divisivel por 5. */

#include <iostream> 

using namespace std;

int main (){
  float n;

  cout << "\n\tInsira um numero: ";
  cin >> n;

  if (((int) n)%2 == 0){
    cout << "\n\tEsse numero eh par.";
    if(((int) n)%10 == 0){
      cout << "\n\tEsse numero eh multiplo de 10.";
    } else {
      cout << "\n\tEsse numero nao eh multiplo de 10.";
    }
  } else {
    cout << "\n\tEsse numero eh impar.";
    if (((int) n)%5 == 0){
      cout << "\n\tEsse numero eh divisivel por 5.";
    } else {
      cout << "\n\tEsse numero nao eh divisivel por 5.";
    }
  }
}
