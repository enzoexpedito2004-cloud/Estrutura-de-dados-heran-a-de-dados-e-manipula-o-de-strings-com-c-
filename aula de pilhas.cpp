#include<iostream>
#include<stack>
using namespace std;
int main(){
	stack<string>cartas;
	cartas.push("copas");
	cartas.push("ouro");
	cartas.push("espada");
	cartas.push("paus");
	cout<< "carta do topo da pilha: "<<cartas.top()<<"\n";
	cout<<" tamanho da pilha: "<<cartas.size()<<"\n";
	cartas.pop();
	cout<< "carta do topo da pilha: "<<cartas.top()<<"\n";
	cout<<" tamanho da pilha: "<<cartas.size()<<"\n";
	cartas.pop();
	cout<< "carta do topo da pilha: "<<cartas.top()<<"\n";
	cout<<" tamanho da pilha: "<<cartas.size()<<"\n";
	cartas.pop();
	cout<< "carta do topo da pilha: "<<cartas.top()<<"\n";
	cout<<" tamanho da pilha: "<<cartas.size()<<"\n";
	cartas.pop();
	cartas.push("espada");
	cout<< "carta do topo da pilha: "<<cartas.top()<<"\n";
	cout<<" tamanho da pilha: "<<cartas.size()<<"\n";
	if(!cartas.empty()){
		cout<<"ainda tem cartas na sua pilha";
	}
	return 0;
}
