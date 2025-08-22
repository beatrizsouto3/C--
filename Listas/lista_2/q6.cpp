/*A escola “APRENDER” faz o pagamento de seus professores por hora/aula. Faça um algoritmo que calcule
e escreva o salário de um professor, sabendo que o valor da hora/aula segue a tabela abaixo: */

#include <iostream>

using namespace std;

int main (){
  int nivel;
  float salario, horaAula;

  cout << "\n\tInsira o nivel do professor (nivel 1, 2 ou 3): ";
  cin >> nivel;
  cout << "\n\tInsira a quantidade de hora/aulas que o professor deu: ";
  cin >> horaAula;

  switch (nivel)
  {
    case 1: salario = 12.0*horaAula;
      break;
    case 2: salario = 17.0*horaAula;
      break;
    case 3: salario = 25.0*horaAula;
      break;
    default: cout << "\n\tnivel inválido!";
  }
  cout << "\n\tSalario de um professor nivel " << nivel << " eh de: R$" << salario << endl;
}