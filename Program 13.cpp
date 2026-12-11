#include <iostream>
#include <string>
using namespace std;
int main () {
  string fullname,address;
  int age;
  char gender;
  float height;
  double weight;
  bool student;

  cout<<"Enter Full Name:";
  getline(cin,fullname);
  cout<<"Enter Age:";
  cin>>age;
  cout<<"Enter Gender (M/F):";
  cin>>gender;
  cout<<"Enter Address:";
  cin.ignore();
  getline(cin,address);
  cout<<"Enter Height (m):";
  cin>>height;
  cout<<"Enter Weight  (kg):";
  cin>>weight;
  cout<<"Are you a student(1/0):";
  cin>>student;

  cout<<"----------PERSONAL INFORMATION----------"<<endl;

  cout<<"Name     :"<<fullname<<endl;
  cout<<"Age      :"<<age<<endl;
  cout<<"Gender   :"<<gender<<endl;
  cout<<"Address  :"<<address<<endl;
  cout<<"Height   :"<<height<<"m"<<endl;
  cout<<"Weight   :"<<weight<<"kg"<<endl;
  cout<<"Student  :"<<student;
   return 0;

  }
