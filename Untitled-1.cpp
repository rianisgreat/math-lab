#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    cout << "ABobob has 2 bucks. Every day it gets multiplied by itself. How much does abobob make after 15 days?" << endl;
    int startval = 2;
    int ans = pow(startval,15);
    cout << "Answer is " << ans << endl;
    cout << "ABobob has 16 bucks. He wants to find the square root of that. How much money does he end up with." << endl;
    int startval2 = 16;
    int ans2 = sqrt(startval2);
    cout << "Answer is " << ans2 << endl;
    cout << "Abobob is researching populations. He finds from his data that there will be 2344.45 on an island in 20 years. How does he floor this."<< endl;
    int startval3 = 2344.45;
    int ans3 = floor(startval3);
    cout << "Answer is " << ans3 << endl;
}
