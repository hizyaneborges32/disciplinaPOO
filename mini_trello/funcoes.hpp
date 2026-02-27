
ifndef FUNCOES_HPP
#define FUNCOES_HPP

#include <iostream>
#include <string>
#include "quadro.hpp"
#include "tarefa.hpp"

using namespace std;

// Funções do menu
void exibirMenu();
void adicionarTarefaMenu(Quadro &quadro);
void removerTarefaMenu(Quadro &quadro);
void listarTarefasMenu(Quadro &quadro);
void atualizarStatusMenu(Quadro &quadro);
void buscarTarefaMenu(Quadro &quadro);

#endif
