#include "Pedido.h"
#include <iostream>
#include <iomanip>

using namespace std;

int Pedido::proximoId = 1;

//construtor
Pedido::Pedido(shared_ptr<Cliente> cliente,
                shared_ptr<Restaurante> restaurante,
                const Endereco& enderecoDeEntrega,
                const string& formaDePagamento,
                const string& observacoes
            ):  cliente(cliente),
               restaurante(restaurante),
               enderecoDeEntrega(enderecoDeEntrega),
               formaDePagamento(formaDePagamento),status("Recebido"),
               observacoes(observacoes){
                this -> id = Pedido::proximoId++;
                time_t agora = time(0);
                this -> horaDeCriacao = ctime(&agora);
               }

//Métodos
void Pedido::atribuirEntregador( shared_ptr<Entregador> entregador){
    this -> entregador = entregador; //atribuir o ponteiro para o entregador

    if (auto sp_entregador = this -> entregador.lock()){
        cout << "Entregador: " << sp_entregador -> getNome() << " atribuido ao pedido #" << this->id << endl;
        }
    }

void Pedido::adicionarItem(const ItemPedido& item){
    this -> itens.push_back(item);
    }

void Pedido::atualizarStatus(const string& novoStatus){
    this -> status = novoStatus;
    cout << "Status do pedido #" << this -> id << " alterado para: " << this -> status << endl;
}//muda de "Em preparo" para "em rota de entrega"

double Pedido::calcularTotal() const{
    double total = 0.0;
    for (const auto& item : itens){
        total += item.calcularSubtotal();
    }
    return total;
}

void Pedido::exibir() const{
    cout << fixed << setprecision(2);
    cout << "\n===== DETALHES DO PEDIDO #" << id << " =====" << endl;
    cout << "Status: " << status << endl;
    if (auto sp_cliente = cliente.lock()){
        cout << "Cliente: " << sp_cliente -> getNome() << endl;
    } else {
        cout << "Cliente: Desconhecido" << endl;
    }
    if (auto sp_restaurante = restaurante.lock()){
        cout << "Restaurante: " << sp_restaurante -> getNome() << endl;
    } else {
        cout << "Restaurante: Desconhecido" << endl;
    }
    if (auto sp_entregador = entregador.lock()){
        cout << "Entregador: " << sp_entregador -> getNome() << endl;
    } else {
        cout << "Entregador: Desconhecido" << endl;
    }
        cout << "--- Itens do Pedido ---" << endl;
    for (const auto& item : itens) {
        item.exibir();
    }
        cout << "-----------------------" << endl;
        cout << "VALOR TOTAL: R$ " << calcularTotal() << endl;
        cout << "Endereço de Entrega: " << enderecoDeEntrega.formatarEndereco() << endl;
        cout << "===============================\n" << endl;
}

int Pedido::getId() const{
    return id;
}
weak_ptr<Cliente> Pedido::getCliente() const {
    return cliente;
}

weak_ptr<Restaurante> Pedido::getRestaurante() const {
    return restaurante;
}

weak_ptr<Entregador> Pedido::getEntregador() const {
    return entregador;
}        