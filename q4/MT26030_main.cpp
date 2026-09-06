// Roll No: MT26030
// Name: Arush Samanth
#include "basicIO.h"

extern "C" long syscall6(long number,
                         long arg1,
                         long arg2,
                         long arg3,
                         long arg4,
                         long arg5,
                         long arg6);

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


class StudentList {
private:
    StudentInfo* students;
    int count;

    static const int MAX_NAMES = 100;

public:
    StudentList() {
        students = 0;
        count = 0;
    }

    bool setCount(int number) {
        if (number <= 0) {
            io.outputstring("Invalid number. Enter at least 1 name.\n");
            return false;
        }

        if (number > MAX_NAMES) {
            io.outputstring("Too many names. Maximum allowed is 100.\n");
            return false;
        }

        count = number;

        long bytes = (long)count * sizeof(StudentInfo);

        students = (StudentInfo*)syscall6(
            9,                  // mmap
            0,                  // address
            bytes,              // size
            3,                  // read + write
            34,                 // private + anonymous
            -1,                 // no file
            0                   // offset
        );

        if ((long)students < 0) {
            students = 0;
            count = 0;
            io.outputstring("Memory allocation failed.\n");
            return false;
        }

        return true;
    }

    void readStudents() {
        for (int i = 0; i < count; ++i) {
            io.outputstring("\n--- Student ");
            io.outputint(i + 1);
            io.outputstring(" ---\n");

            students[i].readName();
            students[i].readAge();
        }
    }

    void displayStudents() {
        io.outputstring("\n===== Student Information =====\n");

        for (int i = 0; i < count; ++i) {
            io.outputstring("\n--- Student ");
            io.outputint(i + 1);
            io.outputstring(" ---");

            students[i].displayData();
        }
    }

    void freeMemory() {
        if (students != 0) {
            long bytes = (long)count * sizeof(StudentInfo);

            syscall6(
                11,                 // munmap
                (long)students,     // address
                bytes,              // size
                0,
                0,
                0,
                0
            );

            students = 0;
            count = 0;
        }
    }
};


extern "C" int main() {
    int numberOfNames;

    io.activateInput();

    StudentList list;

    while (true) {
        io.outputstring("How many names do you want to enter? ");
        numberOfNames = io.inputint();

        if (list.setCount(numberOfNames)) {
            break;
        }
    }

    list.readStudents();
    list.displayStudents();

    list.freeMemory();

    return 0;
}
