#ifndef PEDIDO_H
#define PEDIDO_H

#include <string>
#include <vector>
#include <memory>
#include "ItemPedido.h" // Um Pedido "tem" uma lista de ItemPedido
#include "Endereco.h"

#include "Cliente.h"
#include "Restaurante.h"
#include "Entregador.h"

using namespace std;


class Pedido{
    private:
        int id;
        weak_ptr<Cliente> cliente; //ponteiro para o cliente associado
        weak_ptr<Restaurante> restaurante; //ponteiro para o restaurante associado
        weak_ptr<Entregador> entregador; //ponteiro para o entregador associado
        vector<ItemPedido> itens; //lista de itens do pedido
        string status;
        Endereco enderecoDeEntrega;
        string formaDePagamento;
        string horaDeCriacao;
        string observacoes;

        static int proximoId;
    public:
        Pedido(const shared_ptr<Cliente> cliente,
               const shared_ptr<Restaurante> restaurante,
               const Endereco& enderecoDeEntrega,
               const string& formaDePagamento,
               const string& observacoes = "");
            
        //Métodos
        void atribuirEntregador(const shared_ptr<Entregador> entregador);

        void adicionarItem(const ItemPedido& item);
        void atualizarStatus(const string& novoStatus);
        double calcularTotal() const;
        void exibir() const;
        //Getters
        int getId() const;
        weak_ptr<Cliente> getCliente() const;
        weak_ptr<Restaurante> getRestaurante() const;
        weak_ptr<Entregador> getEntregador() const;
        }; 
#endif // PEDIDO_H