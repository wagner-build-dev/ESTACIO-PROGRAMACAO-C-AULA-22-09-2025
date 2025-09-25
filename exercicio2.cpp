#include <stdio.h>
#include <iostream>

using namespace std;

int main() {
	
int num1, num2, num3;

	cout<<"Digite o primeiro numero: ";
	cin>>num1;
	
	cout<<"Digite o segundo numero: ";
	cin>>num2;
	
	cout<<"Digite o tercceiro numero: ";
	cin>>num3;
	
	int maior = num1;
	
	
	if(num2 > maior){
		maior = num2;
	} if(num3 > maior){
		maior = num3;
	}
	
	cout<<"O maior numero digitado foi: "<<maior;
	
	return 0;
	



}
