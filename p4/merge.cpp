// merge.cpp
// ece365, problem set 4

#include <iostream>
#include <string>

void checkMerge(std::string A, std::string B, std::string C);


int main()
{
    checkMerge("Hi", "Bye", "asd");
    return 0;
}

void checkMerge(std::string A, std::string B, std::string C) {
    std::cout << "A: " << A << "\nB: " << B << "\nC: " << C << "\n";  
}
