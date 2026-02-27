#include "quadro.hpp"

// Construtor: cria vetor de ponteiros com capacidade máxima
Quadro::Quadro(int cap) {
    capacidade = cap;
    quantidade = 0;
    tarefas = new Tarefa*[capacidade];
}

// Destrutor: libera memória alocada
Quadro::~Quadro() {
    for (int i = 0; i < quantidade; i++) {
        delete tarefas[i];
    }
    delete[] tarefas;
}

// Adiciona tarefa
bool Quadro::adicionarTarefa(Tarefa* t) {
    if (quantidade >= capacidade) {
        cout << "Quadro cheio! Nao foi possivel adicionar a tarefa.\n";
        return false;
    }
    tarefas[quantidade] = t;
    quantidade++;
    return true;
}

// Remove tarefa pelo título
bool Quadro::removerTarefa(string titulo) {
    for (int i = 0; i < quantidade; i++) {
        if (tarefas[i]->getTitulo() == titulo) {
            delete tarefas[i];
            // shift left para preencher espaço vazio
            for (int j = i; j < quantidade - 1; j++) {
                tarefas[j] = tarefas[j + 1];
            }
            quantidade--;
            cout << "Tarefa removida com sucesso!\n";
            return true;
        }
    }
    cout << "Tarefa nao encontrada!\n";
    return false;
}

// Lista todas as tarefas
void Quadro::listarTarefas() {
    if (quantidade == 0) {
        cout << "Nenhuma tarefa cadastrada!\n";
        return;
    }
    for (int i = 0; i < quantidade; i++) {
        cout << "\n--- Tarefa " << i + 1 << " ---\n";
        tarefas[i]->mostrarTarefa();
    }
}

// Busca tarefa pelo título
Tarefa* Quadro::buscarTarefa(string titulo) {
    for (int i = 0; i < quantidade; i++) {
        if (tarefas[i]->getTitulo() == titulo) {
            return tarefas[i];
        }
    }
    return nullptr; // não encontrou
}
