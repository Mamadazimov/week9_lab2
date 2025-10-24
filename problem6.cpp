#include <iostream>
using namespace std;
int numofdigits(int num) {
    if (num == 0) {
        return 0;
    }
    else {
        return 1 + numofdigits(num / 10);
    }
}
int main() {
    int num;
    cin>>num;
    cout<<numofdigits(num)<<endl;
    return 0;
}