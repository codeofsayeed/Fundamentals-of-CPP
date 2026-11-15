#include <iostream>
using namespace std;

int main(){
//if-else    
/*
    int age=23;
    if(age>=18){
        cout<<"U're eligible to vote";
    }else{
        cout<<"U're not eligible to vote";
    }
*/
//else-if ladder
/*
int marks=90;
if(marks>=85){
    cout<<"A+";
}else if(marks>=70){
    cout<<"A";
}else if(marks>=60){
    cout<<"A-";
}else{
    cout<<"FAIL!!!!!";
};
*/
char grade='A';
switch(grade){
    case 'A':
    cout<<"Excellent";
    break;
    case 'B':
    cout<<"Good";
    break;
    case 'C':
    cout<<"Average";
    break;
    default:
    cout<<"Invalid grade";
    break;
}

    return 0;
}