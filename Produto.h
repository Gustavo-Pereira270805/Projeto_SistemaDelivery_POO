#ifndef PRODUTO_H // Guarda de inclusão
#define PRODUTO_H

#include <string>
#include <vector>
using namespace std;

class Produto {
private:
    //ATRIBUTOS
    string nome;
    string descricao;
    double precoBase;
    string categoria; 
    vector<string> listaDeIngredientes; 
    int tempoDePreparoEstimado; //em minutos

public:
    // CONSTRUTOR 
    Produto(
        const string& nome,
        const string& descricao,
        double precoBase,
        const string& categoria,
        int tempoDePreparo
    );

    // MÉTODOS
    // Calcula o preço final
    double calcularPrecoFinal() const;

    // Verifica se o produto está disponível
    bool verificarDisponibilidade() const;

    // Método para adicionar um ingrediente à lista.
    void adicionarIngrediente(const string& ingrediente);
    
    // Método para exibir os detalhes do produto.
    void exibirDetalhes() const;

    // GETTERS
    string getNome() const;
    double getPrecoBase() const;
};

#endif // PRODUTO_H