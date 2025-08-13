#include "Produto.h"
#include <iostream>

using namespace std;
// Implementacão do Construtor
Produto::Produto(
    const string& nome,
    const string& descricao,
    double precoBase,
    const string& categoria,
    int tempoDePreparo
) : nome(nome), descricao(descricao), precoBase(precoBase), 
    categoria(categoria), tempoDePreparoEstimado(tempoDePreparo) {
    // Construtor inicializa os atributos principais.
}

// Implementacão dos Métodos
double Produto::calcularPrecoFinal() const {
    // Por enquanto, o preco final é apenas o preco base.
    // No futuro, poderíamos adicionar lógica para personalizacões.
    return this->precoBase;
}

bool Produto::verificarDisponibilidade() const {
    // Simulacão: vamos assumir que o produto está sempre disponível.
    return true;
}

void Produto::adicionarIngrediente(const string& ingrediente) {
    this->listaDeIngredientes.push_back(ingrediente);
}

void Produto::exibirDetalhes() const {
    cout << "--- " << nome << " ---" << endl;
    cout << "Descricão: " << descricao << endl;
    cout << "Preco: R$ " << precoBase << endl;
    cout << "Categoria: " << categoria << endl;
    cout << "Tempo de Preparo: " << tempoDePreparoEstimado << " min" << endl;
}

// Implementacão dos Getters
string Produto::getNome() const {
    return nome;
}

double Produto::getPrecoBase() const {
    return precoBase;
}