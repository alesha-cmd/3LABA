#include "Demo.h"
#include <vector>
#include <memory>
#include "Sum.h"
#include "cubeSum.h"
#include "sqrtSum.h"
#include <iostream>
using namespace std;

void EarlyBindig() {    // Раннее связывание
    int N = 10;

    Summator Sum;
    SqrtSummator SqrtSum;
    CubeSummator CubeSum;

    int result1 = Sum.Sum(N);
    cout << "Обычный суматор: " << result1 << endl;

    int result2 = SqrtSum.Sum(N);
    cout << "Квадротичный суматор: " << result2 << endl;

    int result3 = CubeSum.Sum(N);
    cout << "Кубический суматор: " << result3 << endl;
}
void LateBindig() {     //Позднее связывание
    int N = 15;

    vector<Summator*> summators;
    summators.push_back(new Summator);
    summators.push_back(new SqrtSummator);
    summators.push_back(new CubeSummator);

    for (int i = 0; i < summators.size(); i++) {
        int result = summators[i]->Sum(N);
        if (i == 0) {
            cout << "Суматор: " << result << endl;
        }
        else if (i == 1) {
            cout << "Квадротичный: " << result << endl;
        }
        else {
            cout << "Кубический суматор: " << result << endl;
        }
    }
    for (auto* s: summators) {
        delete s;
    }
}