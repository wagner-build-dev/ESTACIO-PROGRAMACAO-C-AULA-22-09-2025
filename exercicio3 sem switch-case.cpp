#include <iostream>
using namespace std;

int main() {
    int opcao;
    float salario, imposto, novoSalario;

    cout << "Menu de Opcoes\n";
    cout << "1. Imposto\n";
    cout << "2. Novo Salario\n";
    cout << "3. Classificacao\n";
    cout << "Digite a opcao desejada: ";
    cin >> opcao;

    cout << "Digite o salario do funcionario: ";
    cin >> salario;

    if (opcao == 1) {  
    
        if (salario < 500)
            imposto = salario * 0.05;
        else if (salario <= 850)
            imposto = salario * 0.10;
        else
            imposto = salario * 0.15;

        cout << "Valor do imposto: R$ " << imposto;
    } 
    else if (opcao == 2) {  
  
        if (salario > 1500)
            novoSalario = salario + 25;
        else if (salario >= 750)
            novoSalario = salario + 50;
        else if (salario >= 450)
            novoSalario = salario + 75;
        else
            novoSalario = salario + 100;

        cout << "Novo salario: R$ " << novoSalario;
    } 
    else if (opcao == 3) {  
 
        if (salario <= 700)
            cout << "Classificacao: Mal remunerado";
        else
            cout << "Classificacao: Bem remunerado";
    } 
    else {
        cout << "Opcao invalida!";
    }

    return 0;
}
