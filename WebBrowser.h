#pragma once
#include "MyStack.h"
#include <string>
class WebBrowser {
private:
    MyStack<std::string> history;
    MyStack<std::string> forwardStack;
public:
    void visit(const std::string& url) {
        history.push(url);
        while (!forwardStack.isEmpty()) forwardStack.pop();
    }
    std::string back() {
        if (history.isEmpty()) return "History is empty";

        std::string current = history.top();
        history.pop();
        forwardStack.push(current);

        return history.isEmpty() ? "No previous URL" : history.top();
    }
    std::string forward() {
        if (forwardStack.isEmpty()) return "No forward URL";

        std::string next = forwardStack.top();
        forwardStack.pop();
        history.push(next);
        return next;
    }
};