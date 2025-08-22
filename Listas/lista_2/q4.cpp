/*Num determinado Estado, para transferências de veículos o DETRAN cobra uma taxa de 1% para carros
fabricados antes de 1990 e uma taxa de 1.5% para os fabricados a partir de 1990, taxa esta que incide
sobre o preço do carro. Elabore um algoritmo que leia o ano e o preço do carro, calcule e escreva o
imposto a ser pago.*/

#include <iostream>

using namespace std;

int main (){
  int ano;
  float precoCarro, impostoPago;

  cout << "\n\tInsira o ano de fabrica do carro: ";
  cin  >> ano;
  cout << "\n\tInsira o preco do carro: R$";
  cin >> precoCarro;

  if(ano >= 1990){
    impostoPago = 0.015*precoCarro; // 1.5%
    cout << "\n\tImposto a ser pago para um carro fabricado em " << ano << "e de: R$" << impostoPago << endl;
  } else{
    impostoPago = 0.01*precoCarro; // 1%
    cout << "\n\tImposto a ser pago para um carro fabricado em " << ano << " e de: R$" << impostoPago << endl;
  }
}