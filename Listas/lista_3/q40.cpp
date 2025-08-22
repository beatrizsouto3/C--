/*40 - Elabore um algoritmo que mostre o menu abaixo referente a uma eleicao. Leia os votos de todos os eleitores considerando as opções de voto listadas no menu e, ao final da eleicao, calcule e escreva o numero total de votos, o numero de votos por candidato, o total de votos brancos e o total de votos nulos. Informe ainda se houve vencedor (votos do candidato > 50% do total de votos) e, neste caso, o numero do candidato que venceu. */

#include <iostream>

using namespace std;

int main(){
    
    int voto, candidato1 = 0, candidato2 = 0, candidato3 = 0, branco = 0, nulo = 0, totalVotos;
    
    cout << "\n\t-----------------------------";
    cout << "\n\t        MENU ELEICAO     ";
    cout << "\n\t-----------------------------";
    cout << "\n\t    0 - Finalizar Votacao  ";
    cout << "\n\t    1 - Candidato 1  ";
    cout << "\n\t    2 - Candidato 2  ";
    cout << "\n\t    3 - Candidato 3  ";
    cout << "\n\t    4 - Voto em branco  ";
    cout << "\n\t    5 - Voto nulo  ";
    cout << "\n\t-----------------------------";
    
    do{
      cout << "\n\tDigite seu voto: ";
      cin >> voto;
      if(voto == 1){
          ++candidato1;
      } else {
          if(voto == 2){
              ++candidato2;
          } else {
              if (voto == 3){
                  ++candidato3;
              } else {
                  if(voto == 4){
                      ++branco;
                  } else {
                      if (voto == 5){
                          ++nulo;
                      }
                  }
              }
          }
      } 
    } while (voto != 0);
    
    totalVotos = candidato1 + candidato2 + candidato3 + branco + nulo;
    if(candidato1 > (0.5 * totalVotos)){
        cout << "\n\t\tCandidato 1 foi o vencedor!";
    } else {
        if(candidato2 > (0.5 * totalVotos)){
            cout << "\n\tCandidato 2 foi o vencedor!";
        } else {
            if(candidato3 > (0.5 * totalVotos)){
                cout<< "\n\tCandidato 3 foi o vencedor!";
            } else{
                cout << "\n\tNenhum candidato ganhou a votacao.";
            }
        }
    }
    
    cout << "\n\t-----------------------------";
    cout << "\n\tVotos Candidato 1: " << candidato1 << endl;
    cout << "\n\tVotos Candidato 2: " << candidato2 << endl;
    cout << "\n\tVotos Candidato 3: " << candidato3 << endl;
    cout << "\n\tVotos Branco: " << branco << endl;
    cout << "\n\tVotos Nulo: " << nulo << endl;
    cout << "\n\t-----------------------------";
}