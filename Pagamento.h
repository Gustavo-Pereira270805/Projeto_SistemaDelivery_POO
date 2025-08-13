#ifndef PAGAMENTO_H
#define PAGAMENTO_H

#include <string>

using namespace std;

class Pagamento{
    private:
        string tipoDePagamento; //dinheiro, cartao, pix...
    public:
        // Construtor que define o tipo de pagamento
        Pagamento(const string& tipoDePagamento);
        
        //Métodos
        bool processar();
        double calcularTaxa() const;
        string getTipoDePagamento() const;
        bool realizarPagamento(double valor);
};
#endif // PAGAMENTO_H