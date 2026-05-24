        
#include <iostream>
using namespace std;
class Node {
public:
	Node* next=nullptr;
        Node* prev=nullptr;
        int  value;
        Node(int data){
                value=data;
        }
};

class linkedlist {
private:
        Node* head=nullptr;
        Node* tail=nullptr;
public:
	linkedlist(){
		cout<<"default or non-argument constructor's call--"<<endl;
	}
        void push_front(int val) {
                Node* a =new Node(val);
                if(head==nullptr) {
                        head=a;
                        tail=a;
                } else {
                        head->prev=a;
                        a->next=head;
                        head=a;
                }
        }

	void push_back(int val) {
                Node* a =new Node(val);
                if(head==nullptr) {
                        head=a;
                        tail=a;
                } else {
                        tail->next=a;
                        a->prev=tail;
                        tail=a;
                }
        }

        void print(){
            Node* a= head;
            while(a!=nullptr){
                cout<<a->value<<endl;
                a=a->next;

            }

        }
	void jnjel_skzbic(){
		if(head!=nullptr){
	        	if(head!=tail){
	            		head=head->next;
				Node* i =head;
				delete head->prev;
				head->prev=nullptr;
	        	}else{
				delete head;
				head=nullptr;
				tail=nullptr;
	        	}
	    	}
	}
	 void jnjel_verjic(){
                if(tail!=nullptr){
                        if(head!=tail){
                        	tail=tail->prev;
				delete tail->next;
				tail->next=nullptr;
                        }else{
				delete tail;
				tail=nullptr;
				head=nullptr;	
                        }
                }
        }
	~linkedlist(){
		cout<<"--destructori kanch skizb--"<<endl;
		while(head!=nullptr){
			if(head!=tail){
				head=head->next;
                        	delete head->prev;
				head->prev=nullptr;
			}else{
				delete head;
				head=nullptr;
				tail=nullptr;//animast
			}

		}
		cout<<"_--destructori kanchi verje ---"<<endl;
	}
	linkedlist& operator=(linkedlist& y){  //linkedlist a,linkedlist b; a=b; a = a.operator=(b); temp_a= a; a = temp_a;
		Node* i=y.head;
		while(i!=nullptr){
			push_back(i->value);
			i=i->next;
		}
		return *this;
		
	}

	linkedlist(linkedlist& y){
		Node* i=y.head;
                while(i!=nullptr){
                        push_back(i->value);
                        i=i->next;
                }
	}
			

};
int main()
{ 
	if(true){
    		linkedlist i;
    		i.push_front(12);
    		i.push_front(13);
    		i.push_front(23);
    		i.push_front(15);
    		i.push_front(32);
    		i.push_front(45);
    		i.push_front(67);
    		i.push_front(123);
    		i.push_front(63);
    		i.push_front(76);
    		i.push_front(21);

		linkedlist z;
		z=i;//veragrman operatory kanch
		cout<<"z-i print"<<endl;
		z.print();
		linkedlist a=i;//copy constructory kanch
		cout<<"a-i print"<<endl;
		a.print();
		cout<<"--------------"<<endl;	
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
    		i.jnjel_skzbic();
		i.print();
		/*
		X x;
		X y;
		x = y; //veragrman operator
		       //
		X x = y; //copy constructor  
		*/

	}
	cout<<"---if-ic heto--"<<endl;
return 0;
}


