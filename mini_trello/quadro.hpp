#ifndef QUADRO_HPP
#define QUADRO_HPP

#include <iostream>
#include <string>
#include "tarefa.hpp"

using namespace std;

// Classe que representa o quadro de tarefas
class Quadro {
private:
    Tarefa** tarefas;   // vetor de ponteiros para Tarefa
    int quantidade;     // quantidade atual de tarefas
    int capacidade;     // capacidade máxima do quadro

public:
    // Construtor
    Quadro(int cap);

    // Destrutor
    ~Quadro();

    // Adiciona uma nova tarefa ao quadro
    bool adicionarTarefa(Tarefa* t);

    // Remove uma tarefa pelo título
    bool removerTarefa(string titulo);

    // Lista todas as tarefas
    void listarTarefas();

    // Busca tarefa pelo título e retorna ponteiro
    Tarefa* buscarTarefa(string titulo);
};

#endif
