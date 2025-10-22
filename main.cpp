#include <cmath>
#include <iostream>
#include <math.h>

using namespace std;
//problem1
// int power(int a, int b) {
//     if (b==0) return 1;
//     else return a*power(a,b-1);
//
// }
//
//
// int main() {
//     int a,b;
//     cin>>a>>b;
//     cout<<power(a,b);
//     return 0;
// }

//problem2

// #include <cmath>
// int num(int n) {
//     if (n==0) return 0;
//     else return 1+num(n/10);
// }
// int reverse(int n) {
//     if (n<10) return n;
//     int digit=num(n)-1;
//     int ldigit=n%10;
//     return ldigit*pow(10, digit)+reverse(n/10);
//
//
//
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<reverse(n);
//     return 0;
//
// }
//problem3
// #include <cmath>
// int num(int n) {
//     if (n==0) return 0;
//     return 1+num(n/10);
// }
// bool palindrome(int n) {
//     if (n>=0 && n<=9) return true;
//     int digit=num(n);
//     int first=n/pow(10, digit-1);
//     int last=n%10;
//     if (first!=last) return false;
//     int mid=(n%(int)pow(10, digit-1))/10;
//     return palindrome(mid);
//
//
//
// }
// int main() {
//     int n;
//     cin>>n;
//
//     if (palindrome(n))
//         cout<<"true";
//     else
//         cout<<"false";
//     return 0;
// }
//problem4
// #include <cmath>
// bool primeNumber(int n, int a=2) {
//     if (n<2) return false;
//     if (a>sqrt(n)) return true;
//     if (n%a==0) return false;
//     return primeNumber(n, a+1);
// }
// int main() {
//     int n;
//     cin>>n;
//     if (primeNumber(n)) cout<<"true"<<endl;
//     else cout<<"false"<<endl;
//     return 0;
// }
//problem5

// int countDigits(int n) {
//    if (n == 0) return 0;
//     int ldigit=n%10;
//     int count=(ldigit%2==0)?1:0;
//     return count+countDigits(n/10);
//
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << countDigits(n) << endl;
//     return 0;
// }
//problem6
// int product(int n) {
//     if (n==0) return 1;
//     return (n%10)*product(n/10);
//
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<product(n)<<endl;
//     return 0;
// }
//problem7
// bool power(int n) {
//     if (n==1) return true;
//     if (n==0 || n%2!=0) return false;
//     return power(n/2);
//
// }
// int main() {
//     int n;
//     cin>>n;
//     if (power(n)) {
//         cout<<"true"<<endl;
//
//     }else
//         cout<<"false"<<endl;
//
//     return 0;
// }
//problem8
// int increase_number(int number) {
//     if (number<10) return true;
//
//     int last_digit = number%10;
//     int next_digit = (number/10)%10;
//
//     if (next_digit >= last_digit) return false;
//
//     return increase_number(number%10);
//
// }
// int main() {
//     int number;
//     cin>>number;
//     if (increase_number(number)) {
//         cout<<"true"<<endl;
//     }else
//         cout<<"false"<<endl;
//     return 0;
// }
//problem9
// int count_zeros(int n) {
//
//     if (n == 0) return 1;
//     if (n<10) return 0;
//     if (n%10==0) return 1+count_zeros(n/10);
//     else return count_zeros(n/10);
//
//
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << count_zeros(n) << endl;
//     return 0;
// }
//problem10
// #include <cmath>
// int power(int x, int y) {
//     if (y%2==0) {
//         return pow(x, y/2)*pow(x,y/2);
//     }else
//         return x*power(x, y-1);
// }
// int main() {
//     int x,y;
//     cin>>x>>y;
//     cout<<power(x,y);
//     return 0;
// }