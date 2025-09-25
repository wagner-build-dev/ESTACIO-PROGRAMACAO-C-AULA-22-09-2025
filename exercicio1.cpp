#include <stdio.h>
#include <iostream>

using namespace std;

int main() {

int num1, num2, soma, valorFinal;

soma = 0;
valorFinal = 0;

	cout<<"Digite o primeiro numero: ";
	cin>>num1;

	cout<<"Digite o segundo numero: ";
	cin>>num2;

soma = num1+num2;

if(soma >= 10){
	valorFinal = soma +5;
} else{
	valorFinal = soma - 5;
	}
	
	cout<<"seu valor final e: "<<valorFinal;
	
	return 0;
	
	
	
}
