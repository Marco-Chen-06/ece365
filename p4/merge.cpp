// merge.cpp
// ece365, problem set 4

#include <iostream>
#include <string>

std::string A;
std::string B;
std::string C;


bool checkMerge(int i, int j);

int main()
{
    bool result;
    A = "chocolate";
    B = "chips";
    C = "cchocholaiptes";
    result = checkMerge(A.length(), B.length());
    std::cout << "Result:" << result;
    return 0;
}

bool checkMerge(int i, int j) {
    if (i == A.length() && j == B.length() && (i+j) == C.length()) {
        return true;
    }
    if (i == A.length() && j != B.length() && (i+j) == C.length()) {
        return false;
    }
    if (i != A.length() && j == B.length() && (i+j) == C.length()) {
        return false;
    }

    if ((i != A.length()) && (A[0] == C[0]) && checkMerge(i+1, j)) {
        return true;
    } else if ((j != B.length()) && (B[0] == C[0]) && checkMerge(i, j+1)) {
        return true;
    }
    return false;
}
