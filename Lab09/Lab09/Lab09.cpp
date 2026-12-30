/*************************************
* Автор:   Полудинцев Никита         *
* Задание: Классы и объекты          *
* Вариант: 23                        *
*************************************/

#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class App {
private:
  string appName;
  int entryCount;

public:
  App(string initialName, int initialCount) : appName(initialName), entryCount(initialCount) {
  }

  string getName() {
    return appName;
  }

  int getCount() {
    return entryCount;
  }

  void addEntry() {
    ++entryCount;
  }

  virtual string describe() {
    return appName + ", entries: " + to_string(entryCount);
  }

  virtual ~App() = default;
};

class HabitTracker : public App {
private:
  string habitName;

public:
  HabitTracker(string initialName, int initialCount, string initialHabit)
    : App(initialName, initialCount), habitName(initialHabit) {
  }

  string getHabit() {
    return habitName;
  }

  string describe() override {
    return "HabitTracker: " + getName() + ", entries: "
      + to_string(getCount()) + ", habit: " + getHabit();
  }
};

bool readTrackerData(string trackerLabel, string& trackerName, int& entryCount, string& habitName) {
  constexpr int maxEntryCount = 1000;
  string countText;
  istringstream countInput;
  char extraSymbol;

  cout << trackerLabel << "\nApp name: ";
  if (!getline(cin, trackerName) || trackerName.empty()) {
    return false;
  }

  cout << "Entries: ";
  if (!getline(cin, countText)) {
    return false;
  }

  countInput.str(countText);

  // Reject non-numeric characters remaining after the integer.
  if (!(countInput >> entryCount) || entryCount < 0 || entryCount > maxEntryCount
    || (countInput >> extraSymbol)) {
    return false;
  }

  cout << "Habit: ";
  if (!getline(cin, habitName) || habitName.empty()) {
    return false;
  }

  return true;
}

void printCard(App& app) {
  // A reference to App preserves the derived object's virtual behavior.
  cout << app.describe() << endl;
}

int main() {
  string firstName, firstHabit;
  string secondName, secondHabit;
  int firstCount;
  int secondCount;

  if (!readTrackerData("First tracker", firstName, firstCount, firstHabit)) {
    cout << "Invalid tracker data";
    return 1;
  }

  if (!readTrackerData("Second tracker", secondName, secondCount, secondHabit)) {
    cout << "Invalid tracker data";
    return 1;
  }

  HabitTracker firstTracker(firstName, firstCount, firstHabit);
  HabitTracker secondTracker(secondName, secondCount, secondHabit);

  cout << "First habit: " << firstTracker.getHabit()
    << "\nSecond habit: " << secondTracker.getHabit() << endl;

  firstTracker.addEntry();
  printCard(firstTracker);
  printCard(secondTracker);

  return 0;
}
