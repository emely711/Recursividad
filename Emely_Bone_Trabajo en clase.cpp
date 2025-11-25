#include<iostream>
using namespace std;

void abrirMuñeca(int numero){
	if(numero==1){
		cout<<"Abra la muneca";
		return;
	}
	for(int i=0;i<=numero;i++){
		cout<<"Abriendo muneca "<<numero<<endl;
	}
}



int main(){
	abrirMuñeca(8);
	return 0;
}






