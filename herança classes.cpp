#include<iostream>
using namespace std;
class carro{
private:
	int velmax;
	public:
		int rodas;
		int potencia;
		void setVelmax(int vm){
			velmax=vm;
		}
		int getVelmax(){
			return velmax;
		}
		carro(){
			rodas=4;
			potencia=150;
		    setVelmax(200);
	}
		virtual void imp(){
			cout<<"rodas: "<<rodas<<"\n";
			cout<<"potencia: "<<potencia<<"\n";
			cout<<"velmax: "<<velmax;
		}
};
class moto:public carro{
	public:
	moto(){
		rodas=2;
		potencia=50;
		setVelmax(150);
	}
	 void imp(){
	 	    cout<<"rodas: "<<rodas<<"\n";
			cout<<"potencia: "<<potencia<<"\n";
			cout<<"velmax: "<<getVelmax();
		}
};
int main(){
	carro v1;
	v1.imp();
	moto v2;
	v2.imp();
	return 0;
}
