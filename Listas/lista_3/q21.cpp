/*Escreva um algoritmo que auxilie o controle de entradas de um museu, dependendo da idade do visitante. Considere que: 
- Crianças com idade < 6 anos não pagam.
- Crianças de 6 a 12 anos pagam 30%.
- De 13 a 18 anos, e acima de 60 anos, pagam 50%.
- Os demais pagam 100%.
O algoritmo deve ler, inicialmente, o preço da entrada para aquele dia (sem desconto). Em seguida deve solicitar a idade do visitante e informar o valor que ele deverá pagar. O algoritmo deve parar de solicitar a idade do visitante quando for digitado 0 para a idade. Ao final, o algoritmo deverá escrever dois totais: o total de dinheiro arrecadado e o total de desconto concedido pelo museu naquele dia. */

#include <iostream> 

using namespace std;

int main (){
  float preco, valorPago, totalDinheiroArrecadado = 0;
  int idade,totalDesconto = 0;

  cout << "\n\tInsira o preco da entrada (sem descontos): ";
  cin >> preco;

  do{
    cout << "\n\tInsira a idade do visitante: ";
    cin >> idade;

    if(idade == 0) break;

    if(idade < 6){
      totalDesconto += 100;
      valorPago = preco * 0;
    } else {
      if((idade >= 6) && (idade <= 12)){
        valorPago = preco * 0.3;
        totalDesconto += 70;
      } else{
        if(((idade >= 13) && (idade <= 18))) {
          valorPago = preco * 0.5;
          totalDesconto += 50;
        } else {
          if(idade > 60) {
            valorPago = preco * 0.5;
            totalDesconto += 50;
          } else {
            valorPago = preco;
          }
        }
      }
    }

    cout << "\n\tValor que deve pagar: R$" << valorPago << endl;

    totalDinheiroArrecadado += valorPago;
  } while (idade != 0);

  cout << "\n\tTotal de dnheiro arrecadado: R$" << totalDinheiroArrecadado;
  cout << "\n\tTotal de desconto concedido pelo museu: R$" << totalDesconto << endl;
}