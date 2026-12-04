#include<iostream>
using namespace std;

float ConvertIntoCelcius(float F);
int main()
{

 float Temp = ConvertIntoCelcius(70);
 cout << "Result = " << Temp << endl;

}


float ConvertIntoCelcius(float F ){
    float ans = (F-32)*5/9;
    return ans;
}