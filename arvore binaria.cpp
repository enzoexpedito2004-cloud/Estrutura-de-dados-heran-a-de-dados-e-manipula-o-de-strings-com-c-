#include <iostream>
#include <string>

class Arvore {
public:
    int nozes;
    Arvore* esquerda;
    Arvore* direita;
    Arvore(int valor) {
        nozes = valor;
        esquerda = nullptr; 
        direita = nullptr;
    }
};

int main() {
    Arvore* tree = new Arvore(10);
    tree->esquerda = new Arvore(5);
    tree->direita = new Arvore(12);
    std::cout << "         " << tree->nozes << "           " << std::endl;
    std::cout << "        /     \\             " << std::endl;
    std::cout << "      " << tree->esquerda->nozes << "        " << tree->direita->nozes << "       " << std::endl;
    delete tree->esquerda;
    delete tree->direita;
    delete tree;

    return 0;
}
