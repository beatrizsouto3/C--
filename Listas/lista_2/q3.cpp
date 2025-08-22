/*Calcule o peso ideal de uma pessoa. Dados de entrada: altura e gênero (“m”-masculino ou “f”-feminino).
Utilize as seguintes fórmulas para cálculo do peso ideal:
• Masculino = (72,7 x altura) - 58
• Feminino = (62,1 x altura) - 44,7*/

#include <iostream>

using namespace std;

int main (){
  float altura, pesoIdeal;
  char genero;

  cout << "\n\tEscreva a altura: ";
  cin >> altura;
  cout << "\n\tInsira o genero (m - masculino ou f - femenino): ";
  cin >> genero;
  if (genero == 'm' || genero == 'M'){
    pesoIdeal = (72.7*altura) - 58;
    cout << "\n\tO peso ideal para um homem com " << altura << "m e: " << pesoIdeal << " kg" << endl;
  } else if (genero == 'f' || genero == 'F'){
    pesoIdeal = (62.1*altura) - 44.7;
    cout << "\n\tO peso ideal para uma mulher com " << altura << "m e: " << pesoIdeal << " kg" << endl;
  } else {
    cout << "Genero invalido. Digite um genero que seja valido.";
  }
}
