#include "Endereco.h"
#include <iostream>
#include <sstream> // Para construir strings de forma eficiente
#include <cmath>   // Para a funcão sqrt (raiz quadrada) no cálculo da distância
using namespace std;
// Implementacão do Construtor
Endereco::Endereco(
    const string& rua,
    const string& numero,
    const string& bairro,
    const string& cidade,
    const string& cep,
    double latitude,
    double longitude,
    const string& complemento
) : rua(rua), numero(numero), bairro(bairro), cidade(cidade), cep(cep), 
    latitude(latitude), longitude(longitude), complemento(complemento) {
    cout << "Endereco criado com sucesso" << endl;
    }

// Implementacão do método formatarEndereco
string Endereco::formatarEndereco() const { //stringstream pra eficiência
    stringstream ss;
    ss << rua << ", " << numero << " - "<<  bairro << ", " << cidade << " - CEP: " << cep;
    if(!complemento.empty()) //So bota complemento se não estiver vazio
        ss << " - " << complemento;
    return ss.str();
    }

// Implementacão do método calcularDistancia
double Endereco::calcularDistancia(const Endereco& outro) const {
    double distancia = 0; //calcula a distancia euclidiana
    distancia += pow(latitude - outro.latitude, 2);
    distancia += pow(longitude - outro.longitude, 2);
    return sqrt(distancia);
    }

// Implementacão do método getRua
string Endereco::getRua() const {
    return rua;
    }

// Implementacão do método getNumero
string Endereco::getNumero() const {
    return numero;
    }

// Implementacão do método getBairro
string Endereco::getBairro() const {
    return bairro;
    }

// Implementacão do método getCidade
string Endereco::getCidade() const {
    return cidade;
    }

// Implementacão do método getCep
string Endereco::getCep() const {
    return cep;
    }

// Implementacão do método getComplemento
string Endereco::getComplemento() const {
    return complemento;
    }