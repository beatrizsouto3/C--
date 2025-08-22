/*Uma empresa concederá um aumento de salário aos seus funcionários, variável de acordo com o cargo,
conforme a tabela abaixo. Faça um algoritmo que leia o salário e o código do cargo de um funcionário e
calcule o novo salário. Se o cargo do funcionário não estiver na tabela, ele deverá receber 40% de
aumento. Mostre o salário antigo, o novo salário e a diferença. */

#include <iostream>

using namespace std;

int main (){
  float salario,salarioNovo;
  int codigo;

  cout << "\n\tCODIGO CARGO PERCENTUAL";
  cout << "\n\t101\tGerente\t10%";
  cout << "\n\t102\tEngenheiro\t20%";
  cout << "\n\t103\tTecnico\t30%";

  cout << "\n\n\tInsira o salario: R$";
  cin  >> salario;
  cout << "\n\tInsira o codigo do cargo: ";
  cin >> codigo;

  switch (codigo)
  {
    case 101: salarioNovo = (0.1*salario)+salario;
      break;
    case 102: salarioNovo = (0.2*salario)+salario;
      break;
    case 103: salarioNovo = (0.3*salario)+salario;
      break;
    default: salarioNovo = (0.4*salario)+salario;
  }
  cout << "\n\tSalario antigo: R$" << salario << " Salario novo: R$" << salarioNovo << " diferenca: R$" << (salarioNovo - salario) << endl;       
}
