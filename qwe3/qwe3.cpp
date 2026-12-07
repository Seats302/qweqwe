#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int m[4][3];
    int dva = 0;
    int pyat = 0;

    for (int i = 0; i < 4; i++) {
        cout << "Студент " << i + 1 << " (введите 3 оценки от 2 до 5):" << endl;
        for (int j = 0; j < 3; j++) {
            cin >> m[i][j];
            while (m[i][j] < 2 || m[i][j] > 5) {
                cout << "Ошибка, оценка от 2 до 5: ";
                cin >> m[i][j];
            }
        }
    }

    cout << endl << "Журнал оценок:" << endl;
    cout << "Предмет 1, Предмет 2, Предмет 3" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Студент " << i + 1 << ":   ";
        for (int j = 0; j < 3; j++) {
            cout << m[i][j] << "      ";
        }
        cout << endl;
    }

    cout << endl;
    for (int i = 0; i < 4; i++) {
        float s = 0;
        int k = 0;
        for (int j = 0; j < 3; j++) {
            s = s + m[i][j];
            if (m[i][j] == 2) {
                k = k + 1;
                dva = dva + 1;
            }
        }
        cout << "Студент " << i + 1 << " - средний балл: " << s / 3.0 << ", двоек: " << k << endl;
    }

    cout << endl;
    for (int j = 0; j < 3; j++) {
        int k = 0;
        for (int i = 0; i < 4; i++) {
            if (m[i][j] == 5) {
                k = k + 1;
                pyat = pyat + 1;
            }
        }
        cout << "Пятерок по предмету " << j + 1 << ": " << k << endl;
    }

    cout << endl << "Всего пятерок: " << pyat << endl;
    if (dva == 0) {
        cout << "Двоек нет ни у одного студента" << endl;
    }
    else {
        cout << "Всего двоек: " << dva << endl;
    }

    return 0;
}
