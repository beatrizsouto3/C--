/*Crie um programa que exibe se um dia eh dia util, fim de semana ou dia invalido dado o numero referente
ao dia. Considere que domingo eh o dia 1 e sabado eh o dia 7. */

#include <iostream>

using namespace std;

int main (){
  int n;

  cout << "\n\tInsira um numero referente ao dia da semana que voce queira (1 - domingo, 2 - segunda, 3 - terca, 4 - quarta, 5 - quinta, 6 - sexta e 7 - sabado): ";
  cin >> n;

  if ((n == 1) || (n == 7)){
    cout << "\n\tEsse dia eh um final de semana.";
  } else {
    if ((2 >= n) && (n <= 6)){
      cout << "\n\tEsse dia eh um dia util.";
    } else {
      cout << "\n\tNumero invalido. Tente novamente.";
    }
  }
}