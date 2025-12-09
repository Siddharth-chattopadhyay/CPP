#include <chrono>
#include <iostream>
#include <ctime> // For std::localtime and std::put_time
#include <sstream> // For std::stringstream
#include <iomanip> // For std::put_time

int main() {
    // Get the current time point from the system clock
    std::__1::chrono::system_clock::time_point now = std::chrono::system_clock::now();

    // Convert the time point to a time_t object
    std::time_t now_c = std::chrono::system_clock::to_time_t(now);

    // Convert to a local time structure for formatting
    std::tm* local_tm = std::localtime(&now_c);

    // Format and print the time
    std::stringstream ss;
    ss << std::put_time(local_tm, "%Y-%m-%d %H:%M:%S");
    std::cout << "Current local time: " << now << std::endl;

    // To get time since epoch in milliseconds:
    std::__1::chrono::system_clock::duration duration = now.time_since_epoch();
    long long milliseconds = std::chrono::duration_cast<std::chrono::milliseconds>(duration).count();
    std::cout << "Current time in milliseconds since epoch: " << milliseconds << std::endl;

    return 0;
}