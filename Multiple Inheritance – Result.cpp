
#include <iostream>
using namespace std;

class Academics {
protected:
    int m1, m2, m3;

public:
    void getMarks() {
        cout << "Enter marks in three subjects: ";
        cin >> m1 >> m2 >> m3;
    }

    int academicTotal() {
        return m1 + m2 + m3;
    }
};

class Sports {
protected:
    int score;

public:
    void getScore() {
        cout << "Enter sports score: ";
        cin >> score;
    }

    int sportsScore() {
        return score;
    }
};

class Result : public Academics, public Sports {
public:
    void display() {
        cout << "\nAcademic Total: "
             << academicTotal() << endl;

        cout << "Sports Score: "
             << sportsScore() << endl;

        cout << "Grand Total: "
             << academicTotal() + sportsScore()
             << endl;
    }
};

int main() {
    Result r;

    r.getMarks();
    r.getScore();
    r.display();

    return 0;
}

