// polymorphism means one name many form
// we have two type of poly first compile-time poly second run-time poly  
// RUNTIME POLY IS ON SECOND .CPP ***********************************************
// compile-time   have also two type 1. function overloading 2. operator overloading
// funtion overloading means creating multiple fucntion with the same name but diff parameters

#include<iostream>

class Calu{
    public:
    int add(int a, int b){
        return a+b;
    }
    int add(int a, int b,int c){
        return a+b+c;
    }
    double add( double a,double b){
        return a+b;
    }
};
// operator overloading
// op means giving an existing operator a special meaning for user-defined object
class Number{
    public:
    int val;
    Number(int v){
        val = v;
    }
    Number operator+(Number obj){
        return Number(val + obj.val);
    }
};
int main(){
    // function overloading 
    Calu obj;
    std:: cout<< obj.add(10,30)<< std::endl;       // output 40
    std:: cout<< obj.add(70,80,50)<< std::endl; // output 200
    std:: cout<< obj.add(2.5,3.5)<< std::endl; // output 6
    // operator overloading
    Number a(10), b(30);
    Number c = a +b;
    std:: cout<< c.val;  // output is 40

}