#ifndef ITEM_PEDIDO_H
#define ITEM_PEDIDO_H

#include "Produto.h" // Um ItemPedido "é" um Produto com informações extras.
#include <string>

using namespace std;

class ItemPedido{
    private:
        Produto produto; // o item é baseado em um produto específico.
        int quantidade;
        double precoFinalPorUnidade; //preco no momento da compra
        string descricao;
    public:
    // Construtor
        ItemPedido(const Produto& produto,
                    int quantidade,
                    const string& descricao = "");
    //Métodos
        double calcularSubtotal() const; //quantidade * precoFinalPorUnidade
        void exibir() const;

    // Getters
        const Produto& getProduto() const;
        int getQuantidade() const;

};
#endif // ITEM_PEDIDO_H