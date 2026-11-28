// COMPILE TIME POLYMORPHISM  
// function orverrriding happens when a child class provides its won implementation of a funciton alreday 
// defined in its parent class

#include<iostream>

class Animal{
    public:
    virtual void sound(){
        std::cout<<"Animal makes sound \n";
    }
};

class Dog: public Animal{
    public:
     void sound() override{
        std::cout<<"Dog bark bark! \n";
     }
};
class Cat: public Animal{
    public:
     void sound() override{
        std::cout<<"Cat Meow! meow! \n";
     }
};

int main(){
    Animal* ptr;
    Dog d;
    Cat c;

    ptr = &d;
    ptr -> sound();
    ptr = &c;
    ptr -> sound();

    //output  Dog bark bark!
    //output  Cat Meow! meow! 
}