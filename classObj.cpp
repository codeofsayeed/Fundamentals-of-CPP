#include <iostream>
using namespace std;
/*
class Book{
    public: int price;
};

int main(){
    Book b1,b2,b3;

    b1.price=200;
    b2.price=300;
    b3.price=500;

    cout<< b1.price<<endl;
    cout<< b2.price<<endl;
    cout<<b3.price<<endl;

    return 0; 
}
*/
 class Student{
    public:
    // these are Data Members
       string name;
       int roll;
       float gpa;

       //These are called Member Function
       void displayInfo(){
           cout<< "Name: " <<name << endl;
           cout<< "Roll: " << roll << endl;
           cout<< "CGPA: " << gpa << endl;
       }
 };
 
 int main(){
    Student s1; //Object Creation

    //Data Member Assignment
    s1.name="Mr. Karim";
    s1.roll=220123;
    s1.gpa=3.87;

    s1.displayInfo();

    return 0;
 }
