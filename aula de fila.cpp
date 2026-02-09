#include<iostream>
#include<queue>
using namespace std;
int main(){
	queue<string>cartas;
	cartas.push("copas");
	cartas.push("ouro");
	cartas.push("espada");
	cartas.push("paus");
	cout<<"O tamanho da fila é:  "<<cartas.size()<<"\n";
	cout<<"O primeiro da fila é a carta de:  "<<cartas.front()<<"\n";
	cout<<"O ultimo da fila é a carta de:  "<<cartas.back()<<"\n";
	while(!cartas.empty()){
	cout<<"O primeiro da fila é a carta de:  "<<cartas.front()<<"\n";
	cout<<"O ultimo da fila é a carta de:  "<<cartas.back()<<"\n";
	cartas.pop();
	if(cartas.empty()){
		cout<<"A fila esta vazia";
	}
	}
	return 0;
}
