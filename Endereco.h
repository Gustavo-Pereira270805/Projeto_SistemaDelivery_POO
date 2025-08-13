#ifndef ENDERECO_H //Guarda de inclusão
#define ENDERECO_H

#include <string>
using namespace std;

class Endereco {
private:
    //ATRIBUTOS
    string rua;
    string numero;
    string bairro;
    string cidade;
    string cep;
    string complemento; 
    double latitude;
    double longitude;
public:
    //CONSTRUTOR
    Endereco(const string& rua,
            const string& numero,
            const string& bairro, 
            const string& cidade,
            const string& cep,
            const double longitude,
            const double latitude,
            const string& complemento = "" //opcional
        ); 
//MÉTODOS
//junta o endereço em uma só string
string formatarEndereco() const; 

//calcula a distância entre dois endereços
double calcularDistancia(const Endereco& outro) const; 

//GETTERS
string getRua() const;
string getNumero() const;
string getBairro() const;
string getCidade() const;
string getCep() const;
string getComplemento() const;
    };
#endif // ENDERECO_H