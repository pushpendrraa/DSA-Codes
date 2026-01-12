#include<iostream>
#define maxsz 50
using namespace std;
int arr[maxsz];
int createarray(int arr[] ,int sz){
	for(int i=0;i<sz;i++){
		cout<<"enter the"<<i <<"element:"<<endl;
		cin>>arr[i];
	}
 
}
int display(int arr[],int sz ){
	
	for(int i=0;i<sz;i++){
		cout<<arr[i];
	return 0;
}
}
int insertitem(int arr[],int sz){
	int ps;
	cout<<"enter the position";
	cin>>ps;
	int val;
	cout<<"enter value that you want to add";
	cin>>val;
	
	
}

int main(){
	
	int sz;
	cout<<"enter the size of array";
	cin>>sz;
	if(sz>50||sz<1){
		cout<<"invalid size";
		return 0;
		
	}
	int arr[sz];
	int a;
	cout<<"enter case:";
	cin>>a;
	switch(a){
		
	case 1:createarray(arr,sz);
	
	
	case 2:display(arr,sz);
	break;
	case 3:insertitem(arr,sz);
	break;
//	case 4:deleteitem(arr,sz);
//	break;
	return 0;

}
}
