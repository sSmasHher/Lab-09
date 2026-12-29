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
class HabitTracker : public App {
private:
    string habit;

public:
    HabitTracker(string name, int count, string habitName)
        : App(name, count), habit(habitName) {
    }

    string getHabit() {
        return habit;
    }

    string describe() override {
        return "HabitTracker: " + getName()
            + ", entries: " + to_string(getCount())
            + ", habit: " + getHabit();
    }
};

void printCard(App& app) {
    cout << app.describe() << endl;
}
int main() {
    HabitTracker first("Morning", 3, "Reading");
    HabitTracker second("Evening", 5, "Walking");

    first.addEntry();

    printCard(first);
    printCard(second);

    return 0;
}