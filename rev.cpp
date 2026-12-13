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

    double highest = prices[0];
    double lowest = prices[0];

    for (int i = 0; i < 10; i++){
        total += prices[i];
    }

    for (int i = 0; i < 10; i++){
        if(prices[i] > highest){
            highest = prices[i];
        }
        if (prices[i] < lowest){
            lowest = prices[i];
        }
    }

    average = (double)total / 10;
    cout << "The total price is : " << total << endl;
    cout << "The average of the prices is : " << average << endl;
    cout << "The highest price is : " << highest << endl;
    cout << "The lowest price is : " << lowest << endl;
    return 0;
}