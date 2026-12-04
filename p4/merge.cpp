// merge.cpp
// ece365, problem set 4
// Marco Chen

#include <iostream>
#include <string>
#include <fstream>
#include <algorithm>
#include <cctype>

# define MEMO_SIZE 1001

std::string A;
std::string B;
std::string C;
// 0 for not computed yet, 1 for true, 2 for false
int memo[MEMO_SIZE][MEMO_SIZE];


bool checkMerge(int i, int j);

int main()
{
    std::string input_file;
    std::string output_file;
    std::cout << "Enter name of input file: ";
    std::cin >> input_file;
    std::cout << "Enter name of output file: ";
    std::cin >> output_file;
    
    std::ifstream in(input_file);
    std::ofstream out(output_file);
    if (!in || !out) {
        std::cerr << "Error: failed to open either input or output file \n";
        return -1;
    }

    int result;
    std::string out_string;
    int i = 0;
    int j = 0;
    while (std::getline(in, A) && std::getline(in, B) && std::getline(in, C)) {
        std::fill(&memo[0][0], &memo[0][0] + sizeof(memo) / sizeof(memo[0][0]), 0);
        if (A.length() + B.length() != C.length()) {
            out << "*** NOT A MERGE ***\n";
            continue;
        }
        result = checkMerge(0, 0);
        if (result) {
            out_string.clear();
            i = 0;
            j = 0;
            for (int k = 0; k < C.length(); k++) {
                if ((i < A.length()) && (A[i] == C[k]) && checkMerge(i+1, j)) {
                    // letter from string A
                    out_string += toupper(C[k]);
                    i++;
                } else {
                    // letter from string B
                    out_string += C[k];
                    j++;
                }
            }
            out << out_string << "\n";
        } else {
            out << "*** NOT A MERGE ***\n";
        }

    }
    return 0;
}

bool checkMerge(int i, int j) {
    if (i == A.length() && j == B.length() && (i+j) == C.length()) {
        memo[i][j] = 1;
        return true;
    }
    if (i == A.length() && j != B.length() && (i+j) == C.length()) {
        memo[i][j] = 2;
        return false;
    }
    if (i != A.length() && j == B.length() && (i+j) == C.length()) {
        memo[i][j] = 2;
        return false;
    }
    if (memo[i][j]) {
        // can't just return memo[i][j] because I made 2 false and that would kill the logic
        return (memo[i][j] == 1);
    }
    if ((i != A.length()) && (A[i] == C[i+j]) && checkMerge(i+1, j)) {
        memo[i][j] = 1;
        return true;
    } else if ((j != B.length()) && (B[j] == C[i+j]) && checkMerge(i, j+1)) {
        memo[i][j] = 1;
        return true;
    }
    memo[i][j] = 2;
    return false;
}
