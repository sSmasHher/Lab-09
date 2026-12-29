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
    string firstName, firstHabit;
    string secondName, secondHabit;
    int firstCount;
    int secondCount = 0;

    cout << "First app name: ";
    getline(cin, firstName);

    cout << "Entries: ";
    cin >> firstCount;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Habit: ";
    getline(cin, firstHabit);

    cout << "Second app name: ";
    getline(cin, secondName);

    cout << "Entries: ";
    cin >> secondCount;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Habit: ";
    getline(cin, secondHabit);

    HabitTracker first(firstName, firstCount, firstHabit);
    HabitTracker second(secondName, secondCount, secondHabit);

    cout << first.getHabit() << endl;
    cout << second.getHabit() << endl;

    first.addEntry();

    printCard(first);
    printCard(second);

    return 0;
}