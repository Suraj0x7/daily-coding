#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin >> n;
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  int smallest = INT_MAX;
  for (int i = 0; i < n; i++)
  {
    if (arr[i] < smallest)
    {
      smallest = arr[i];
    }
  }
  cout << smallest;
  return 0;
}