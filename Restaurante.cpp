#include "Restaurante.h"
#include <iostream>
#include <algorithm>  //para a funcão remove_if
using namespace std;

// Implementacão do construtor
Restaurante::Restaurante(
    const string& nome,
    const string& cnpj,
    const string& especialidade,
    const Endereco& endereco,
    double taxaDeEntrega
) : nome(nome), cnpj(cnpj), especialidade(especialidade), endereco(endereco), 
    status(false), taxaDeEntregaBase(taxaDeEntrega), avaliacaoMedia(0.0) {
    cout << "Restaurante criado com sucesso" << endl;
    } //inicia fechado e sem avaliacão
    
// Implementacão do método adicionarProduto
void Restaurante::adicionarProduto(const Produto& produto) {
    cardapio.push_back(produto);
    cout << "Produto '" << produto.getNome()
    << "' adicionado ao cardapio de"
    << this->nome <<"." << endl;
} //adiciona um produto ao vetor cardapio

// Implementacão do método removerProduto
void Restaurante::removerProduto(const string& nomeProduto) {
    auto it = remove_if(cardapio.begin(), cardapio.end(), 
        [&](const Produto& p) {
            return p.getNome() == nomeProduto;
        } //funcão bem interessante, que utiliza remove_if e uma funcão lambda como parâmetro de condicão
    );
    if (it != cardapio.end()) {
        cardapio.erase(it, cardapio.end());
        cout << "Produto '" << nomeProduto
        << "' removido do cardapio de"
        << this->nome <<"." << endl;
    } else {
        cout << "Produto '" << nomeProduto
        << "' não encontrado no cardapio de"
        << this->nome <<"." << endl;
    }
} //remove um produto do vetor cardapio

// Implementacão do método exibirCardapio
void Restaurante::exibirCardapio() const {
    cout << "--- Cardápio do Restaurante " << nome << " ---" << endl;
    if (cardapio.empty()) {
        cout << "O cardápio está vazio." << endl;
    } else {
        for (const auto& produto : cardapio) {
            produto.exibirDetalhes();
            cout << "--------------------" << endl;
            }
        }
    }
void Restaurante::abrirRestaurante() {
    this->status = true;
    cout << "Restaurante " << this->nome << " está aberto." << endl;
    } //abre o restaurante

void Restaurante::fecharRestaurante() {
    this->status = false;
    cout << "Restaurante " << this->nome << " está fechado." << endl;
    } //fecha o restaurante

bool Restaurante::estaAberto() const {
    return this->status;
    } //retorna true se o restaurante está aberto, false caso contrário

//Getters
string Restaurante::getNome() const {
    return nome;
    }

const Endereco& Restaurante::getEndereco() const {
    return endereco;
    }
const vector<Produto>& Restaurante::getCardapio() const {
    return cardapio;
}