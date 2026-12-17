#include <iostream>
#include<climits>
using namespace std;

class student{
    public:
    string name;
    int age;
    void setAge(int a){
        age = a;
    }
    void getAge(){
        cout << age;
    } 

};
int main(){
    student s1;
    student s2;

    s1.setAge(20);
    s1.getAge();
}