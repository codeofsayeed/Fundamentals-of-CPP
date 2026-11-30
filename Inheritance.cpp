#include<iostream>
using namespace std;

/*
class Animal{
    public:
       void eat(){
        cout << "Animal eats food.";
       } 
};
class Dog : public Animal{

};

int main(){
    Dog d;
    d.eat();

    return 0;
}
*/

class Vehicle{
    public:
      string brand="Toyota";

    void honk(){
        cout << "Beep Beep!"<<endl;
    }
};
class Car : public Vehicle{
     public:
       string model="Corolla";
     
};

int main(){
    Car myCar;
     myCar.honk();
     cout << myCar.brand << " " << myCar.model;

    return 0;
}