#include <iostream>
using namespace std;
int main()  {
   int myInt =9;
   double myDouble = myInt; //int to double

   cout <<myDouble<<endl;

   double price =9.99;
   int wholePrice=price;

   cout<<wholePrice<<"\n";


   double mydouble=9.78;
   int myint=static_cast<int>(mydouble);

   cout<<mydouble<<"\n";
   cout<<myint<<"\n";

   int sum=7;
   int count=2;

   double wrong = sum / count;
   double right =static_cast<double>(sum) / count;

   cout <<wrong<<"\n";
   cout <<right<<"\n";

   return 0;
   }
