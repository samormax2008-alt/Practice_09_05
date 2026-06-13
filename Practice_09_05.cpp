#include <iostream>
using namespace std;

//1

//int main() {
//    const int n = 12;
//    double profit[n];
//
//    for (int i = 0; i < n; i++) {
//        cin >> profit[i];
//    }
//
//    double sum = profit[0];
//    double maxP = profit[0];
//    double minP = profit[0];
//
//    int maxMonth = 0;
//    int minMonth = 0;
//
//    for (int i = 1; i < n; i++) {
//        sum += profit[i];
//
//        if (profit[i] > maxP) {
//            maxP = profit[i];
//            maxMonth = i;
//        }
//
//        if (profit[i] < minP) {
//            minP = profit[i];
//            minMonth = i;
//        }
//    }
//
//    cout << "Total revenue: " << sum << "\n";
//    cout << "Average: " << sum / n << "\n";
//    cout << "The longest month: " << maxMonth + 1 << " (" << maxP << ")\n";
//    cout << "The shortest month: " << minMonth + 1 << " (" << minP << ")\n";
//
//     return 0;
//}

//2

//int main() {
//    const int n = 10;
//    int a[n];
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//    }
//
//    for (int i = n - 1; i >= 0; i--) {
//        cout << a[i] << " ";
//    }
//
//    return 0;
//}

//3

//int main() {
//    const int n = 5;
//    double a[n];
//
//    double sum = 0;
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//        sum += a[i];
//    }
//
//    cout << "Perimeter: " << sum;
//
//    return 0;
//}

//4

//int main() {
//    const int n = 9;
//    int a[n];
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//    }
//
//    int write = 0;
//
//    for (int i = 0; i < n; i++) {
//        if (a[i] != 0) {
//            a[write] = a[i];
//            write++;
//        }
//    }
//
//    for (int i = write; i < n; i++) {
//        a[i] = -1;
//    }
//
//    for (int i = 0; i < n; i++) {
//        cout << a[i] << " ";
//    }
//
//    return 0;
//}