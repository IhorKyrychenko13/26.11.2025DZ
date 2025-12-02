#pragma once
#include <iostream>
template<typename T>
class MyStack {
private:
    static const int SIZE = 100;
    T arr[SIZE];
    int topIndex;
public:
    MyStack() : topIndex(-1) {}
    bool isEmpty() const {
        return topIndex == -1;
    }
    void push(T value) {
        if (topIndex < SIZE - 1) {
            arr[++topIndex] = value;
        }
    }
    void pop() {
        if (!isEmpty()) {
            topIndex--;
        }
    }
    T top() const {
        return arr[topIndex];
    }
    void show() const {
        for (int i = 0; i <= topIndex; i++) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;
    }
};