#include<iostream>
#include<vector>
using namespace std;
int main(){
	vector<int>meu={6,32,54,18,69,12};
	for(auto c:meu){
		cout<<c<<"\n";
	}
	cout<<"-"<<"\n";
	//size e max_size é o tamanho e o tamanho maximo do vector
	cout<<meu.size()<<"\n";
	cout<<meu.max_size()<<"\n";
	cout<<"-"<<"\n";
	//resize corta o vactor deixando apenas a quantidade esperada nela
	//como podemos ver abaixo o vactor só tem apenas 4 deixando o quinto
	//e o sexto elemento para traz
	meu.resize(4);
	for(auto o:meu){
		cout<<o<<"\n";
	} 
	// empty assim como as array da para ver se esta vazia ou não
	if(meu.empty()){
		cout<<"esta vazia"<<"\n";
	}
	else{
		cout<<"não esta vazia"<<"\n";
	}
	cout<<"-"<<"\n";
	//capacity retorna quantos valores tem no vector
	//shrink_to_fit concerta a capacidade contando apenas
	//os numeros apos a alteração do resize
	meu.shrink_to_fit();
	cout<<meu.capacity();
	cout<<"-"<<"\n";
	//at para chamar um elemento da posição esperada
	cout<<meu.at(2)<<"\n";
	cout<<"-"<<"\n";
	//Ou no modo classico
	cout<<meu[2]<<"\n";
	cout<<"-"<<"\n";
	//back e front .é a mesma coisa do array
	cout<<meu.back()<<"\n";
	cout<<meu.front()<<"\n";
	cout<<"-"<<"\n";
	//push_back para adicionar novos valores 
	meu.push_back(7);
	for(auto l:meu){
		cout<<l<<"\n";
	}
	cout<<"-"<<"\n";
	//pop_back tira o ultimo valor adicionado no vactor no final do vector
	meu.pop_back();
	for(auto k:meu){
		cout<<k<<"\n";
	}
	cout<<"-"<<"\n";
	// insert para colocar novo velor no inicio
	// se o interator estiver apontado no inicio como no exemplo abaixo
	//ou no final se interator for um end
	// se quise botar no meio some o meu.begin ate a posição ideal
	// como por exemplo eu=meu.begin ()+2 que o valor fica na posição 2
	vector<int>::iterator eu;
	eu=meu.begin()+2;
	meu.insert(eu,4);
		for(auto b:meu){
		cout<<b<<"\n";
	}
	cout<<"-"<<"\n";
	//erase faz ao contrario do insert
	//no exemplo asseguir o errase deixa os 3 primeiro do vector
	//e apaga ate o final 
		eu=meu.begin();
	meu.erase(meu.begin()+3,meu.end());
		for(auto b:meu){
		cout<<b<<"\n";
	}
	cout<<"-"<<"\n";
	//swap troca os vector de um para o outro
	vector<int>meu2{45,67,90,51,21,80};
	meu.swap(meu2);
	for(auto a:meu){
		cout<<a<<"\n";
	}
	cout<<"-"<<"\n";
	//clear para limpar o vactor todo 
	meu.clear();
	for(auto m:meu){
		cout<<m<<"\n";
	}
	cout<<"-"<<"\n";
	//emplace adiciona um novo valor sem subtituir ou afetar outro
	meu2.emplace(meu2.begin()+2,3);
	for(auto n:meu2){
		cout<<n<<"\n";
	}
	cout<<"-"<<"\n";
	return 0;
}
