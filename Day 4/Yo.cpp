#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <algorithm>

using namespace std;

// Function to check if a number is "invalid"
// Part 2: An ID is invalid if it is made of a sequence repeated *at least* twice.
// Examples: 12341234 (2 times), 123123123 (3 times), 11111 (5 times)
bool isInvalidID(long long n) {
    string s = to_string(n);
    int len = s.length();

    // Iterate through possible number of repetitions 'k'
    // The string must be divisible into 'k' equal parts where k >= 2
    for (int k = 2; k <= len; ++k) {
        if (len % k == 0) {
            int subLen = len / k;
            string pattern = s.substr(0, subLen);
            
            bool matches = true;
            // Check if every chunk of length subLen matches the pattern
            for (int i = subLen; i < len; i += subLen) {
                if (s.substr(i, subLen) != pattern) {
                    matches = false;
                    break;
                }
            }
            
            // If we found a valid repetition pattern, the ID is invalid
            if (matches) {
                return true; 
            }
        }
    }

    return false;
}

int main() {
    // Hardcoded input from the user query
    string inputLine = "6161588270-6161664791,128091420-128157776,306-494,510-1079,10977-20613,64552-123011,33-46,28076-52796,371150-418737,691122-766624,115-221,7426210-7504719,819350-954677,7713444-7877541,63622006-63661895,1370-1981,538116-596342,5371-8580,8850407-8965070,156363-325896,47-86,452615-473272,2012-4265,73181182-73335464,1102265-1119187,3343315615-3343342551,8388258268-8388317065,632952-689504,3-22,988344-1007943";
    
    long long totalSum = 0;

    stringstream ss(inputLine);
    string segment;

    // Split by comma to get ranges (e.g., "11-22")
    while (getline(ss, segment, ',')) {
        // Find the position of the dash
        size_t dashPos = segment.find('-');
        if (dashPos != string::npos) {
            // Parse start and end of the range
            string startStr = segment.substr(0, dashPos);
            string endStr = segment.substr(dashPos + 1);

            try {
                long long start = stoll(startStr);
                long long end = stoll(endStr);

                // Check every number in this range
                for (long long id = start; id <= end; ++id) {
                    if (isInvalidID(id)) {
                        totalSum += id;
                    }
                }
            } catch (...) {
                // Handle potential parsing errors smoothly
                continue;
            }
        }
    }

    cout << "Answer: " << totalSum << endl;

    return 0;
}