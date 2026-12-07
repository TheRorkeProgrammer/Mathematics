#include <algorithm>
#include <iostream>
#include <iterator>
#include <ostream>
#include <set>

// Function for printing elements contained in set
void print(const std::set<int> &S, const std::string &name) {
  std::cout << name << " = {";
  for (auto it = S.begin(); it != S.end(); ++it) {
    if (it != S.begin()) {
      std::cout << *it;
    }
  }
  std::cout << "}\n";
}

int main(int argc, const char **argv) {
  // Sets
  std::set<int> U = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  std::set<int> A = {1, 2, 3, 4, 5};
  std::set<int> B = {4, 5, 6, 7, 8};

  // Print set elements
  print(A, "A");
  print(B, "B");
  print(U, "U");
  std::cout << "\f" << std::endl;

  // Union
  std::set<int> uni;
  std::cout << "Union: " << std::endl;
  std::set_union(A.begin(), A.end(), B.begin(), B.end(),
                 std::inserter(uni, uni.begin()));
  print(uni, "A u B");
  std::cout << "\f" << std::endl;

  // Intersection
  std::cout << "Intersection: " << std::endl;
  std::set<int> inter;
  std::set_intersection(A.begin(), A.end(), B.begin(), B.end(),
                        inserter(inter, inter.begin()));
  print(inter, "A n B");
  std::cout << "\f" << std::endl;

  // Difference
  std::cout << "Difference: " << std::endl;
  std::set<int> diff;
  std::set_difference(A.begin(), A.end(), B.begin(), B.end(),
                      inserter(diff, diff.begin()));
  print(diff, "A \\ B");
  std::cout << "\f" << std::endl;

  // Symmetric Difference
  std::cout << "Symmetric Difference: " << std::endl;
  std::set<int> sym;
  std::set_symmetric_difference(A.begin(), A.end(), B.begin(), B.end(),
                                inserter(sym, sym.begin()));
  print(sym, "A U+20E4 B");
  std::cout << "\f" << std::endl;

  // Complement relative to U
  std::set<int> comp;
  std::cout << "Complement relative to U: " << std::endl;
  std::set_difference(U.begin(), U.end(), A.begin(), A.end(),
                      inserter(comp, comp.begin()));
  print(comp, "A^c");
  std::cout << "\f" << std::endl;

  return 0;
}