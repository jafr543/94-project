#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float readpositivenumber(string message){
float number=0;
do{
cout << message << " ";
cin >> number;
}while(number<=0);
return number; }


float totalbillaftertax(float totalbill){
totalbill=totalbill*1.1;
 totalbill=totalbill*1.16;
 return totalbill;
}

float calculatetheremaindr(float totalbill,float totalcashpaid){

return totalcashpaid - totalbill; }

int main(){

float totalbill = readpositivenumber("pleas enter bill:");
 totalbill = totalbillaftertax(totalbill);
 cout << "total bill after calculate the tax and service: " << totalbill << endl;
float totalpaid = readpositivenumber("\npleas enter total cash paid:");
cout << endl;
cout << "total bill = " <<  totalbill << endl;
cout << "total cash paid = " << totalpaid << endl;
cout << "*******************************" << endl;
cout << "the remainder = " << calculatetheremaindr(totalbill,totalpaid) << endl;}
