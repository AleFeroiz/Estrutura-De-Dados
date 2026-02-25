#include <iostream>
using namespace std;

int main()
{
	int numero;
	cout<< "digite um numero: ";
	cin >> numero;
	
	string saida = numero > 0 ? "positivo" : "negativo";
	saida = numero == 0 ? "nulo" : saida;
	cout <<saida<<endl;
		
	
	cout <<"receba";
}
