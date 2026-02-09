#include<iostream>
using namespace std;
struct carro{
	string nome;
	string cor;
	int velo;
	int pot;
};
int main(){
	carro car;
	cout<<"digite o nome do seu carro: "<<"\n";
	cin>>car.nome;
	cout<<"digite a cor"<<"\n";
	cin>>car.cor;
	cout<<"Qual sua velocidade ? "<<"\n";
	cin>>car.velo;
	cout<<"Qual sua potencia ? "<<"\n";
	cin>>car.pot;
	cout<<"nome: "<<car.nome<<"\n";
	cout<<"cor: "<<car.cor<<"\n";
	cout<<"velocidade: "<<car.velo<<"\n";
	cout<<"potencia: "<<car.pot<<"\n";
	return 0;
}
