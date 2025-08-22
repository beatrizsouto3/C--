/*Dados três valores X, Y e Z, verifique e escreva se eles podem ser os comprimentos dos lados de um
triângulo e, se forem, verificar e escrever se é um triângulo equilátero, isósceles ou escalenos. Se eles
não formarem um triângulo, escrever esta mensagem.*/

#include <iostream>

using namespace std;

int main (){
  float x, y, z;
  cout << "\n\tDigite 3 valores (x, y e z):";
  cin >> x >> y >> z;
  if ((x < (y + z)) && (z < (y + x)) && (y < (x + z))){
    cout << "\n\tSao comprimentos dos lados de um triangulo.";
  if ( x == y == z){
    cout << "\n\tE um triangulo equilatero.";
  } else {
    if ((x == y && x != z) || (x == z && x != y) || (y == z && y != x)) {
      cout << "\n\tE um triangulo isoceles.";
    } else {
      cout << "\n\tE um triangulo escaleno.";
      }
    }
  } else {
    cout << "\n\tNao sao comprimentos de um triangulo.";
  
  }
}
