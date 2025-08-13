#include "Cliente.h"
#include <iostream>
#include <algorithm>

using namespace std;

//Construtor
Cliente::Cliente(const string& nome, const string& telefone, const string& email):nome(nome), telefone(telefone), email(email), mediadeAvaliacoesDadas(0.0){
    cout << "Cliente criado com sucesso!" << endl;
}

//Métodos para gerenciar enderecos
void Cliente::adicionarEndereco(const Endereco& novoEndereco){
    enderecos.push_back(novoEndereco);
    cout << "Endereco adicionado com sucesso!" << endl;
} //adiciona um Endereco ao vetor enderecos

void Cliente::removerEndereco(const std::string& rua){
    auto it = find_if(enderecos.begin(), enderecos.end(), [&](const Endereco& end){
        return end.getRua() == rua;
        });
        if(it != enderecos.end()){
            enderecos.erase(it, enderecos.end());
            cout << "Endereco na rua " << rua << " removido com sucesso!" << endl;
        }
        else{
            cout << "Endereco na rua " << rua << " não existe!" << endl;
        }
    }//Método similar ao removerProduto, mas para enderecos

void Cliente::listarEnderecos() const{
    cout << "--- Enderecos de " << nome << " ---" << endl;
    if (enderecos.empty()) {
        cout << "Nenhum endereco cadastrado." << endl;
    } else {
        int i = 1;
        for (const auto& end : enderecos) {
            cout << "Endereco " << i++ << ": " << end.formatarEndereco() << endl;
        }
    }
}

// Métodos para funcionalidades futuras
void Cliente::avaliarRestaurante(const string& nomeRestaurante, double avaliacao){
    cout << "O cliente " << nome << " avaliou o restaurante " 
         << nomeRestaurante << " com a nota " << avaliacao << "." << endl;
} //A lógica real seria armazenar essa nota e recalcular a média do restaurante

double Cliente::calcularDescontoFidelidade()const{
    cout << "calculando o desconto de fidelidade..." << endl;
    return 0.0;
}

//Getters
string Cliente::getNome() const{
    return nome;
}

string Cliente::getEmail() const{
    return email;
}
const vector<Endereco>& Cliente::getEnderecos() const {
    return enderecos;
}
