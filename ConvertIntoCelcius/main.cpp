#include<iostream>
using namespace std;

float ConvertIntoCelcius(int F ){
    float ans = (F-32)*5/9;
    return ans;
}

int main()
{

 float Temp = ConvertIntoCelcius(70);
 cout << "Result = " << Temp << endl;

}