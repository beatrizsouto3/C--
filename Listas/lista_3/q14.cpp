/*Elabore um algoritmo que apresente um menu contendo as opcoes 1-Triangulo, 2-Quadrado, 3- Retangulo, 4-Trapezio, 5-Crrculo, 6-Sair. Em seguida, de acordo com a opcao escolhida pelo usuário, o algoritmo deve solicitar as informacoes necessarias para calculo da area, efetuar o calculo e escrever o resultado. O algoritmo so devera finalizar quando o usuario escolher a opcao 6-Sair. */

#include <iostream>

using namespace std;

int main (){
  int opcao;
  float base, altura, lado, raio, base_maior, base_menor,area;

  do{
    cout << "\n\t-----------------------------";
    cout << "\n\t        ESCOLHA UMA OPCAO     ";
    cout << "\n\t-----------------------------";
    cout << "\n\t    1 - Triangulo  ";
    cout << "\n\t    2 - Quadrado  ";
    cout << "\n\t    3 - Retangulo  ";
    cout << "\n\t    4 - Trapezio  ";
    cout << "\n\t    5 - Circulo  ";
    cout << "\n\t    6 - Sair  ";
    cout << "\n\t-----------------------------\n\t";
    cin >> opcao;

    switch (opcao) {
    //triangulo
      case 1:
      cout << "\n\tDigite a base do triangulo: ";
      cin >> base;
      cout << "\n\tDigite a altura do triangulo: ";
      cin >> altura;
      area = (base * altura)/2;
      cout << "\n\tArea do Triangulo: " << area << endl;
      break;

      //quadrado
      case 2:
      cout << "\n\tDigite o lado do quadrado: ";
      cin >> lado;
      area = lado * lado;;
      cout << "\n\tArea do Quadrado: " << area << endl;
      break; 

      //retangulo
      case 3:
      cout << "\n\tDigite a base do reatngulo: ";
      cin >> base;
      cout << "\n\tDigite a altura do retangulo: ";
      cin >> altura;
      area = base * altura;
      cout << "\n\tArea do Retangulo: " << area << endl;
      break;

      //trapezio
      case 4:
      cout << "\n\tDigite a base menor do trapezio: ";
      cin >> base_menor;
      cout << "\n\tDigite a base maior do trapezio: ";
      cin >> base_maior;
      cout << "\n\tDigite a altura do trapezio: ";
      cin >> altura;
      area = ((base_menor + base_maior) * altura) / 2;
      cout << "\n\tArea do Trapezio: " << area << endl;
      break;

      //circulo
      case 5:
      cout << "\n\tDigite a raio do circulo: ";
      cin >> raio;
      area = 3.14 * raio * raio;
      cout << "\n\tArea do Circulo: " << area << endl;
      break;

      //sair
      case 6: 
      cout << "\n\tSaindo do programa...\n";
      break;

      default: 
      cout << "\n\tOpcao invalida! Tente novamente. \n";
    } 
  } while (opcao != 6);
}