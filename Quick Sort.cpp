#include <iostream>
using namespace std;

/**
 * Função de Particionamento (Esquema de Lomuto)
 * Escolhe um pivô e organiza o vetor de modo que elementos menores que o pivô
 * fiquem à esquerda e elementos maiores fiquem à direita.
 */
int dividir(int vetor[], int esquerda, int direita) {
    // Escolhemos o primeiro elemento como pivô
    int pivo = vetor[esquerda];
    
    // 'cont' rastreia a última posição dos elementos menores que o pivô
    int cont = esquerda;

    for (int i = esquerda + 1; i <= direita; i++) {
        // Se o elemento atual for menor que o pivô
        if (vetor[i] < pivo) {
            cont++;
            // Move o elemento menor para a "zona de menores"
            int aux = vetor[i];
            vetor[i] = vetor[cont];
            vetor[cont] = aux;
        }
    }

    // Após o loop, colocamos o pivô em sua posição correta (índice 'cont')
    // Trocamos o elemento na posição 'cont' com o pivô que estava em 'esquerda'
    int aux = vetor[esquerda];
    vetor[esquerda] = vetor[cont];
    vetor[cont] = aux;

    // Retorna a posição onde o pivô foi fixado
    return cont;
}

/**
 * Função Principal do Quick Sort
 * Utiliza a estratégia de "Dividir e Conquistar"
 */
void rapida(int vetor[], int esquerda, int direita) {
    // Condição de parada: se o sub-vetor tiver 0 ou 1 elemento
    if (esquerda < direita) {
        // Divide o problema em duas partes e obtém o índice do pivô
        int posPivo = dividir(vetor, esquerda, direita);

        // Chamadas recursivas:
        rapida(vetor, esquerda, posPivo - 1); // Ordena os elementos à esquerda do pivô
        rapida(vetor, posPivo + 1, direita);  // Ordena os elementos à direita do pivô
    }
}

int main() {
    int vetor[] = {7, 2, 18, 43, 4, 32};
    int n = 6; // Tamanho do vetor

    cout << "Vetor original: ";
    for (int i = 0; i < n; i++) cout << vetor[i] << " ";
    cout << endl;

    // Executa o algoritmo. O índice inicial é 0 e o final é n-1
    rapida(vetor, 0, n - 1);

    cout << "Vetor ordenado: ";
    for (int c = 0; c < n; c++) {
        cout << vetor[c] << " ";
    }
    cout << endl;

    return 0;
}
