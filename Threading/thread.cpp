
#include <iostream>
// #include <mutex>
#include <thread>
using namespace std;
void printstar(char symbol){
    for(int i=0;i<200;i++){
        cout<<symbol;
    }
}
void printdiff(int val1){
    for(int i=0;i<val1;i++){
        cout<<"- ";
    }
}

int main(){
 
 thread worker2(printdiff,200);
 thread worker1(printstar,'o');
//   worker1.join();
//     worker2.join();
  system("pause>null");
 return 0;

}