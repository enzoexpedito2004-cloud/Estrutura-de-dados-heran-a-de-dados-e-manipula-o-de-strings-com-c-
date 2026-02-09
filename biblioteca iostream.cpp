#include<iostream>
using namespace std;
int main(){
	//setlocale(LC_ALL,"portuguese");
	//char nome[30];
	//cin.get(nome,30);
	//cout<< nome<<"tamanho:"<<cin.gcount();
	char n,m;
	n=cin.get();
	cin.ignore(30,' ');
	m=cin.get();
	cout<<"O seu nome: "<<n<<" e seu sobrenome: "<<m;
	return 0;
}
