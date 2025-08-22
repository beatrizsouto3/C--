/*3 - Chico tem 1,50m e cresce 2 centimetros por ano, enquanto Juca tem 1,10m e cresce 3 centimetros por ano. Construir um algoritmo que calcule e imprima quantos anos serao necessarios para que Juca seja maior que Chico.*/

#include <iostream>

using namespace std;

int main(){
    
    int ano = 0;
    float chico = 1.50, juca = 1.10, centChico = 0.02, centJuca = 0.03;
    
    while (juca <= chico) {
        chico += centChico;
        juca += centJuca;
        ano++;
    }
    
    cout << "\n\tSerao necessarios " << ano << " anos para que juca seja maior que chico." << endl;
}