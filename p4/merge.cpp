// merge.cpp
// ece365, problem set 4

#include <iostream>
#include <string>

bool checkMerge(std::string A, std::string B, std::string C);


int main()
{
    bool result;
    result = checkMerge("chocolate", "chips", "cchocholaiptes");
    std::cout << "Result:" << result;
    return 0;
}

bool checkMerge(std::string A, std::string B, std::string C) {
    if (A.empty() && B.empty() && C.empty()) {
        return true;
    }
    if (A.empty() && !B.empty() && C.empty()) {
        return false;
    }
    if (!A.empty() && B.empty() && C.empty()) {
        return false;
    }

    if ((!A.empty()) && (A[0] == C[0]) && checkMerge(A.substr(1), B, C.substr(1))) {
        return true;
    } else if ((!B.empty()) && (B[0] == C[0]) && checkMerge(A, B.substr(1), C.substr(1))) {
        return true;
    }
    return false;
}
