#include<iostream>
#include<list>
using namespace std;
int main(){
	list<int>num,num2;
	list<int>::iterator m;
	int i;
	int n;
	int n2;
	//valores da nova lista
	num2.push_front(45);
	num2.push_front(60);
	num2.push_front(101);
	//colocando valores da lista original
	for (i=0;i<10;i++){
		cout<<"digite um numero";
		cin>>n;
		num.push_front(n);
	}
	cout<<"digite um numero bonus:  "<<"\n";
	cin>>n2;
	m=num.begin();
	advance(m,2);
	num.insert(m,n2);
	//A função abaixo é para colocar valores de outra lista na lista original
	num.merge(num2);
	//a função abaixo é para apagar o valor que esta depois do iterator
	num.erase(m);
	//a função abaixo é para colocar do menor para o maior
	num.sort();
	for(i=0;i<=13;i++){
		cout<<num.front()<<"\n";
		num.pop_front();
	}
	return 0;
}
