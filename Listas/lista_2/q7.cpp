/*Escreva um algoritmo que leia o código dos itens pedidos 
(um sanduiche e uma bebida) e a quantidade de cada um 
e calcule o valor a ser pago por aquele lanche. 
*/

#include<iostream>
using namespace std;
int main(){
	int codSand, codBeb, qtdSand, qtdBeb;
	float preco=0;
	
	cout << "\n\tCARDAPIO";
	cout << "\n\n\tSanduiche"; 	
	cout << "\n\tCodigo\tDescricao\tPreco Unitario ";
	cout << "\n\t100\tCachorro quente\t1,10 ";
	cout << "\n\t101\tBauru simples\t1,30 ";
	cout << "\n\t102\tBauru com ovo\t1,50 ";
	cout << "\n\t103\tHamburger\t1,10 ";
	cout << "\n\t104\tCheesburger\t1,30 ";
	cout << "\n\n\tBebida";
	cout << "\n\tCodigo\tDescricao\tPreco Unitario ";
	cout << "\n\t105\tRefrigerante\t1,00 ";
	cout << "\n\t106\tSuco\t\t2,00 ";
	cout << "\n\t107\tNescau\t\t1,50 ";
	cout << "\n\n\tDigite o codigo do sanduiche desejado e a sua quantidade: ";
	cin >> codSand >> qtdSand;
	cout << "\n\n\tDigite o codigo da bebida desejada e a sua quantidade: ";
	cin >> codBeb >> qtdBeb;
	
	switch(codSand){
		case 100: 
		case 103: preco = 1.10*qtdSand;
			break;
		case 101: 
		case 104: preco = 1.30*qtdSand;
			break;
		case 102: preco = 1.50*qtdSand;
			break;
		default: cout << "\n\tCodigo do sanduiche invalido";
	} 
	
	switch(codBeb){
		case 105: preco += qtdBeb;
			break;
		case 106: preco += (2 * qtdBeb);
			break;
		case 107: preco += (1.5*qtdBeb);
			break;
		default: cout << "\n\tCodigo da bebida invalido";		
	}
	 
	cout << "\n\tValor a ser pago: " << preco; 
}
