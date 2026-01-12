#include<iostream>
#include<thread>
#include<string>
#include<mutex>
using namespace std;
mutex carMutex;
void drivecar(string driver){
    lock_guard<mutex> lock(carMutex);
    cout<<driver<<" driving the car :"<<endl;
     this_thread::sleep_for(chrono::seconds(3));
    cout<<driver<<" done car driving :"<<endl;
     this_thread::sleep_for(chrono::seconds(1));

}

int main(){

    thread w1(drivecar,"pushpendra");
    thread w2(drivecar,"Aryan");
    
    w1.join();
    w2.join();

 
}