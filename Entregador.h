#ifndef ENTREGADOR_H
#define ENTREGADOR_H

#include <string>
#include "Endereco.h" // entregador precisa saber o endereco
using namespace std;

class Entregador{
    private:
        string nome;
        string telefone;
        string email;
        string veiculo;
        string status; //'disponível', 'em entrega'
        Endereco localizacaoAtual; //composição com Endereco, 'tem um'
        double avaliacaoMedia;
        int entregasRealizadas;
    
    public:
    //construtor
    Entregador(const string& nome,
        const string& telefone,
        const string& email,
        const string& veiculo,
        const Endereco& localizacaoAtual
        );
    //Métodos de ação
    void aceitarPedido(int idPedido);
    void recusarPedido(int idPedido);
    void atualizarLocalizacao(const Endereco& novaLocalizacao);
    int estimarTempoDeEntrega(const Endereco& destino) const;
    void exibirDetalhes() const;

    //Getters
    string getNome() const;
    bool isDisponivel() const;
    };
#endif // ENTREGADOR_H