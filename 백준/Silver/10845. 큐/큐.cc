#include <iostream>
#define MAX 10000
using namespace std;

int stack[MAX];
int top = -1;

void Push(int a) {
    top++;
    stack[top] = a;
}

void Pop() {
    if (top == -1) {
        cout << -1 << "\n";
    }
    else {
        cout << stack[0] << "\n";
        for (int i=0; i<top; i++) {
            stack[i] = stack[i+1];
        }
        top--;
    }
}

void Size() {
    cout << top+1 << "\n";
}

void Empty() {
    if (top == -1) {
        cout << 1 << "\n";
    }
    else {
        cout << 0 << "\n";
    }
}

void Front() {
    if (top == -1) {
        cout << -1 << "\n";
    }
    else {
        cout << stack[0] << "\n";
    }

}

void Back() {
    if (top == -1) {
        cout << -1 << "\n";
    }
    else {
        cout << stack[top] << "\n";
    }

}


int main() {
    int N;
    cin >> N;

    for (int i=0; i<N;i++) {
        string str;
        cin >> str;

        if (str == "push") {
            int num;
            cin >> num;
            Push(num);
        }
        else if (str == "pop") {
            Pop();
        }
        else if (str == "size") {
            Size();
        }
        else if (str == "empty") {
            Empty();
        }
        else if (str == "front") {
            Front();
        }
        else if (str == "back") {
            Back();
        }
    }
}
