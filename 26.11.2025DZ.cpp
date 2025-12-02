#include <iostream>
#include "WebBrowser.h"
int main() {
    WebBrowser browser;
    browser.visit("google.com");
    browser.visit("youtube.com");
    browser.visit("github.com");
    std::cout << "Back: " << browser.back() << "\n";      // youtube
    std::cout << "Back: " << browser.back() << "\n";      // google
    std::cout << "Forward: " << browser.forward() << "\n"; // youtube
    std::cout << "Forward: " << browser.forward() << "\n"; // github
    return 0;
}