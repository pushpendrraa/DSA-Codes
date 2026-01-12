#include<iostream>
using namespace std;
int arr[10];
int i=0;

class Stack{
    public:

    void push(int val){
        arr[i]=val;
        i++;
    }
    void pop(){
        i--;
        
    }
    int top(){
        return arr[i];
    }
    bool empty(){
        if(i==0) return true;
        else {
            return false;
        }
    }


};

int main(){

    Stack s;

    s.push(10);
     s.push(20);
      s.push(30);
      s.pop();
      s.push(40);
      s.push(50);
      s.push(70);

      while(!s.empty()){

        cout<<s.top()<<" ";
        s.pop();
      }
      return 0;
      
    
}