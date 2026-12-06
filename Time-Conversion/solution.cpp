#include <bits/stdc++.h>
using namespace std;

string timeConversion(string s) {
    string period = s.substr(8, 2);
    int hour = stoi(s.substr(0, 2));

    if (period == "AM") {
        if (hour == 12)
            hour = 0;
    }
    else {
        if (hour != 12)
            hour += 12;
    }

    string result = to_string(hour);

    if (hour < 10)
        result = "0" + result;

    return result + s.substr(2, 6);
}

int main() {
    string s;
    cin >> s;

    cout << timeConversion(s);

    return 0;
}
