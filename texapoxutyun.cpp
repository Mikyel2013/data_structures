#include<iostream>
using namespace std;

void texapox(int& a, int& b){ // by reference , parametre poxancel hxumov,aysinqn hxvelov originali vra
	int c=a;
	a=b;
	b=c;
	
}

int main(){
	int x = 100;
	int y = 700;
	texapox(x,y);
	cout<<"x = "<<x<<endl;
	cout<<"y = "<<y<<endl;
	
	return 0;
}
