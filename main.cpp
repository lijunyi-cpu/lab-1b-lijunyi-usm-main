/*Lab 1B*/
/*Write the program description*/
/*Name: Write your full-name here*/
/*USM Email: abc123@student.usm.my*/
/*GitHub Username: abc123*/
/*Matric No.: 987654*/

#if __linux__                                           //DO NOT EDIT OR REMOVE
    #define CATCH_CONFIG_RUNNER                         //DO NOT EDIT OR REMOVE
    #include "catch.hpp"                                //DO NOT EDIT OR REMOVE
    int runCatchTests(int argc, char* const argv[]){    //DO NOT EDIT OR REMOVE
        return Catch::Session().run(argc, argv);}       //DO NOT EDIT OR REMOVE
#endif                                                  //DO NOT EDIT OR REMOVE

#include<iostream>

#include<cmath>

using namespace std;

#include "main.hpp"                                     //Use this header file for all the functions' declaration
//Add any required header file(s)

int main(int argc, char* const argv[]){                 //DO NOT EDIT OR REMOVE
    #if __linux__                                       //DO NOT EDIT OR REMOVE
        return runCatchTests(argc, argv);               //DO NOT EDIT OR REMOVE
    #endif                                              //DO NOT EDIT OR REMOVE
    //add and complete your codes after this line
    double a;
    double b;
    double c;
    cout << "What is the length of the first side of triangle in meter?\n";
    cin >> a;
    cout << "What is the length of the second side of the triangle in meter?\n";
    cin >> b;
    cout << "What is the length of the third side of the triangle in meter?\n";
    cin >> c;
    double s = get_s(a,b,c);
    double area = get_area(s,a,b,c);
    cout << "The size of area A is " << area << " squared meter";
    return 0;
}

double get_s(double A, double B, double C){
    return (A+B+C)/2;
}

double get_area(double S, double A, double B, double C){
    double area1 = sqrt((S*(S-A)*(S-B)*(S-C)));
    return area1;
}

double sqrt(double a1);






