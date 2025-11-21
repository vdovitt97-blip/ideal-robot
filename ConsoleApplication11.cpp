#include <iostream>
using namespace std;

int dx[8] = { 2,1,-1,-2,-2,-1,1,2 };
int dy[8] = { 1,2,2,1,-1,-2,-2,-1 };

bool knightTour(int board[6][6], int x, int y, int step) {
    if (step == 36) return true;

    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (nx >= 0 && ny >= 0 && nx < 6 && ny < 6 && board[nx][ny] == 0) {
            board[nx][ny] = step + 1;
            if (knightTour(board, nx, ny, step + 1)) return true;
            board[nx][ny] = 0;
        }
    }
    return false;
}

void task_knight() {
    int board[6][6] = { 0 };
    int x, y;

    cout << "Введiть координати коня (0..5 0..5): ";
    cin >> x >> y;

    board[x][y] = 1;

    if (knightTour(board, x, y, 1)) {
        for (int i = 0; i < 6; i++) {
            for (int j = 0; j < 6; j++) {
                cout << board[i][j] << "\t";
            }
            cout << "\n";
        }
    }
    else {
        cout << "Шлях не знайдено\n";
    }
}

void task_15() {
    int a[16] = {
        1,2,3,4,
        5,6,7,8,
        9,10,11,12,
        13,14,15,0
    };

    for (int i = 0; i < 16; i++) {
        if (a[i] == 0) cout << "_ ";
        else cout << a[i] << " ";
        if ((i + 1) % 4 == 0) cout << "\n";
    }
}


char b[3][3] = {
    {' ',' ',' '},
    {' ',' ',' '},
    {' ',' ',' '}
};

void printBoard() {
    for (int i = 0; i < 3; i++) {
        cout << b[i][0] << "|" << b[i][1] << "|" << b[i][2] << "\n";
        if (i < 2) cout << "-+-+-\n";
    }
}

void task_ttt() {
    int x, y;
    char p = 'X';

    for (int turn = 0; turn < 9; turn++) {
        printBoard();
        cout << "Хiд " << p << " (x y): ";
        cin >> x >> y;

        if (b[x][y] == ' ') {
            b[x][y] = p;
            p = (p == 'X' ? 'O' : 'X');
        }
        else {
            cout << "Зайнято!\n";
            turn--;
        }
    }
    printBoard();
}


void task_ptr_copy() {
    int a[5] = { 1,2,3,4,5 };
    int b[5];

    int* p = a, * q = b;

    for (int i = 0; i < 5; i++) {
        *q = *p;
        p++;
        q++;
    }

    for (int i = 0; i < 5; i++) cout << b[i] << " ";
    cout << "\n";
}


void task_ptr_reverse() {
    int a[5] = { 1,2,3,4,5 };

    int* l = a;
    int* r = a + 4;

    while (l < r) {
        int t = *l;
        *l = *r;
        *r = t;

        l++;
        r--;
    }

    for (int i = 0; i < 5; i++) cout << a[i] << " ";
    cout << "\n";
}

void task_ptr_copy_rev() {
    int a[5] = { 1,2,3,4,5 };
    int b[5];

    int* p = a + 4;
    int* q = b;

    for (int i = 0; i < 5; i++) {
        *q = *p;
        q++;
        p--;
    }

    for (int i = 0; i < 5; i++) cout << b[i] << " ";
    cout << "\n";
}



int main() {
    int c;

    do {
        cout << "\n1 — Тур коня\n";
        cout << "2 — Гра 15\n";
        cout << "3 — Хрестики-нолики\n";
        cout << "4 — Копiя масиву (покажчики)\n";
        cout << "5 — Реверс (покажчики)\n";
        cout << "6 — Копiя у зворотньому\n";
        cout << "0 — Вихiд\n";
        cout << "Ваш вибiр: ";

        cin >> c;

        switch (c) {
        case 1: task_knight(); break;
        case 2: task_15(); break;
        case 3: task_ttt(); break;
        case 4: task_ptr_copy(); break;
        case 5: task_ptr_reverse(); break;
        case 6: task_ptr_copy_rev(); break;
        }

    } while (c != 0);

    return 0;
}
