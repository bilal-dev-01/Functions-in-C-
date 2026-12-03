#include<iostream>
using namespace std;

int multiplication(int x , int y , int z){
    int product = x*y*z;
    return product;
}

int main()
{

 int result = multiplication(4,5,13);
 cout << "Result = " << result << endl;

}