#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>
#include <vector>
#include "Endereco.h" // cliente precisa saber o endereco
using namespace std;

class Cliente {
    private:
        string nome;
        string telefone;
        string email;
        vector<Endereco> enderecos; //cliente pode ter vários endereços
        double mediadeAvaliacoesDadas;

    public:
        //construtor
        Cliente(const string& nome, const string& telefone, const string& email);

        //Métodos para gerenciar endereços
        void adicionarEndereco(const Endereco& novoEndereco);
        void removerEndereco(const std::string& rua);
        void listarEnderecos() const;

        //Métodos para funcionalidades futuras
        void avaliarRestaurante(const string& nomeRestaurante, double avaliacao);
        double calcularDescontoFidelidade()const;

        //Getters
        string getNome() const;
        string getEmail() const;
        const std::vector<Endereco>& getEnderecos() const;
};
#endif // CLIENTE_H
