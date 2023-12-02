#include "dll.cpp"
#include "dnode.cpp"
#include "queue.cpp"
#include <iostream>

using namespace std;

void printqueue(queue<int> q);

int main() {
    queue<int> queue1;
    queue<int> queue2;

    queue1.push(1);
    queue1.push(2);
    queue1.push(3);

    queue2.push(9);
    queue2.push(8);
    queue2.push(7);

    printqueue(queue1);
    printqueue(queue2);

    return 0;
}

void printqueue(queue<int> q) {
    while (!q.empty()) {
        cout << q.front().get_data() << " ";
    }
}
