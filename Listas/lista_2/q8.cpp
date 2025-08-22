/*Elabore um algoritmo que leia um número inteiro e uma letra (“a” – antecessores ou “s” – sucessores) e
mostre a soma dos seus próximos 10 antecessores ou sucessores de acordo com a letra digitada. */

#include <iostream> 

using namespace std;

int main (){
  int n, soma;
  char letra;

  cout << "\n\tInsira um numero inteiro: ";
  cin >> n;
  cout << "\n\tInsira uma letra ('a' - antecessores ou 's' sucessores): ";
  cin >> letra;

  if(letra == 'a' || letra == 'A'){
    soma = (n*(n+1))/2;
    cout << "\n\tSoma dos proximos 10 antecessores eh igual a " << soma << endl;
  } else {
    if(letra == 's' || letra == 'S'){
      soma = (10*n)+55;
    cout << "\n\tSoma dos proximos 10 sucessores eh igual a " << soma << endl;
    }
  }
}
