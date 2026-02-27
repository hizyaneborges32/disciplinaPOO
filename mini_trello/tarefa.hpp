#ifndef TAREFA_HPP
#define TAREFA_HPP

#include <string>
#include <iostream>

using namespace std;

// Classe que representa uma tarefa no quadro
class Tarefa {
private:
    string titulo;       // título da tarefa
    string descricao;    // descrição detalhada
    string status;       // status: "A fazer", "Em progresso", "Feito"

public:
    // Construtor padrão
    Tarefa();

    // Construtor com parâmetros
    Tarefa(string t, string d, string s);

    // Getters e setters
    string getTitulo();
    string getDescricao();
    string getStatus();
    void setStatus(string s);

    // Função para mostrar os detalhes da tarefa
    void mostrarTarefa();
};

#endif
