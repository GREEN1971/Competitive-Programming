#include <iostream>
#define ln "\n"
using namespace std;

int main()
{
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    string word;
    cin >> word;
    if (word.size() > 10)
    {
      cout << word[0];
      int count = word.size() - 2;
      cout << count;
      cout << word[word.size() - 1] << ln;
    }
    else
    {
      cout << word << ln;
    }
  }

  return 0;
}