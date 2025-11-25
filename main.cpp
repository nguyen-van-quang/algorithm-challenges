// https://www.geeksforgeeks.org/dsa/next-greater-element/

#include <iostream>
#include <stack>

int main() {

  int a[] = {1, 3, 2, 4};
  int output[4];

  // for(int i = 0; i < 4; ++i) {
  //   output[i] = -1;
  //   for(int j = i; j < 4; ++j) {
  //     if(a[j] > a[i]) {
  //       output[i] = a[j];
  //       break;
  //     }
  //   }
  // }

  std::stack<int> s;
  for(int i = 0; i < 4; ++i) {
    output[i] = -1;
    while(!s.empty() && a[s.top()] < a[i]) {
      output[s.top()] = a[i];
      s.pop();
    }
    s.push(i);
  }

  for(int i = 0; i < 4; ++i) {
    std::cout << output[i] << " ";
  }
  std::cout << std::endl;

  return 0;
}