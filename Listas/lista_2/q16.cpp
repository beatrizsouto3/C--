/*Leia a idade de uma pessoa e escreva se ela já tem idade para tirar carteira de habilitacao (18 anos
completos) ou não. Se não tiver idade, escreva também quantos anos faltam para que possa tirar a
carteira. */

#include <iostream>

using namespace std;

int main (){
  int idade;
  cout << "\n\tInsira sua idade: ";
  cin >> idade;

  if(idade >= 18){
    cout << "\n\tJa tem idade para tirar carteira de habilitacao!";
  } else {
    cout << "\n\tAinda faltam " << (18 - idade) << " anos para poder tirar a carteira de habilitacao.";
  }
}