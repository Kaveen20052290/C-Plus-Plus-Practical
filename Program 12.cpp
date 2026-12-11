#include <iostream>
#include <cmath>
using namespace std;
int main () {
  int a,b;
  cout<<"Enter First Number(a):";
  cin>>a;
  cout<<"Enter Second number(b):";
  cin>>b;

  cout<<"--------------ARITHMETIC OPERATIONS--------------"<<endl;
  cout<<"Addition               :"<<a+b<<endl;
  cout<<"Subtravtion            :"<<a-b<<endl;
  cout<<"Multiplication         :"<<a*b<<endl;
  cout<<"Division               :"<<(double)a/b<<endl;
  cout<<"Modulus (Remainder)    :"<<a%b<<endl;
  cout<<"Power (a^b)            :"<<pow(a,b)<<endl;
  cout<<"Average of Two Number  :"<<(a+b)/2.0<<endl;
  cout<<"Square of First Number :"<<a*a<<endl;
  cout<<"Cube of Second Number  :"<<b*b*b<<endl;
  cout <<"Equality (a==b)       :"<<(a==b)<<endl;
  cout<<"Maximum Number         :"<<max(a,b)<<endl;
  cout<<"Minimum Number         :"<<min(a,b)<<endl;
  cout<<"-------------------------------------------------";
      return 0;
}
