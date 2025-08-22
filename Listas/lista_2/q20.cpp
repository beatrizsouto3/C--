/*Calcular o valor a ser pago por um plano de saúde dada a idade do conveniado. Considere que todos
pagam R$ 100 mais um adicional conforme a seguinte tabela:
• Crianças com menos de 10 anos pagam R$80;
• Conveniados com idade entre 10 e 30 anos pagam R$50;
• Conveniados com idade entre 31 e 60 anos pagam R$ 95;
• Conveniados com mais de 60 anos pagam R$130.*/

#include <iostream>

using namespace std;

int main (){
  int idade;
    float valorPago;
    
    cout << "\n\tDigite a idade do conveniado: ";
    cin >> idade;
    
    if(idade < 10){
        valorPago = 100 + 80;
        cout << "\n\tValor total a ser pago: R$" << valorPago << endl;
    } else {
        if((idade >= 10) && (idade <= 30)){
            valorPago = 100 + 50;
            cout << "\n\tValor total a ser pago: R$" << valorPago << endl;
        } else {
            if((idade >= 31) && (idade <= 60)){
                valorPago = 100 + 95;
                cout << "\n\tValor total a ser pago: R$" << valorPago << endl;
            } else{
                valorPago = 100 + 130;
                cout << "\n\tValor total a ser pago: R$" << valorPago << endl;
            }
        }
    }
}