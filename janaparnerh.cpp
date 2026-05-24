#include<iostream>
#include "priority_queue.h"

using namespace std;

int main(){
	int start;
	int destination;
	cin >> start;
	cin >> destination;
	
	priortiyqueue r;
	r.push(start,0);
	int a[4][4]={{0,0,12,5},{0,0,10,12},{12,10,0,20},{5,12,20,0}};
	string gagatner[]={"Ashtarak","Gyumri","Vanadzor","Erevan"};
	bool stugvatz[]={false,false,false,false};
	int qasher[]={0,0,0,0};
	
	while(!r.datark()){
		//pop anel pq-ic
		//pop arvacic stanal gagati hamare u qashe 
		for(int i=0; i<4; i++){
			
			if(a[i1][i]!=0){
				cout<<gagatner[i1]<<" -ic heravorutuyny "<<gagatner[i]<<" "<<a[i1][i]<<" e "<<endl;
			}
		}
	}									
return 0;
}
