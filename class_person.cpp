#include<iostream>
using namespace std;
class Person{
	private:
	string name;
	string surname;
	int age;

public:
	
	Person(string name1,string surname1,int age1){
		cout<<"ereq parametranoc constructori kanch"<<endl;
		name=name1;
		surname=surname1;
		age=age1;
	}
	Person(){// defaut or non-argument constructor
		cout<<"default kam non-argument constructori kanch--"<<endl;
	}

	Person(Person& x){
		cout<<"--copy constructori kanch--"<<endl;
		name = x.name;
		surname = x.surname;
		age = x.age;
	}
		

	void print(){
		cout<<"name "<<name<<endl;
		cout<<"surname "<<surname<<endl;
		cout<<"age "<<age<<endl;
	}
	Person operator=(Person& y){
		cout<<"operatori kanch"<<endl;
		name=y.name;
		surname=y.surname;
		age=y.age;
		return *this;//razminovka this kam dereference this
	}

};
int main(){
	Person kk("Armen","Araqelyan",20);
	Person k=kk;
	k = kk; // k = k.operator=(kk)
 	k.print();
	return 0;
}
