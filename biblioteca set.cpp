#include<iostream>
#include<set>
using namespace std;
int main(){
	int l,c,y;
	//Na estrutura set os valores já vem ordenado no console
	set<int>n1={21,78,43,10,31,18};
	for(auto c:n1){
		cout<<c<<"\n";
	}
	//mandar o codigo emprimir o primeiro elemento é uma pessima ideia
	//porque ele vai ficar confuso em emprimir a estrutura normal e a ordenada
	cout<<"incert do 50"<<"\n";
	set<int>::iterator it;
	it=n1.begin();
	n1.insert(it,50);
	for(auto c:n1){
		cout<<c<<"\n";
	}
	//erase serve para retirar um elemento 
	set<int>::iterator m1;
	m1=n1.begin();
	cout<<"qual posição deseja retirar?";
	cin>>l;
	for(c=0;c<l;c++){
		++ m1;
	}
	n1.erase(m1);
	for(auto g:n1){
		cout<<g<<"\n";
	}
	//emplace_hit adiciona um novo elemento sem duplicar
	cout<<"emplace_hit para incerir o 20";
	n1.emplace_hint(n1.begin(),20);
	for(auto g:n1){
		cout<<g<<"\n";
	}
	//find para achar um elemento em uma determinada posição 
	cout<<"tentando achar  78"<<"\n";
	set<int>::iterator n;
	n=n1.find(78);
	cout<<"esta na posição "<<*n<<"\n";
	//count para ver se o elemento adicionado esta na estrutura
	
	cout<<"digite um elemento do set: ";
	cin>>y;
	if(n1.count(y)){
		cout<<"Este elemento esta no set";
	}
	else{
		cout<<"Este elemento não esta no set";
	}
	
	return 0;
}
