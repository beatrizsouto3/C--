/*Elabore um algoritmo que simule o caixa de um supermercado. Para cada produto da compra, o algoritmo deve ler o seu código, o valor unitário e a quantidade adquirida. Após as informações do produto, o algoritmo deve mostrar o subtotal da compra e perguntar se o usuário deseja continuar (S-sim, N-não). Caso o usuário escolha ‘S’, o algoritmo deverá pedir os dados do próximo produto. Caso escolha ‘N’, o algoritmo deverá informar o total da compra e a quantidade total de produtos adquiridos. Em seguida deve ler o valor pago e informar se está correto, existe troco ou está insuficiente.*/

#include <iostream>

using namespace std;

int main (){
  int totalProdutos = 0, quantidade, codigo;
  float valor, totalCompra = 0, subTotal, valorPago = 0;
  char escolha;

  do {
    cout << "\n\tInsira o codigo do produto: ";
    cin >> codigo;
    cout << "\n\tInsira o valor do produto: R$";
    cin >> valor;
    cout << "\n\tInsira a quantidade adquirida desse produto: ";
    cin >> quantidade;

    subTotal = valor * quantidade;
    totalCompra += subTotal;
    totalProdutos += quantidade;

    cout << "\n\tSubtotal da compra = R$" << subTotal << endl;
    cout << "\n\tDeseja continuar comprando? (S- sim, N-nao): ";
    cin >> escolha;

  } while ((escolha == 'S') || (escolha == 's'));

  cout << "\n\tTotal da compra: R$" << totalCompra << endl;
  cout << "\n\tTotal de produtos: " << totalProdutos << endl;

  cout << "\n\tInsira o valor pago: R$";
  cin >> valorPago;
  if (valorPago == totalCompra){
    cout << "\n\tValor pago correto!" << endl;
  } else{
    if (valorPago > totalCompra){
      cout << "\n\tExiste troco de R$" << (valorPago - totalCompra) << endl;
    } else {
      cout << "\n\tO valor pago eh insuficiente!" << endl;
    }
  }
}