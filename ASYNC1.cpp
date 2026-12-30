#include "lazy/utils.hpp"
#include <future>


bool is_prime (int x) {
  std::cout << "Calculating. Please, wait...\n";
  for (int i=2; i<x; ++i) if (x%i==0) return false;
  return true;
}

int main ()
{
  int n = 12345;
  // call is_prime(313222313) asynchronously:
  std::future<bool> fut = std::async (is_prime,n);

  std::cout << "Checking whether " << n << " is prime.\n";
  // ...

  bool ret = fut.get();      // waits for is_prime to return

  if (ret) std::cout << "It is prime!\n";
  else std::cout << "It is not prime.\n";

  return 0;
}
