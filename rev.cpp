#include <iostream>
using namespace std;

int main() {

    int prices[10];
    double total = 0;
    double average;

    cout << "Enter the prices here: " << endl;

    //user enters their prices

    for(int i = 0; i < 10; i++){
        cout<< "Price " << i + 1 << ":";
        cin >> prices[i];
    }

    for (int i = 0; i < 10; i++){
        total += prices[i];
    }

    average = (double)total / 10;
    cout << "The total price is : " << total << endl;
    cout << "The average of the prices is : " << average << endl;
    return 0;
}