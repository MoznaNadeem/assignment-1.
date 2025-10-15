#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    float num1,num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    cout<<fixed<<setprecision(3);
    cout<<"sum:"<<num1+num2<<endl;
    cout<<"difference:"<<num1-num2<<endl;
    cout<<"product:"<<num1*num2<<endl;
    cout<<"quotient"<<num1/num2<<endl;
    
    int n1 = static_cast<int>(num1);
    int n2 = static_cast<int>(num2);
    //after casting to integers decimal parts are removed so the results are changed
    cout<< "After casting the result:" << endl;
    cout<< "num1 as int: " << n1 << endl;
    cout<< "num2 as int: " << n2 << endl;
    cout<<"sum:"<<n1+n2<<endl;
    cout<<"difference:"<<n1-n2<<endl;
    cout<<"product:"<<n1*n2<<endl;
    cout<<"quotient"<<n1/n2<<endl;
    return 0;
}
