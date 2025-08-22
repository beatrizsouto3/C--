/*Leia um número, verifique e escreva se este número é par ou ímpar. Se for par, verifique e escreva se é
maior que 100 ou não e se for ímpar verifique e escreva se é positivo ou negativo. */

#include <iostream>

using namespace std;

int main (){
  int n;
  cout << "\n\tDigite um numero:";
  cin >> n;
  if (n % 2 == 0){
    cout << "\n\tEsse numero e par.";
    if (n > 100){
      cout << "\n\tEsse numero e maior que 100.";
    } else {
      cout << "\n\tEsse numero nao e maior que 100.";
    }
  } else {
    cout << "\n\tEsse numero e impar";
    if (n > 0){
      cout << "\n\tEsse numero e positivo";
    } else {
      cout << "\n\tEsse numero e negativo";
    }
  }
}