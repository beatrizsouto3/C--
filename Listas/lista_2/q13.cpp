/*Elabore um algoritmo que leia a distancia em km e a quantidade de litros de gasolina consumidos por
um carro em um percurso, calcule o consumo em Km/l e escreva uma mensagem de acordo com a tabela
abaixo:*/

#include <iostream>

using namespace std;

int main (){
  float distancia, gasolina, consumo;
  
  cout << "\n\tInsira a distancia do percurso em Km: ";
  cin >> distancia;
  cout << "\n\tInsira a quantidade de litros de gasolida consumidos no percurso: ";
  cin >> gasolina;

  consumo = distancia/gasolina;

  if(consumo < 8){
    cout << "\n\tVenda o carro!";
  } else{
    if((consumo >= 8) && (consumo <= 12) ){
      cout << "\n\tEconomico!";
    } else {
      cout << "\n\tSuper economico!";
    }
  }
}
