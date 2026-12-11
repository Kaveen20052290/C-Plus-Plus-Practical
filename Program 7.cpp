#include <iostream>
#include <string>
using namespace std;
int main () {
  double height=1.65;
  char grade ='A';
  float weight = 54.5f;
  double pi = 3.141592653589793;
  grade='B';
  bool passed= true;
  string name= "Kaveen";

  cout<<"Height:"<<height<<",Size of Height="<<sizeof(height)<<endl;
  cout<<"Grade:"<<grade<<",Size of Grade="<<sizeof(grade)<<endl;
  cout<<"Weight:"<<weight<<",Size of Weight="<<sizeof(weight)<<endl;
  cout<<"Pi:"<<pi<<",Size of Pi="<<sizeof(pi)<<endl;
  cout<<"passed:"<<passed<<",Size of Passed="<<sizeof(passed)<<endl;
  cout<<"Name:"<<name<<",Size of Name="<<sizeof(name)<<endl;
  return 0;
}
