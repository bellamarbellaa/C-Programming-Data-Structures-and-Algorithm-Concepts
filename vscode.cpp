#include <iostream>
#include <chrono>
#include <thread>
#include <ctime>

int main() {
    std::cout << "vscode auto-update test program started" << std::endl;

    for (int i = 1; i <= 10; ++i) {
        auto now = std::chrono::system_clock::now();
        std::time_t t = std::chrono::system_clock::to_time_t(now);

        std::cout << "iteration " << i << " - " << std::ctime(&t);
        std::cout << "  (edit this file and save to test VS Code watch/autoupdate)" << std::endl;

        std::this_thread::sleep_for(std::chrono::seconds(2));
    }

    std::cout << "vscode auto-update test program finished" << std::endl;
    return 0;
}
