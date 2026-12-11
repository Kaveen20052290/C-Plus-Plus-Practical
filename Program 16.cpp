#include <iostream>
#include <iomanip>
using namespace std;
int main()  {
  float length,width,area,perimeter;

  cout<<"Enter length (cm):";
  cin>>length;
  cout<<"Enter Width (cm):";
  cin>>width;

  area=length*width;
  perimeter=2*(length + width);

  cout<<fixed<<setprecision(2);
  cout<<"Area is ="<<area<<" cm^2"<<endl;
  cout<<"Perimeter is ="<<perimeter<<"cm"<<endl;
  return 0;
}
