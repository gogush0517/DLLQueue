#include "queue.cpp"
#include <iostream>

using namespace std;

int main() {
    queue<int> queue1;
    queue<int> queue2;

    queue1.push(5);
    queue1.push(4);
    queue1.push(8);
    queue1.push(1);
    queue1.push(3);
    queue1.push(10);

    queue1.printqueue();
    cout << "front: " << queue1.front() << " ";
    cout << "back: " << queue1.back() << " ";
    cout << "size: " << queue1.size() << endl;
    cout << endl;

    queue1.sort("greater");
    cout << "after sort(greater)" << endl;
    cout << "queue1 : ";
    queue1.printqueue();
    cout << "front: " << queue1.front() << " ";
    cout << "back: " << queue1.back() << " ";
    cout << "size: " << queue1.size() << endl;
    cout << endl;

    queue1.sort("less");
    cout << "after sort(less)" << endl;
    cout << "queue1 : ";
    queue1.printqueue();
    cout << "front: " << queue1.front() << " ";
    cout << "back: " << queue1.back() << " ";
    cout << "size: " << queue1.size() << endl;
    cout << endl;

    queue1.pop();
    queue1.pop();

    cout << "queue1 : ";
    queue1.printqueue();
    cout << "front: " << queue1.front() << " ";
    cout << "back: " << queue1.back() << " ";
    cout << "size: " << queue1.size() << endl;
    cout << endl;

    queue1.push(15);
    queue1.push(2);

    cout << "queue1 : ";
    queue1.printqueue();
    cout << "front: " << queue1.front() << " ";
    cout << "back: " << queue1.back() << " ";
    cout << "size: " << queue1.size() << endl;
    cout << endl;

    queue2.push(7);
    queue2.push(1);
    queue2.push(4);

    queue1.swap(queue2);
    cout << "--- after swap ---" << endl;
    queue1.printqueue();
    cout << "front: " << queue1.front() << " ";
    cout << "back: " << queue1.back() << " ";
    cout << "size: " << queue1.size() << endl;
    cout << endl;

    queue2.printqueue();
    cout << "front: " << queue2.front() << " ";
    cout << "back: " << queue2.back() << " ";
    cout << "size: " << queue2.size() << endl;
    cout << endl;

    return 0;
}
