/*Elabore um algoritmo que leia uma string e a escreva sem as suas vogais.*/

#include <iostream> 
#include <string>
using namespace std;
int main (){
    string original, semVogal;
    
    cout << "\n\tDigite uma string: ";
    getline(cin, original);

    for (int i = 0; i < original.length(); i++) {
        char letra = original[i];

        if (letra != 'a' && letra != 'e' && letra != 'i' && letra != 'o' && letra != 'u' &&
            letra != 'A' && letra != 'E' && letra != 'I' && letra != 'O' && letra != 'U') {
            semVogal += letra;
        }
    }

    cout << "String sem vogais: " << semVogal << endl;
}