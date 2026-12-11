#include <iostream>
#include <iomanip>
using namespace std;

int main() {
   double x=9;
   double y=9.5;

   cout <<fixed <<setprecision(2);
   cout<<x<<"\n"; // 9.00
   cout<<y<<"\n"; //9.50

   double myNum = 3.14159;

   cout<<fixed<<setprecision(2)<<myNum<<"\n"; //3.14
   cout<<fixed<<setprecision(3)<<myNum<<"\n"; //3.142
   cout<<fixed<<setprecision(0)<<myNum<<"\n"; //3

   double mynum=2.1345;
   cout<<setprecision(3)<<mynum;
   return 0;
}
