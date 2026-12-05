#include<iostream>
using namespace std;

   void CheckVoteEligibility(int age){

    if(age>=18){
        cout << "your are Eligiable for vote" << endl;
    }
    else
    cout << "your are not Eligiable for vote" << endl;
    
   }

   
  int main()
{
  int age;
 cout << "Enter Your Age: ";
 cin >> age;
 CheckVoteEligibility(age);
    

}