#include <iostream>

using namespace std;

int main(){
    char genero;
    int idade;

    cout << "=== SISTEMA DE TRIAGEM CIVICA E ALISTAMENT ===" << endl;

    cout <<"Informe o genero (M para masculino|F para feminino)" << endl;
    cin >> genero;

    cout << "informe sua idade atual: ";
    cin >> idade;

    cout << "\n---------------------------------------------------------" << endl;
    cout << "RELATÓRIO PERSONALIZADO DE ORIENTACOES"
    cout << "\n---------------------------------------------------------" << endl;

    if (genero == 'M' || genero == 'm') {
        if (idade >= 18) {
            cout << "STATUS: Alistamento militar Obrigatorio." << endl; 
            cout << "Passo 1: Acesse o portal alistamente.eb.mil.br." << endl; 
            cout << "Passo 2: Tenha em mãos CPF, RG e comprovante de residencia." << endl; 
            cout << "Passo 3: Acompanhe a data de apresentação na junta de serviço Militar." << endl;
            cout << "Passo 4: Compareça para a realização dos exames gerais." << endl;
        } else {
            cout << "STATUS: Dispensado do alistamento no momento." << endl;
            cout << "Faltam " << (18 - idade) << " anos(s) para o periodo obrigatório." << endl;
        }
    } else if (genero == 'F' || genero == 'f') {
        cout << "STATUS: O alistamento militar feminino é VOLUNTARIO." << endl;
        cout << "PASSO 1: O ingresso ocorre mediante concurso público." << endl;
        cout << "PASSO 2: Verifique os editais da Marinha, exercito ou aeronautica." << endl;
    } else {
        cout << "Opcao de genero invalida. reinicie o programa" << endl;
    }

    return 0;
}
