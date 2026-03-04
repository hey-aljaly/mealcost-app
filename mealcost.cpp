#include <iostream>
using namespace std;

int main() {
    double mealCost, tipPercent;

    cout << "Enter the meal cost: ";
    cin >> mealCost;

    cout << "Enter tip percentage: ";
    cin >> tipPercent;

    double gst = mealCost * 0.10;
    double afterGST = mealCost + gst;
    double tip = afterGST * (tipPercent / 100);
    double total = afterGST + tip;

    cout << "Before GST and Tip: " << mealCost << endl;
    cout << "After GST: " << afterGST << endl;
    cout << "After GST and Tip: " << total << endl;

    return 0;   
}