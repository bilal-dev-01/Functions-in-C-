#include<iostream>
using namespace std;

   float FindSimpleInterest(float A,float R,float T){
    float SimpleInterest= (A*R*T)/1000;
     return SimpleInterest;

   }
  int main()
{
    float A,R,T;
    cout << "Enter Orignal Amount: ";
    cin >> A;
    cout << "Enter Interest Rate: ";
    cin >> R;
    cout << "Enter Time: ";
    cin >> T;
    float SimpleInterest = FindSimpleInterest(A,R,T);
    cout << "Total Simple Interest = " << SimpleInterest << endl;
    

}