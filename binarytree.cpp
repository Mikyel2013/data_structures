#include <iostream>
using namespace std;
class Node {
public:
	Node* right=nullptr;
	Node* left=nullptr;
	int value;
	Node(int data) {
		value=data;
	}
};

class binarytree {
private:
	Node* root=nullptr;
public:
	void add(int val, Node* t) {
		if(t==nullptr) {
			root = new Node(val);
			return;
		} else {
			 if(val>t->value) {
				if(t->right!=nullptr) {
					add(val,t->right);
				} else {
					t->right=new Node(val);
				}
			} else {
				if(t->left!=nullptr) {
					add(val,t->left);
				} else {
					t->left=new Node(val);
				}
			}
		}
	}

	void add_recursive(int val) {
		add(val, root);
	}
	void print_recursive(Node* t) {
		if (t!=nullptr) {
			print_recursive(t->right);
			cout<<t->value<<endl;


	void print<S-F11
	}
	void print() {
		print_recursive(root);
	}
	~binarytree(){
		jnjel(root);
	}
	void jnjel(Node* t){
		if(t!=nullptr){
			jnjel(t->left);
			jnjel(t->right);
			delete t;
		}
	
	}
	
	binarytree& operator=(binarytree& y){
		cout<<"veragrmanop1"<<endl;
		veragrum(y.root);
		cout<<"veragrmanop2"<<endl;
		return *this; //razminovka , dereference
	}
	void veragrum(Node* temp){
		cout<<"veragrum"<<endl;
		if(temp!=nullptr){
			//cout<<"veragrman1"<<endl;
			add(temp->value,root);
			//cout<<"veragrum2"<<endl;
			veragrum(temp->right);
			//cout<<"veragrman4"<<endl;		
			veragrum(temp->left);
			//cout<<"veragrman5"<<endl;
		}	
		cout<<"veragrman6"<<endl;	
	}
	bool operator==(binarytree& x){
		bool i=havasarum(root,x.root);
		cout<<"havsrop"<<endl;
		return i;
		cout<<"havsrop1"<<endl;
	}
	bool havasarum(Node* temp1,Node* temp2){
		bool result;
		cout<<"havsr1"<<endl;
		if(temp1==nullptr and temp2==nullptr){
			return true;		
		}
		
		if((temp1!=nullptr and temp2==nullptr) or (temp1==nullptr and temp2!=nullptr)){
			return false;			
		}
	        cout<<"havsr2"<<endl;	

		if(temp2->value!=temp1->value){
			return false;
		}

		cout<<"havsr3"<<endl;
		bool aj=havasarum(temp1->right,temp2->right);
		if(!aj){
                        cout<<"havsr4"<<endl;                                                                                                                                                      
			return false;
 		}else{
			bool dzax=havasarum(temp1->left,temp2->left);
			return dzax;
			cout<<"havsr5"<<endl;
		}
		//core dumpy coutnerrov gtbnel	
	}
};
int main() {
	binarytree a;
	a.add_recursive(67);
	a.add_recursive(59);
	a.add_recursive(505);
	a.add_recursive(50);
	a.add_recursive(60);
	a.add_recursive(52);
	a.add_recursive(20);
	a.print();
	cout<<"main"<<endl;
	binarytree f;
	cout<<"maintest1"<<endl;
	f=a; // f = f.operator=(a);
	cout<<"main maintest1-ic heto "<<endl;
	if(f==a){
		cout<<"havasar en"<<endl;
		cout<<"main2"<<endl;
	}
	f.print();
	cout<<"main3"<<endl;
	

return 0;
}
