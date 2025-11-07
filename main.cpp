/*Lab 1C*/
/*Write the program description*/
/*Name: Write your full-name here*/
/*USM Email: abc123@student.usm.my*/
/*GitHub Username: abc123*/
/*Matric No.: 987654*/

/*Lab 1C*/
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
    double x1;
    double y1;
    double x2;
    double y2;
    cout << "What is the x1?\n";
    cin >> x1;
    cout << "What is the y1?\n";
    cin >> y1;
    cout << "What is the x2?\n";
    cin >> x2;
    cout << "What is the y2?\n";
    cin >> y2;
    double d = get_distance(x1,y1,x2,y2);
    cout << "The distance between the 2 points: " << d << endl;
    //add and complete your codes after this line
    return 0;
}

double get_distance(double A, double B, double C, double D){
    double dx = pow((C-A));
    double dy = pow(D-B);
    double dis = sqrt((dx+dy));
    return dis;
}

double pow(double DX);
double pow(double DY);
double sqrt(double DA);
