
#include<iostream>
#include<cmath>
using namespace std;

double calculateSIP(double monthlyInvestment, double annualRate, int years)
{
    double monthlyRate = annualRate / 12 / 100;
    int months = years * 12;

    double totalValue;

    if(monthlyRate == 0)
    {
        totalValue = monthlyInvestment * months;
    }
    else
    {
        totalValue = monthlyInvestment *
        (pow(1 + monthlyRate, months) - 1) /
        monthlyRate * (1 + monthlyRate);
    }

    return totalValue;
}

int main()
{
    double monthlyInvestment, annualRate;
    int years;

    cout << "Enter Monthly Investment: ";
    cin >> monthlyInvestment;

    cout << "Enter Annual Return Rate (%): ";
    cin >> annualRate;

    cout << "Enter Investment Period (Years): ";
    cin >> years;

    double futureValue = calculateSIP(monthlyInvestment, annualRate, years);

    double investedAmount = monthlyInvestment * years * 12;

    cout << "\nTotal Investment = " << investedAmount << endl;
    cout << "Future Value = " << futureValue << endl;
    cout << "Estimated Profit = " << futureValue - investedAmount << endl;

    return 0;
}
