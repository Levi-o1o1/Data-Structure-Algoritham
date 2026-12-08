#include<iostream>
#include<cmath>
#define _USE_MATH_DEFINES
using namespace std;


void greet();
float readRadius();
float findCircumf(float);
void printResult(float,float);
void signOff();

int main(){
    float radius,
          circumf;
   void greet();
    radius = readRadius();
    circumf = findCircumf(radius);
    printResult(radius, circumf);
    signOff();

    return 0;
}


void greet(){
    cout<< "WELCOME TO CIRCUMFERENCE CALCULATION "<<endl;
}

float readRadius(){
    float posInput;
    do{
       cout<< "please enter a positive radius:";
       cin >> posInput;
}while (posInput <=0);
    return posInput;
}

float findCircumf(float radius){
    float circumf;
    circumf = (2*M_PI) * radius;
    return circumf;
}

void printResult(float radius, float circumf){
    cout << "\n you enter the radius:" << radius
         << "\n the circumference of the circle:"<< circumf<<endl;
}
void signOff(){
    cout << "have a great day!"<<endl;
}
