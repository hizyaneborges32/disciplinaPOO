#include "funcoes.hpp"

// Exibe o menu principal
void exibirMenu() {
    cout << "\n===== MINI TRELLO =====\n";
    cout << "1 - Adicionar tarefa\n";
    cout << "2 - Remover tarefa\n";
    cout << "3 - Listar todas as tarefas\n";
    cout << "4 - Atualizar status de uma tarefa\n";
    cout << "5 - Buscar tarefa por titulo\n";
    cout << "0 - Sair\n";
    cout << "Escolha uma opcao: ";
}

// Função para adicionar tarefa
void adicionarTarefaMenu(Quadro &quadro) {
    string titulo, descricao, status;
    cout << "\nTitulo da tarefa: ";
    cin.ignore();
    getline(cin, titulo);
    cout << "Descricao: ";
    getline(cin, descricao);
    cout << "Status inicial (A fazer / Em progresso / Feito): ";
    getline(cin, status);

    Tarefa* t = new Tarefa(titulo, descricao, status);
    if (quadro.adicionarTarefa(t)) {
        cout << "Tarefa adicionada com sucesso!\n";
    }
}

// Função para remover tarefa
void removerTarefaMenu(Quadro &quadro) {
    string titulo;
    cout << "\nDigite o titulo da tarefa que deseja remover: ";
    cin.ignore();
    getline(cin, titulo);
    quadro.removerTarefa(titulo);
}

// Lista todas as tarefas
void listarTarefasMenu(Quadro &quadro) {
    quadro.listarTarefas();
}

// Atualiza status de uma tarefa
void atualizarStatusMenu(Quadro &quadro) {
    string titulo, novoStatus;
    cout << "\nDigite o titulo da tarefa que deseja atualizar: ";
    cin.ignore();
    getline(cin, titulo);

    Tarefa* t = quadro.buscarTarefa(titulo);
    if (t != nullptr) {
        cout << "Digite o novo status (A fazer / Em progresso / Feito): ";
        getline(cin, novoStatus);
        t->setStatus(novoStatus);
        cout << "Status atualizado com sucesso!\n";
    } else {
        cout << "Tarefa nao encontrada!\n";
    }
}

// Buscar tarefa por titulo
void buscarTarefaMenu(Quadro &quadro) {
    string titulo;
    cout << "\nDigite o titulo da tarefa que deseja buscar: ";
    cin.ignore();
    getline(cin, titulo);

    Tarefa* t = quadro.buscarTarefa(titulo);
    if (t != nullptr) {
        cout << "\n--- Tarefa encontrada ---\n";
        t->mostrarTarefa();
    } else {
        cout << "Tarefa nao encontrada!\n";
    }
}
