#include "tarefa.hpp"

// Construtor padrão
Tarefa::Tarefa() {
    titulo = "";
    descricao = "";
    status = "A fazer"; // status padrão
}

// Construtor com parâmetros
Tarefa::Tarefa(string t, string d, string s) {
    titulo = t;
    descricao = d;
    status = s;
}

// Getters
string Tarefa::getTitulo() { return titulo; }
string Tarefa::getDescricao() { return descricao; }
string Tarefa::getStatus() { return status; }

// Setter para status
void Tarefa::setStatus(string s) {
    status = s;
}

// Mostra os detalhes da tarefa no console
void Tarefa::mostrarTarefa() {
    cout << "Titulo: " << titulo << endl;
    cout << "Descricao: " << descricao << endl;
    cout << "Status: " << status << endl;
}
