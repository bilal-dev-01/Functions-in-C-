#include<iostream>
using namespace std;


void PrintPrimeNumbers()
{
    for (int i = 2; i <= 100; i++)
    {
       int count = 0;
       for(int n=1; n<=i ; n++){
        if(i%n==0)
         count++;
    
       }

       if(count==2){

        cout << i << "  ";
       }
       
        }
        cout << endl;
        
    
    
}

int main(){

    PrintPrimeNumbers();

}
