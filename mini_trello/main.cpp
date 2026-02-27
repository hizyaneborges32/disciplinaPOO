#include <iostream>
#include "quadro.hpp"
#include "tarefa.hpp"
#include "funcoes.hpp"

using namespace std;

int main() {
    int capacidade;

    // Mensagem inicial e definição da capacidade do quadro
    cout << "==== MINI TRELLO ====\n";
    cout << "Digite a capacidade maxima de tarefas do quadro: ";
    cin >> capacidade;

    // Cria o quadro com a capacidade informada
    Quadro quadro(capacidade);

    int opcao;

    do {
        // Exibe o menu
        exibirMenu();
        cin >> opcao;

        switch(opcao) {
            case 1:
                adicionarTarefaMenu(quadro); // adicionar tarefa
                break;
            case 2:
                removerTarefaMenu(quadro); // remover tarefa
                break;
            case 3:
                listarTarefasMenu(quadro); // listar todas as tarefas
                break;
            case 4:
                atualizarStatusMenu(quadro); // atualizar status de uma tarefa
                break;
            case 5:
                buscarTarefaMenu(quadro); // buscar tarefa por titulo
                break;
            case 0:
                cout << "Saindo do Mini Trello...\n"; // sair
                break;
            default:
                cout << "Opcao invalida! Tente novamente.\n";
        }

    } while(opcao != 0);

    return 0;
}
