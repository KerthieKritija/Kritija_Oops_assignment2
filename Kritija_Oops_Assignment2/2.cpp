#include <iostream>
#include <string>
using namespace std;

class SimpleMap {
    string keys[50], values[50];
    int count;
public:
    SimpleMap() { count = 0; }
    void set(string k, string v) {
        for (int i = 0; i < count; i++) {
            if (keys[i] == k) {
                values[i] = v;
                return;
            }
        }
        keys[count] = k;
        values[count] = v;
        count++;
    }
    string get(string k) {
        for (int i = 0; i < count; i++) {
            if (keys[i] == k) return values[i];
        }
        return "Not Found";
    }
    void display() {
        for (int i = 0; i < count; i++) {
            cout << keys[i] << " : " << values[i] << endl;
        }
    }
};

int main() {
    SimpleMap m;
    m.set("name", "Kritija");
    m.set("city", "Chennai");
    m.display();
    cout << "City: " << m.get("city") << endl;
    return 0;
}
