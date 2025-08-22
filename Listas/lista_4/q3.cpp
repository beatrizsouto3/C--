//Elabore um algoritmo que leia um vetor de 15 posições de números inteiros e pergunte ao usuário quais elementos ele deseja ver: se os elementos que estão em índices pares ou se os elementos que estão em índices ímpares. Mostre somente os elementos solicitados. 
#include <iostream>
using namespace std;
int main() {
   int v[15], numero, escolha, i;
   
   for(i=0; i<15; i++){
       cout << "\n\tInsira um numero: ";
       cin >> numero;
       v[i] = numero;
   }
   
   do{
     cout << "\n\tInforme os elementos que deseja ver ('2'- indices pares | '3' - indice impares): ";
     cin >> escolha;
     if((escolha!=2) && (escolha !=3)){
         cout << "\n\tResposta invalida. Insira uma resposta valida.";
     }
   } while((escolha!=2) && (escolha !=3));
   
   if(escolha == 2){
       cout << "\n\tElementos dos indices pares:";
       for(i=0; i<15; i++){
           if(i%2 == 0){
               cout << "\n\tindice " << i << ": " << v[i] << " " << endl;
           }
       }
   } else {
       cout << "\n\tElementos dos indices impares:";
       for(i=0; i<15; i++){
           if(i%2 != 0){
               cout << "\n\tindice " << i << ": " << v[i] << " " << endl;
           }
       }
   }
}