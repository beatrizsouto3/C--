/*Elabore um algoritmo que leia uma cadeia de caracteres (máximo 40 caracteres) inverta-a armazenando em 
outra variável e em seguida mostre a variável com a cadeia invertida. Por exemplo, ao receber a string
"eajufrn", o algoritmo deverá mostrar como saída a string "nrfu-jae". */

#include <iostream> 
#include <string>
using namespace std;
int main (){
    string original, invertida;
    
    cout << "\n\tInsira uma cadeia de caracteres (max 40) : ";
    getline(cin,original);
    
    if(original.length() > 40){
        original = original.substr(0, 40);
    }
    
    for(int i = original.length() - 1; i >= 0; i--){
        invertida += original[i];
    }
    
    cout << "\n\tString Invertida: ";
    cout << invertida << endl;
}