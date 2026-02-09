#include<iostream>
#include<vector>
using namespace std;
int main(){
	vector<string>colecao={"footgogle","lego","fortnite","gormite","hot weels"};
	vector<string>::iterator it;
	int escolha;
	int c;
	it=colecao.begin();
	cout<<"posicao 0:  "<<*it<<"\n";
	it=colecao.end()-4;
	cout<<"posicao 1:  "<<*it<<"\n";
	it=colecao.end()-3;
	cout<<"posicao 2:  "<<*it<<"\n";
	it=colecao.end()-2;
	cout<<"posicao 3:  "<<*it<<"\n";
	it=colecao.end()-1;
	cout<<"posicao 4:  "<<*it<<"\n";
	//Testando o advance
	cout<<"Escolha uma posicao da colecao para printar";
	cin>>escolha;
	it=colecao.begin();
	advance(it,escolha);
	cout<<*it<<"\n";
	//testando o next
	it=colecao.begin();
	for(c=0;c<5;c++){
		cout<<*next(it,c)<<"\n";
	}
	//testando o prev
	it=colecao.end();
	for(c=5;c>-1;c--){
		cout<<*prev(it,c)<<"\n";
	}
	return 0;
}
