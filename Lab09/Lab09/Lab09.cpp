/***************************
 * Автор: Полудинцев Никита *
 * Вариант: 23              *
 * Название: Лаб 9          *
 ***************************/

#include <iostream>
#include <string>
#include <limits>
using namespace std;

class App {
private:
    string name;
    int count;

public:
    App(string appName, int appCount)
        : name(appName), count(appCount) {
    }

    string getName() {
        return name;
    }

    int getCount() {
        return count;
    }

    void addEntry() {
        count++;
    }

    virtual string describe() {
        return name + ", entries: " + to_string(count);
    }

    virtual ~App() = default;
};

int main() {
    App app("My app", 0);

    app.addEntry();
    cout << app.describe() << endl;

    return 0;
}