#include <iostream>
#include <string>
using namespace std;

class String {
    string data; 

public:
    String(const string& s = "") : data(s) {}

    String operator*(const String& other) const {
        string result;
        for (char c : data)
            if (other.data.find(c) != string::npos && result.find(c) == string::npos)
                result += c;
        return String(result);
    }

    String operator/(const String& other) const {
        string result;
        for (char c : data)
            if (other.data.find(c) == string::npos)
                result += c;
        return String(result);
    }

    String operator+(const String& other) const {
        return String(data + other.data);
    }

    friend String operator+(const string& s, const String& obj) {
        return String(s + obj.data);
    }

    String& operator++() {
        for (char& c : data) c++;
        return *this;
    }

    String operator++(int) {
        String temp = *this;
        ++(*this);
        return temp;
    }

    bool operator==(const String& other) const { return data == other.data; }
    bool operator!=(const String& other) const { return data != other.data; }
    bool operator<(const String& other) const { return data < other.data; }
    bool operator>(const String& other) const { return data > other.data; }
    bool operator<=(const String& other) const { return data <= other.data; }
    bool operator>=(const String& other) const { return data >= other.data; }

    friend ostream& operator<<(ostream& os, const String& obj) {
        return os << obj.data;
    }
};

int main() {
    String a("Microsoft"), b("Windows");

    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "b + a = " << (b + a) << endl;

    String c = a;
    cout << "c++ = " << c++ << endl;
    cout << "++c = " << ++c << endl;

    cout << "a == b: " << (a == b) << endl;
    cout << "a < b: " << (a < b) << endl;

    return 0;
}
