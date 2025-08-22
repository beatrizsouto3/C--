/*Leia o valor total de uma compra, o valor da parcela e a quantidade de parcelas que a pessoa irá pagar,
verifique e escreva se o parcelamento foi com juros ou se foi sem juros. */

#include <iostream>

using namespace std;

int main (){
  float valorTotal, valorParcela, totalPago;
  int qntParcela;

  cout << "\n\tInsira o valor total da compra: R$";
  cin >> valorTotal;
  cout << "\n\tInsira o valor da parcela: R$";
  cin >> valorParcela;
  cout << "\n\tInsira a quantidade de parcelas: ";
  cin >> qntParcela;

  totalPago = valorParcela * qntParcela;

  if (totalPago > valorTotal){
    cout << "\n\tO parcelamento foi com juros." << endl;
    cout << "\n\tValor total pago: R$" << totalPago << endl;
    cout << "\n\tJuros total: R$" << (totalPago - valorTotal) << endl;
  } else {
    if (totalPago == valorTotal){
      cout << "\n\tO parcelamento foi feito SEM juros.";
    }
  }

}