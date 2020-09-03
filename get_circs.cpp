#include <fstream>
#include <algorithm> // for std::transform
#include <cmath>     // for M_PI
#include <iostream>  // for std::cout etc
#include <numeric>   // for std::iota
#include <vector>    // for awesome

// Answer based on https://stackoverflow.com/questions/41030911/how-to-multiply-a-vector-and-scalar-in-c

int main() {
  std::vector<int> vec1(1000000);
  std::iota(vec1.begin(), vec1.end(), 0);

  int pi = 3.14159;

  std::vector<double> vec2(vec1.size()); // vec2 needs to be as big or bigger than vec1

  std::transform(vec1.begin(), vec1.end(), vec2.begin(),
                 [pi](int i) { return i * pi * 2; });


std::ofstream outFile("circumferences.txt");
    // output to file
    for (const auto &e : vec2) outFile << e << "\n";
}