// Roll No: MT26030
// Name: Arush Samanth

#include "basicIO.h"

class StudentInfo {
private:
    char name[100];
    int age;

public:
    void readName() {
        io.outputstring("Enter your name: ");
        io.inputstring(name, 100);
    }

    void readAge() {
        io.outputstring("Enter your age: ");
        age = io.inputint();
    }

    void displayData() {
        io.outputstring("\nName: ");
        io.outputstring(name);

        io.outputstring("\nAge: ");
        io.outputint(age);

        io.outputstring("\n");
    }

    bool confirmData() {
        char response[10];

        while (true) {
            io.outputstring("\nIs this information correct? (y/n): ");
            io.inputstring(response, 10);

            if (response[0] == 'y' || response[0] == 'Y') {
                return true;
            }

            if (response[0] == 'n' || response[0] == 'N') {
                return false;
            }

            io.outputstring("Invalid response. Please enter y or n.\n");
        }
    }
};

extern "C" int main() {
    StudentInfo student;

    io.activateInput();

    student.readName();
    student.readAge();
    student.displayData();

    if (student.confirmData()) {
        io.outputstring("Information confirmed.\n");
    } else {
        io.outputstring("Information not confirmed.\n");
    }

    return 0;
}
