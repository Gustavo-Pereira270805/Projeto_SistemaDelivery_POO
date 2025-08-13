#include "ItemPedido.h"
#include <iostream>

using namespace std;

//Construtor
ItemPedido::ItemPedido(const Produto& produto,
                       int quantidade,
                       const string& descricao):
                       produto(produto),
                       quantidade(quantidade),
                       descricao(descricao)
{
    this -> precoFinalPorUnidade = produto.getPrecoBase(); //para o caso de alteração de preco
}

//Métodos
double ItemPedido::calcularSubtotal() const
{
    return this -> quantidade * this -> precoFinalPorUnidade;
} //calcula o subtotal do item especifico

void ItemPedido::exibir() const
{
    cout << "Produto: " << produto.getNome() << endl;
    cout << "Quantidade: " << quantidade << endl;
    cout << "Preco unitário: R$ " <<precoFinalPorUnidade << endl;
    cout << "Subtotal: R$ " << calcularSubtotal() << endl;
    if (!descricao.empty())
        cout << "Descrição: " << descricao << endl;
}

// Getters
const Produto& ItemPedido::getProduto() const
{
    return produto;
}           

int ItemPedido::getQuantidade() const
{
    return quantidade;
}
