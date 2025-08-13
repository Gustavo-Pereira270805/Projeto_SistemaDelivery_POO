=========================================
SISTEMA DE DELIVERY DE RESTAURANTES - POO
=========================================

Aluno: Gustavo do Nascimento Pereira
Matrícula: 2024001644

-------------------------
INSTRUÇÕES DE COMPILAÇÃO
-------------------------
Este projeto foi desenvolvido em C++17. Para compilar todos os arquivos-fonte, utilize um compilador g++ (como o MinGW-w64 no Windows) que esteja corretamente configurado na variável de ambiente PATH do sistema.

Navegue até o diretório que contém todos os arquivos (.h e .cpp) e execute o seguinte comando no terminal:

g++ main.cpp Endereco.cpp Produto.cpp Restaurante.cpp Cliente.cpp Entregador.cpp ItemPedido.cpp Pedido.cpp Pagamento.cpp -o delivery_system -std=c++17
-----------------------
INSTRUÇÕES DE EXECUÇÃO
-----------------------
Após a compilação bem-sucedida, um arquivo executável chamado "delivery_system.exe" (no Windows) ou "delivery_system" (no Linux/macOS) será criado. Para executar o programa, utilize o seguinte comando no mesmo terminal:

No Windows (PowerShell/CMD):
.\delivery_system.exe

No Linux ou macOS:
./delivery_system

-------------------------
OBSERVAÇÕES NECESSÁRIAS
-------------------------
- O projeto implementa todas as 8 classes especificadas no documento da disciplina (Cliente, Restaurante, Produto, Endereco, Entregador, Pedido, ItemPedido, Pagamento).
- A relação entre as classes é feita primariamente por composição, conforme solicitado. 
- O gerenciamento de memória é feito de forma segura utilizando ponteiros inteligentes (std::shared_ptr e std::weak_ptr) para evitar vazamentos de memória e referências inválidas.
- O programa possui um menu interativo para o gerenciamento de entidades (clientes, restaurantes, entregadores) e para a simulação do fluxo principal de realização de um pedido. 
- As funcionalidades de acompanhamento de pedidos, avaliações e relatórios foram implementadas de forma básica no menu principal para cumprir os requisitos. 
- Todo o código-fonte foi comentado para explicar a lógica e as decisões de design. 