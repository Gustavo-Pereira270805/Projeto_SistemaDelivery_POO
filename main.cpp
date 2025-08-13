#include <iostream>
#include <vector>
#include <memory> // Para shared_ptr
#include <limits> // Para limpar o buffer de entrada
#include <iomanip>
#include <windows.h>
//classes
#include "Produto.h"
#include "Pedido.h"
#include "ItemPedido.h"
#include "Endereco.h"
#include "Cliente.h"
#include "Restaurante.h"
#include "Entregador.h"
#include "Pagamento.h"

using namespace std;

//'banco de dados' do sistema 
vector<shared_ptr<Cliente>> clientes;
vector<shared_ptr<Restaurante>> restaurantes;
vector<shared_ptr<Entregador>> entregadores;
vector<shared_ptr<Produto>> produtos;
vector<shared_ptr<Pedido>> pedidos;

//funcoes auxiliares 
void limparBuffer(){
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void gerenciarClientes(){
    int opcao = -1;
    while (opcao != 0){
        cout <<  "\n ---GERENCIAR CLIENTES---"<< endl;
        cout << "1 - Cadastrar Novo Cliente" << endl;
        cout << "2 - Listar Clientes" << endl;
        cout << "3. Adicionar Endereço a Cliente" << endl; 
        cout << "0. Voltar ao Menu Principal" << endl;
        cin >> opcao;

        if (cin.fail()){
            cout << "Entrada inválida!. Tente novamente." << endl;
            cin.clear();
            limparBuffer();
            continue;
        }
    limparBuffer(); //limpa o buffer depois de ler o número

switch (opcao){
    case 1: {
        cout << "\n-- Cadastro de Novo Cliente --"  << endl;
        string nome, email, telefone;
        cout << "Nome: ";
        getline(cin, nome);
        cout << "Email: ";
        cin >> email;
        cout << "Telefone: ";
        cin >> telefone;
        clientes.push_back(make_shared<Cliente>(nome, email, telefone));
        cout << "Cliente '" <<nome<< "' cadastrado com sucesso!"<< endl;
        break;
    }
    case 2: {
        cout << "\n-- Lista de Clientes --" << endl;
        if (clientes.empty()){
            cout << "Nenhum cliente cadastrado!" << endl;    
        }else{
            for (const auto& cliente : clientes){
                cout << "Cliente: " << cliente -> getNome() << "| Email: " << cliente -> getEmail()  << endl;
            }
        }
        break;
    }
    case 3: {
            cout << "\n-- ADICIONAR ENDEREÇO AO CLIENTE --" << endl;
            if (clientes.empty()) {
                cout << "Nenhum cliente cadastrado para adicionar endereço." << endl;
                break;
            }
            // Lista os clientes para o usuário escolher
            cout << "Selecione o cliente:" << endl;
            for (size_t i = 0; i < clientes.size(); ++i) {
                cout << i + 1 << ". " << clientes[i]->getNome() << endl;
            }
            cout << "Escolha o número do cliente: ";
            int idxCliente;
            cin >> idxCliente;
            limparBuffer();

            if (idxCliente < 1 || idxCliente > clientes.size()) {
                cout << "Seleção inválida." << endl;
            } else {
                shared_ptr<Cliente> clienteSelecionado = clientes[idxCliente - 1];
                
                string rua, numero, bairro, cidade, cep;
                cout << "--- Novo Endereço para " << clienteSelecionado->getNome() << " ---" << endl;
                cout << "Rua: "; getline(cin, rua);
                cout << "Número: "; getline(cin, numero);
                cout << "Bairro: "; getline(cin, bairro);
                cout << "Cidade: "; getline(cin, cidade);
                cout << "CEP: "; getline(cin, cep);

                // Cria o objeto Endereco e chama o método do cliente
                Endereco novoEndereco(rua, numero, bairro, cidade, cep, 0, 0);
                clienteSelecionado->adicionarEndereco(novoEndereco);
            }
            break;
        }
    case 0:
        cout << "\n retornando ao menu principal..."<< endl;
        break;
    default:
        cout << "\n Opção inválida!" << endl;
        break;
}
}
}
void listarRestaurantes(){
    if (restaurantes.empty()){
        cout << "Nenhum restaurante cadastrado!" << endl;    
    }else{
        for (size_t i = 0; i < restaurantes.size(); i++){
            cout << i+1 << " - " << restaurantes[i] -> getNome() << endl;
        } // por razões de praticidade, criei essa função para listar os restaurantes(DRY)
    }
}
void gerenciarRestaurantes(){
    int opcao = -1;
    while (opcao != 0){
        cout <<  "\n ---GERENCIAR RESTAURANTES---"<< endl;
        cout << "1 - Cadastrar Novo Restaurante" << endl;  
        cout << "2 - Listar Restaurantes" << endl;
        cout << "3 - Adicionar Produto ao Cardápio" << endl;
        cout << "4 - Exibir Cardápio" << endl;
        cout << "0. Voltar ao Menu Principal" << endl;
        cin >> opcao;
        //similar ao gerenciamento de clientes, apenas com adição de funções de cardápio
        if (cin.fail()){
            cout << "Entrada inválida!. Tente novamente." << endl;
            cin.clear();
            limparBuffer();
            continue;
        }
        limparBuffer(); //limpa o buffer depois de ler o número
        
        switch (opcao){
            case 1: {
                cout << "\n-- Cadastro de Novo Restaurante --"  << endl;
                string nome, cnpj, especialidade, rua, numero, bairro, cidade, cep;
                double taxa;
                cout << "Nome do Restaurante: "; getline(cin, nome);
                cout << "CNPJ: "; getline(cin, cnpj);
                cout << "Especialidade: "; getline(cin, especialidade);
                cout << "Taxa de Entrega: "; cin >> taxa;
                limparBuffer();
                cout << "---Informações de Endereço---" << endl;
                cout << "Rua: "; getline(cin, rua);
                cout << "Número: "; getline(cin, numero);
                cout << "Bairro: "; getline(cin, bairro);
                cout << "Cidade: "; getline(cin, cidade);
                cout << "CEP: "; getline(cin, cep);
                //preenche as informações de cadastro do novo restaurante
                Endereco end(rua, numero, bairro, cidade, cep, 0, 0);
                restaurantes.push_back(make_shared<Restaurante>(nome, cnpj, especialidade, end, taxa));
                cout << "Restaurante '" <<nome<< "' cadastrado com sucesso!"<< endl;
                break;
            }
            case 2: {
                cout << "\n-- Lista de Restaurantes --" << endl;
                listarRestaurantes();
                break;
            }
            case 3: {
                cout << "\n-- Adicionar Produto ao Cardápio --" << endl;
                listarRestaurantes();
                cout << "Escolha o número do restaurante: ";
                int restauranteId;
                cin >> restauranteId; //escolhe um restaurante da lista
                limparBuffer();
                if (restauranteId < 1 || restauranteId > restaurantes.size()){
                    cout << "Entrada inválida!. Tente novamente." << endl;
                }else{
                    shared_ptr<Restaurante> restSelecionado = restaurantes[restauranteId - 1];
                    
                    string nome, descricao, categoria;
                    double preco;
                    int tempo;

                    cout << "\n-- Adicionar Produto ao Cardápio para " << restSelecionado -> getNome() << " --" << endl;
                    cout << "Nome do Produto: "; getline(cin, nome);
                    cout << "Descrição: "; getline(cin, descricao);
                    cout << "Categoria: "; getline(cin, categoria);
                    cout << "Preco: "; cin >> preco;
                    cout << "Tempo de preparo(min): "; cin >> tempo;
                    limparBuffer();
                    //preenche as informações de cadastro do novo produto
                    Produto prod(nome, descricao, preco, categoria, tempo);
                    restSelecionado -> adicionarProduto(prod);
                    cout << "Produto '" <<nome<< "' cadastrado com sucesso!"<< endl;
                }
                break;
            }
            case 4: {
                cout << "\n-- Exibir Cardápio --" << endl;
                listarRestaurantes();
                cout << "Escolha o número do restaurante que deseja ver o cardápio: ";
                int restauranteId;
                cin >> restauranteId; //escolhe um restaurante da lista
                limparBuffer();
                if (restauranteId < 1 || restauranteId > restaurantes.size()){
                    cout << "Entrada inválida!. Tente novamente." << endl;
                }else{
                    restaurantes[restauranteId - 1] -> exibirCardapio();//exibe o cardápio do restaurante selecionado
                }
                break;
            }
            case 0:
                cout << "\n retornando ao menu principal..."<< endl;
                break;
            default:
                cout << "\n Opção inválida!" << endl;
                break;
        }
                
    }                
}



void gerenciarEntregadores(){
    int opcao = -1;
    while (opcao != 0){
        cout <<  "\n ---GERENCIAR ENTREGADORES---"<< endl;
        cout << "1 - Cadastrar Novo Entregador" << endl;
        cout << "2 - Listar Entregadores" << endl;
        cout << "0. Voltar ao Menu Principal" << endl;
        cin >> opcao;

        if (cin.fail()){
            cout << "Entrada inválida!. Tente novamente." << endl;
            cin.clear();
            limparBuffer();
            continue;
        }
        limparBuffer(); //limpa o buffer depois de ler o número
        switch (opcao){
            case 1: {
                cout << "\n-- Cadastro de Novo Entregador --"  << endl;
                string nome, email, telefone, veiculo, rua, numero, bairro, cidade, cep;

                cout << "Nome: "; getline(cin, nome);
                cout << "Email: "; getline(cin, email);
                cout << "Telefone: "; getline(cin, telefone);
                cout << "Veículo(ex:moto, bicicleta): "; getline(cin, veiculo);
                cout << "---Localização Inicial do Entregador---" << endl;
                cout << "Rua: "; getline(cin, rua);
                cout << "Número: "; getline(cin, numero);
                cout << "Bairro: "; getline(cin, bairro);
                cout << "Cidade: "; getline(cin, cidade);
                cout << "CEP: "; getline(cin, cep);
                //preenche as informações de cadastro do novo entregador
                Endereco local(rua, numero, bairro, cidade, cep, 0, 0);
                entregadores.push_back(make_shared<Entregador>(nome, email, telefone, veiculo, local));
                cout << "Entregador '" <<nome<< "' cadastrado com sucesso!"<< endl;
                break;
            }
            case 2: {
                cout << "\n-- Lista de Entregadores --" << endl;
                if (entregadores.empty()){
                    cout << "Nenhum entregador cadastrado!" << endl;    
                }else{
                    for (const auto& entregador : entregadores){
                        entregador -> exibirDetalhes();
                        cout << "------------------------------" << endl;
                    }
                }
                break;
            }
            case 0:
                cout << "\n retornando ao menu principal..."<< endl;
                break;
            default:
                cout << "\n Opção inválida!" << endl;
                break;
        }
    }
}
void realizarPedido(){
    cout << "\n-- REALIZAR NOVO PEDIDO--" << endl;
    //checagem de clientes e restaurantes
    if (clientes.empty() || restaurantes.empty()){
        cout << "É necessário cadastrar pelo menos um cliente e um restaurante!" << endl;
        return;
    }

    //selecionar cliente
    cout << "Escolha o número do cliente: ";
    for(size_t i = 0; i < clientes.size(); i++){
        cout << i+1 << " - " << clientes[i] -> getNome() << endl;
    }
    int clienteId;
    cin >> clienteId;
    if (clienteId < 1 || clienteId > clientes.size()){
        cout << "Entrada inválida!. Tente novamente." << endl;
        return;
    }
    shared_ptr<Cliente> clienteSelecionado = clientes[clienteId - 1];
    if(clienteSelecionado -> getEnderecos().empty()){
        cout <<"Esse cliente não possui endereços cadastrados ! Adicione um" << endl;
        return;

    //selecionar restaurante
    cout << "Escolha o número do restaurante: ";
    for (size_t i = 0; i < restaurantes.size(); i++){
        cout << i+1 << " - " << restaurantes[i] -> getNome() << endl;
    }
    int restauranteId;
    cin >> restauranteId;
    if (restauranteId < 1 || restauranteId > restaurantes.size()){
        cout << "Entrada inválida!. Tente novamente." << endl;
        return;
    }
    shared_ptr<Restaurante> restauranteSelecionado = restaurantes[restauranteId - 1];
    if (restauranteSelecionado->getCardapio().empty()) {
        cout << "ERRO: O restaurante selecionado não possui itens no cardápio." << endl;
        return;
    }
    //montar carrinho de compras
    vector<ItemPedido> carrinho;
    int opcaoProduto = -1;
    while (opcaoProduto != 0){
        cout << "\n-- cardápio de " << restauranteSelecionado -> getNome() << " --" << endl;
        restauranteSelecionado -> exibirCardapio();
        cout << "-------------------------------------" << endl;
        cout << "Digite o número do produto que deseja adicionar ao carrinho(0 para sair): ";
        cin >> opcaoProduto;
        limparBuffer();

        if(opcaoProduto == 0){
            continue;
        }
        // Simulação: vamos pegar o produto pelo índice. Em um sistema real, seria por ID.
        // const vector<Produto>& cardapio = restauranteSelecionado->getCardapio(); Precisaria de um getter
        // Produto produtoEscolhido = cardapio[opcaoProduto - 1];
        // Por enquanto, vamos criar um produto simulado para o teste
        const auto& cardapio = restauranteSelecionado->getCardapio();
        if (opcaoProduto < 1 || opcaoProduto > cardapio.size()) {
        cout << "Opção de produto inválida. Tente novamente." << endl;
        continue;
        }
        const Produto& produtoEscolhido = cardapio[opcaoProduto - 1];
        cout<< "Digite a quantidade desejada: ";
        int quantidade;
        cin >> quantidade;
        limparBuffer();

        cout << "Alguma observação? (opcional)";
        string observacao;
        getline(cin, observacao);
        limparBuffer();
        carrinho.push_back(ItemPedido(produtoEscolhido, quantidade, observacao));
        cout << "Produto adicionado ao carrinho!" << endl;
    }
    if (carrinho.empty()){
        cout << "Carrinho vazio! Pedido cancelado!" << endl;
        return;
    }
    //finalizar o pedido !!
    cout << "\n-- Finalizando o Pedido --" << endl;
    cout << "Selecione o endereço de entrega:" << endl;
    
    clienteSelecionado -> listarEnderecos();
    int enderecoId;
    cout << "Escolha o número do endereço: ";
    cin >> enderecoId;
    limparBuffer();
    //simulando escolher o primeiro endereco
    if (enderecoId < 1 || enderecoId > clienteSelecionado->getEnderecos().size()) {
    cout << "Seleção de endereço inválida. Pedido cancelado." << endl;
    return;
    }

    const Endereco& endereco = clienteSelecionado->getEnderecos()[enderecoId - 1];

    cout << "forma de pagamento(cartão, dinheiro, pix): ";
    string formaDePagamento;
    cin >> formaDePagamento;
    limparBuffer();

    //criar o pedido
    auto novopedido = make_shared<Pedido>(clienteSelecionado, restauranteSelecionado, endereco, formaDePagamento);
    for (const auto& item : carrinho){
        novopedido -> adicionarItem(item);
    }
    pedidos.push_back(novopedido);
    cout << "\nPedido #" << novopedido -> getId() << " realizado com sucesso!" << endl;

    //processamento e entrega
    novopedido->atualizarStatus("Em preparo");

    //atribuir entregador
    shared_ptr<Entregador> entregadordisp = nullptr;
    for (const auto& entregador : entregadores){
        if(entregador->isDisponivel()){
            entregadordisp = entregador;
            break;
        }
    }
    if (entregadordisp){
        novopedido->atribuirEntregador(entregadordisp);
        entregadordisp->aceitarPedido(novopedido->getId());
        novopedido->atualizarStatus("Em rota de entrega");
    }else{
        cout << "Nenhum entregador disponível!" << endl;
        novopedido->atualizarStatus("Em espera");
    }
    //pagamento
    Pagamento pgto(formaDePagamento);
    pgto.realizarPagamento(novopedido -> calcularTotal());
    novopedido->exibir();
}
}
void acompanharPedidos(){
    cout<< "\n -- ACOMPANHAR PEDIDOS -- " << endl;
    if (pedidos.empty()){
        cout << "Nenhum pedido cadastrado!" << endl;
        return;
    }
    for (const auto& pedido : pedidos){
        pedido -> exibir();
    }
}


void sistemaDeAvaliacoes(){
    cout << "\n -- SISTEMA DE AVALIAÇÕES -- " << endl;
    if (pedidos.empty()){
        cout << "Nenhum pedido concluído para avaliar" << endl;
        return;
    }
    cout << "Selecione o pedido que deseja avaliar:" << endl;
    for (const auto& pedido : pedidos){
        if(auto sp_entregador = pedido->getEntregador().lock()){
        cout <<"pedido #" << pedido -> getId() << endl;
    }
    int pedidoId;
    cin >> pedidoId;
    limparBuffer();
    if (pedidoId < 1 || pedidoId > pedidos.size()){
        cout << "Entrada inválida!. Tente novamente." << endl;
        return;
    }
    shared_ptr<Pedido> pedidoAvaliado = nullptr;
    for (const auto& pedido : pedidos){
        if (pedido -> getId() == pedidoId){
            pedidoAvaliado = pedido;
            break;
        }
    }

    if(pedidoAvaliado){
        double notaRest, notaEntr;
        cout << "\nDigite a nota do Restaurante(1-5): ";
        cin >> notaRest;
        limparBuffer();
        cout << "Digite a nota do Entregador(1-5): ";
        cin >> notaEntr;
        limparBuffer();

        if (auto c = pedidoAvaliado -> getCliente().lock()){
            if (auto r = pedidoAvaliado -> getRestaurante().lock()){
                c->avaliarRestaurante(r->getNome(), notaRest);
            }
        }
        //a lógica para o entregador seria a mesma
        cout << "\n\nPedido avaliado com sucesso!" << endl;

    }else{
        cout << "Pedido não encontrado!" << endl;
    }

}
}
void relatoriosGerenciais() {
    cout << "\n--- RELATÓRIOS GERENCIAIS ---" << endl;
    cout << "1. Relatório de Vendas Total" << endl;
    cout << "Escolha uma opção: ";
    int opcao;
    cin >> opcao;

    if (opcao == 1) {
        double faturamentoTotal = 0.0;
        for (const auto& p : pedidos) {
            faturamentoTotal += p->calcularTotal();
        }
        cout << "\n-- Relatório de Vendas --" << endl;
        cout << "Número total de pedidos: " << pedidos.size() << endl;
        cout << "Faturamento total: R$ " << faturamentoTotal << endl;
    } else {
        cout << "Opção inválida." << endl;
    }
}

void exibirMenuPrincipal(){
    cout << "\n===== SISTEMA DE DELIVERY =====" << endl;
    cout << "1. Gerenciar Clientes" << endl; 
    cout << "2. Gerenciar Restaurantes" << endl;
    cout << "3. Gerenciar Entregadores" << endl;
    cout << "4. Realizar Pedido" << endl; 
    cout << "5. Acompanhar Pedidos" << endl; 
    cout << "6. Sistema de Avaliações" << endl;
    cout << "7. Relatórios Gerenciais" << endl;
    cout << "0. Sair" << endl;
    cout << "Escolha uma opção: ";
}
int main(){
    SetConsoleOutputCP(CP_UTF8);
    cout<<fixed<<setprecision(2);
    int opcao = -1;
    while(true){
        exibirMenuPrincipal();
        cin >> opcao;
        if (cin.fail()){
            cout << "Entrada inválida!. Tente novamente." << endl;
            cin.clear();
            limparBuffer();
            continue; //volta ao loop
        }
    switch (opcao){
        case 1:
            gerenciarClientes();
            break;
        case 2:
            gerenciarRestaurantes();
            break;
        case 3:
            gerenciarEntregadores();
            break;
        case 4:
            realizarPedido();
            break;
        case 5:
            acompanharPedidos();
            break;
        case 6:
            sistemaDeAvaliacoes();
            break;
        case 7:
            relatoriosGerenciais();
            break;
        case 0:
            cout << "\n saindo do sistema...Até logo!" << endl;
            return 0;
        default:
            cout << "\n Opção inválida!. Tente novamente." << endl;
            break;
        }
    }
    return 0;
}


