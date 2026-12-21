#include <iostream>
using namespace std;
int main()
{
    double sales = 95000;
    cout << "Sales: $" << sales << endl;

    const double StateTaxRate = .04;
    double StateTax = sales * StateTaxRate;
    cout << "State tax: $" << StateTax << endl;

    const double CountyTaxRate = .02;
    double CountyTax = sales * CountyTaxRate;
    cout << "County tax: $" << CountyTax << endl;

    double TotalTax = StateTax + CountyTax;
    cout << "Total tax: $" << TotalTax;
    
    return 0;
}