#include "Pagamento.h"
#include <iostream>
#include <iomanip> // Para formatar a saída de valores monetários

using namespace std;

// Construtor
Pagamento::Pagamento(const string& tipoDePagamento):
    tipoDePagamento(tipoDePagamento){}

//Métodos
string Pagamento::getTipoDePagamento() const{
    return this -> tipoDePagamento;
}

double Pagamento::calcularTaxa() const{
    if (this -> tipoDePagamento == "cartao"){
        //supondo uma taxa de 2.5% para cartões de crédito
        return 0.025;
    }
    //sem taxas para dinheiro e pix!
    return 0.0;
}

bool Pagamento::processar(){
    cout << "Processando pagamento via " << this -> tipoDePagamento << "..." << endl;
    return true;
}//apenas a simulação de um sistema real de pagamento

bool Pagamento::realizarPagamento(double valor){
    cout << fixed << setprecision(2);
    if (processar()){
        double taxa = calcularTaxa();
        double valorTaxa = valor * taxa;
        double valorFinal = valor - valorTaxa;

        cout << "Pagamento via " << this -> tipoDePagamento << "processado com sucesso!"<< endl;
        cout << "Valor do Pedido: R$ " << valor << endl;
        if (taxa > 0){
            cout << "Valor com taxa: R$ " << valorFinal << endl;
        }
        //lógica de calculo de troco caso tipo == dinheiro
        if (this -> tipoDePagamento == "dinheiro"){
            double ValorRecebido = 0;
            cout <<"Digite o valor recebido: ";
            cin >> ValorRecebido;
            if (ValorRecebido >= valorFinal){
                cout << "Troco: R$" << ValorRecebido - valorFinal << endl;
            } else {
                cout << "Valor recebido insuficiente!" << endl;
                return false; //pagamento falhou
                }
            }
            return true;
        }
        cout << "Falha ao processar o pagamento!" << endl;
        return false;
    }
