#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
#include <vector>

// Check if A is a subset of B
bool isSubset(const std::set<int> &A, const std::set<int> &B) {
  for (int x : A) {
    if (B.find(x) == B.end()) {
      return false;
    } else {
      return true;
    }
  }

  return 0;
}

int main() {
  std::set<int> A = {1, 2};
  std::set<int> B = {1, 2, 3, 4};
  std::set<int> C = {1, 5};

  std::cout << "A isSubset Of B? " << (isSubset(A, B) ? "true" : "false")
            << std::endl;

  return 0;
}
