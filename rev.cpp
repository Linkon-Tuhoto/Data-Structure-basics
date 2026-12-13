#include <iostream>
using namespace std;

/*int main() {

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
}*/
//Write a C++ program that accepts 10 examination marks and performs the following:
//1. Stores the marks in an array.
//2. Displays all the marks.
//3. Calculates the total marks.
//4. Calculates the average.
//5. Identifies the highest mark.
//6. Identifies the lowest mark.
//Test your program with:

//65, 70, 45, 80, 90, 55, 60, 75, 85, 95

int main() {
    int marks[10];
    double total = 0;
    double average;

    for (int i = 0; i < 10; i++){
        cout << "Enter your marks " << i + 1 << ":";
        cin >> marks[i];
    }

    double highest = marks[0];
    double lowest = marks[0];

    for ( int i = 0; i < 10; i++){
        total += marks[i];
    }

    average = (double)total / 10;

    for(int i = 0; i < 10; i++){
        if(marks[i] > highest){
            highest = marks[i];
        }
        if (marks[i] < lowest){
            lowest = marks[i];
        }
    }

    cout << "The total marks are : " << total << endl;
    cout << "The average of the marks is : " << average << endl;
    cout << "The highest marks are : " << highest << endl;
    cout << "The lowest marks are : " << lowest << endl;
}