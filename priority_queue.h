#include <iostream>
using namespace std;


class Node{
	public:
	Node* next=nullptr;
	Node* prev=nullptr;
	int value;
	int key;
	Node(int key1,int data) {
		value=data;
		key=key1;
	}
};
class priorityqueue{
private:
	Node* head=nullptr;
	Node* tail=nullptr;
public:

	void push(int key,int val){
		cout<<"pushi mej"<<endl;
		Node* temp=head;
		cout<<"haytararel temp"<<endl;
		Node* x=find(key);
		cout<<"haytararel"<<endl;
		if(x!=nullptr){
			cout<<"ubdate key"<<endl;
			x->value=val;
			cout<<x->value<<endl;
			return;
		}
		cout<<"pushi mej u key chi krkrnvel"<<endl;
		Node* a=new Node(key,val);
			if(head==nullptr){
				cout<<"mi hati depq"<<endl;
				tail=a;
				head=a;
			}else{
				if(val<=head->value){
					head->prev=a;
					a->next=head;
					head=a;
				}else if(val>=tail->value){
                                	tail->next=a;
                                	a->prev=tail;
                                	tail=a;
                        	}else{
					cout<<"pushi mej mijin depq"<<endl;
					while(val>=temp->value){
						temp=temp->next;
					}
					Node* k=temp->prev;
					temp->prev=a;
					k->next=a;
					a->prev=k;
					a->next=temp;

				}
			}
	}
	void print(){
	 	Node* temp=head;
		while(temp!=nullptr){
			cout<<temp->value<<","<<temp->key<<endl;
			temp=temp->next;
		}
	}
	Node* find(int key){
		cout<<"find i mej"<<endl;
		Node* temp=head;
		cout<<"tempi stextzum"<<endl;
		while(temp!=nullptr){
			cout<<"while mej"<<endl;
			if(temp->key==key){
				cout<<"nulli depq"<<endl;
				return temp;
			}else{
				cout<<"araji depq"<<endl;
				temp=temp->next;
			}
			
		}
		return nullptr;
	}
	bool datark(){
		if(head==nullptr){
			return true;
		}else{
			return false;
		}
	}

};
