#include <iostream>
using namespace std;
string prime(int n)
{
  for (int i = 2; i * i <= n; i++)
  {
    if (n % i == 0)
    {
      return "not prime";
    }
  }
  return "Prime num";
}
int main()
{
  int n = 54;
  cout << prime(n);
}
