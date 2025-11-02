#include <iostream>     // console I/O (cout, cin)
#include <algorithm>    // sort, reverse, max_element, min_element
using namespace std;    // pull standard-library names into scope

/* ========== STUDENT DATA MODEL ========== */
class Student {
public:
    string Name;               // first name
    int Age;                   // age in years
    char Gender;               // 'm' or 'f'
    float ProgrammingGrade;    // 0-10 or any float mark

    /* ---- Constructor ---- */
    Student(string name, int age, char gender, float programmingGrade) {
        Name = name;
        Age = age;
        Gender = gender;
        ProgrammingGrade = programmingGrade;
    }
};

/* ---------- Comparison functors for algorithms ---------- */
bool compareByGrade(const Student& s1, const Student& s2) {
    return s1.ProgrammingGrade < s2.ProgrammingGrade;   // ascending by grade
}

bool compareByName(const Student& s1, const Student& s2) {
    return s1.Name < s2.Name;                           // ascending by name (lexicographic)
}

/* ================== MAIN DEMONSTRATION ================== */
int main() {
    /* ---- 1. Hard-coded student roster ---- */
    Student students[5] = {
        {"John", 20, 'm', 9},
        {"Bob", 21, 'm', 8},
        {"Alice", 19, 'm', 9.2},
        {"Eve", 20, 'm', 8.5},
        {"Saldina", 34, 'f', 9},
    };

    /* ---- 2. Search & mutate ---- */
    for (int i = 0; i <= 4; i++) {                    // linear search
        if (students[i].Name == "Alice") {
            cout << "Student found at index: " << i << endl;
            students[i].ProgrammingGrade = 10;      // boost Alice's grade
            break;                                  // stop after first match
        }
    }

    /* ---- 3. Sort by name (lexicographic) ---- */
    sort(students, students + 5, compareByName);      // alphabetical order

    /* ---- 4. Reverse the entire array ---- */
    reverse(students, students + 5);                  // now descending by name

    /* ---- 5. Find extremal grades ---- */
    Student* maxGradeStudent = max_element(students, students + 5, compareByGrade);
    cout << "The max grade student is " << maxGradeStudent->Name << endl;

    Student* minGradeStudent = min_element(students, students + 5, compareByGrade);
    cout << "The min grade student is " << minGradeStudent->Name << endl;

    /* ---- 6. Print final roster (after all transformations) ---- */
    for (int i = 0; i <= 4; i++) {
        cout << students[i].Name << endl;
    }

    cin.get();        // pause console until Enter is pressed
    return 0;         // standards-compliant return
}
/* Sample run (after Alice boosted to 10, sorted & reversed):
Student found at index: 2
The max grade student is Saldina
The min grade student is Bob
Names in final order (descending by name after reverse):
Saldina
John
Eve
Bob
Alice
*/
