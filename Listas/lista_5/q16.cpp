/*Elabore um algoritmo que leia uma frase em uma string e uma palavra em outra string, verifique e escreva se
a palavra está contida na frase.
Entradas: “esta é a frase” e “frase”
Saída: a palavra “frase” está contida na frase “esta é a frase”. */

#include <iostream>
#include <string>
using namespace std;
int main (){
  string frase, palavra;

  cout << "\n\tEscreva uma frase: ";
  getline (cin, frase);
  cout << "\n\tEscreva uma palavra: ";
  getline (cin, palavra);

  if(frase.find(palavra) == 0){
    cout << "\n\tA palavra \"" << palavra << "\"esta contida na frase \"" << frase << "\" " << endl;
  } else{
    
    cout << "\n\tA palavra \"" << palavra << "\" nao esta contida na frase \"" << frase << "\" " << endl;
  }
}