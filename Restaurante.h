#ifndef RESTAURANTE_H
#define RESTAURANTE_H

#include <string>
#include <vector>
#include "Produto.h"
#include "Endereco.h"
using namespace std;

class Restaurante{
    private:
    string nome;
    string cnpj;
    string especialidade;
    Endereco endereco; //composição com Endereco, 'tem um'
    vector<Produto> cardapio;// composição com produto, 'tem vários', uma lista
    bool status;//true se está aberto, false se está fechado
    double taxaDeEntregaBase; 
    double avaliacaoMedia; 

public:
    // Construtor
    Restaurante(
        const string& nome,
        const string& cnpj,
        const string& especialidade,
        const Endereco& endereco,
        double taxaDeEntrega
    );

    //Métodos para gerenciar o cardapio
    void adicionarProduto(const Produto& produto);
    void removerProduto(const string& nomeProduto);
    void exibirCardapio() const;

    //Outros métodos
    void abrirRestaurante();
    void fecharRestaurante();
    bool estaAberto() const;
    //Getters
    string getNome() const;
    const Endereco& getEndereco() const;
    const std::vector<Produto>& getCardapio() const;
   
};
#endif // RESTAURANTE_H
