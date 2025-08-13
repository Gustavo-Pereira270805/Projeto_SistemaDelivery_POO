#include "Entregador.h"
#include <iostream>

using namespace std;

//Construtor
Entregador::Entregador(const string& nome,
    const string& telefone,
    const string& email,
    const string& veiculo,
    const Endereco& localizacaoInicial
    ) : nome(nome), telefone(telefone), email(email), veiculo(veiculo),
    localizacaoAtual(localizacaoInicial), status("disponível"),
    avaliacaoMedia(5.0), entregasRealizadas(0) {
        cout << "Entregador criado com sucesso!" << endl;
    }//inicia com status disponível e nota máxima e 0 entregas

//placeholders para a lógica de aceitar ou recusar um pedido
void Entregador::aceitarPedido(int idPedido){
    if (isDisponivel()) {
        this->status = "em entrega";
        cout << "Entregador " << nome << " aceitou o pedido #" << idPedido<< "." << endl;
    } else {
        cout << "Entregador " << nome << " não está disponível para aceitar pedidos." << endl;
        }
}
void Entregador::recusarPedido(int idPedido){
    cout << "Entregador " << nome << " recusou o pedido #" << idPedido << "." << endl;
}

//Métodos para atualizar a localização do entregador
void Entregador::atualizarLocalizacao(const Endereco& novaLocalizacao){
    this->localizacaoAtual = novaLocalizacao;
    cout << "Localização do entregador " << nome << " atualizada." << endl;
}

//placeholder para a lógica de estimar o tempo de entrega
int Entregador::estimarTempoDeEntrega(const Endereco& destino) const{
    // A lógica real poderia usar a distância e a velocidade média do veículo.
    // double distancia = localizacaoAtual.calcularDistancia(destino);  
    // int tempoEstimado = static_cast<int>(distancia * 5); // Ex: 5 minutos por unidade de distância
    int tempoEstimado = 25; // Em caso de teste, assumimos 25 min
    return tempoEstimado;
    }

void Entregador::exibirDetalhes() const{
    cout << "--- Detalhes do Entregador " << nome << " ---" << endl;
    cout << "Nome: " << nome << endl;
    cout << "Telefone: " << telefone << endl;
    cout << "veiculo: " << veiculo << endl;
    cout << "Status: " << status << endl;
    cout << "Localização: " << localizacaoAtual.formatarEndereco() << endl;
    cout << "Avaliação media: " << avaliacaoMedia << "estrelas" << endl;
    cout << "Entregas realizadas: " << entregasRealizadas << endl;
    }

//Getters
string Entregador::getNome() const{
    return nome;
}

bool Entregador::isDisponivel() const{
    return this->status == "disponível";
}