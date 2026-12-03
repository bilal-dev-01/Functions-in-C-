#include<iostream>
using namespace std;

char lowercase_to_Uppercase(char input){
    int ans = input - 'a' + 'A';
    return ans;
}

int main()
{

 char result = lowercase_to_Uppercase('k');
 cout << "Result = " << result << endl;

}