#include <iostream>
using namespace std;
int reverse(int num) {
    if (num<10) {
        cout << num << endl;
        return 0;
    }
    else {
        cout<<num%10;
        reverse(num/10);
    }
}
int main() {
    int num;
    cin>>num;
    reverse(num);
    return 0;

}