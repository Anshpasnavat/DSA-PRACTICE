#include <iostream>
#include<climits>
using namespace std;

class student{
    public:
    string name;
    int age;

    void display(){
        cout << name << age << endl;
    }

};
int main(){
    student s1;
    student s2;

    s1.name = "aman";
    s1.age = 21;

    s2.name = "rohan";
    s2.age = 22;

    s1.display();
    s2.display();
}