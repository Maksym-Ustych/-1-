#include <iostream>
#include <list>
using namespace std;

class NumberList {
private:
    list<double> data;

public:
    void input() {
        int n;
        cout << "Enter n: ";
        cin >> n;

        double x;
        cout << "Enter elements:\n";
        for (int i = 0; i < n; i++) {
            cin >> x;
            data.push_back(x);
        }
    }

    void process() {
        bool hasLessThanMinusThree = false;

        for (double x : data) {
            if (x < -3) {
                hasLessThanMinusThree = true;
                break;
            }
        }

        if (hasLessThanMinusThree) {
            for (double& x : data) {
                if (x < 0) {
                    x = x * x;
                }
            }
        }
        else {
            for (double& x : data) {
                x *= 0.1;
            }
        }
    }

    void printReverse() {
        cout << "Result (reverse order): ";
        for (auto it = data.rbegin(); it != data.rend(); ++it) {
            cout << *it << " ";
        }
        cout << endl;
    }
};

int main() {
    NumberList obj;
    obj.input();
    obj.process();
    obj.printReverse();
    return 0;
}