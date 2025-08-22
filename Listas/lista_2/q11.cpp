/*Elabore um algoritmo que leia um número inteiro maior do que zero
(máximo de 5 algarismos), verifique e escreva a soma de todos os seus algarismos. 
or exemplo, para o número 251 a soma será 8 (2 + 5 + 1). Se o número lido não
for maior do que zero, o programa terminar com a mensagem “Número inválido”.*/

#include <iostream>

using namespace std;

int main() {
    int numero, soma = 0;

    cout << "Digite um número inteiro maior que zero (máximo 5 algarismos): ";
    cin >> numero;

    if (numero <= 0 || numero > 99999) {
        cout << "Número inválido" << endl;
    } 
    else {
        // 5 algarismos
        if (numero > 9999) {
            int d1 = numero / 10000;
            int d2 = (numero / 1000) % 10;
            int d3 = (numero / 100) % 10;
            int d4 = (numero / 10) % 10;
            int d5 = numero % 10;
            soma = d1 + d2 + d3 + d4 + d5;
        }

        // 4 algarismos
        else if (numero > 999) {
            int d1 = numero / 1000;
            int d2 = (numero / 100) % 10;
            int d3 = (numero / 10) % 10;
            int d4 = numero % 10;
            soma = d1 + d2 + d3 + d4;
        }

        // 3 algarismos
        else if (numero > 99) {
            int d1 = numero / 100;
            int d2 = (numero / 10) % 10;
            int d3 = numero % 10;
            soma = d1 + d2 + d3;
        }

        // 2 algarismos
        else if (numero > 9) {
            int d1 = numero / 10;
            int d2 = numero % 10;
            soma = d1 + d2;
        }

        // 1 algarismo
        else {
            soma = numero;
        }

        cout << "Soma dos algarismos: " << soma << endl;
    }
}