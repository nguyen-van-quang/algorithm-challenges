#include <iostream>
#include <numeric>
#include <vector>
#include <stack>

namespace E001
{
    std::vector<int> next_greater_element(std::vector<int> arr)
    {
        const int N = arr.size();
        std::vector<int> R(N, -1);
        std::stack<int> S;

        for (int i = N - 1; i >= 0; i--)
        {
            while (!S.empty() && S.top() <= arr[i])
            {
                S.pop();
            }

            R[i] = S.empty() ? -1 : S.top();

            S.push(arr[i]);
        }

        return R;
    }

    int test()
    {
        // std::vector<int> a = {5, 6, 3, 2, 1};
        // std::vector<int> a = {1, 3, 2, 4};
        std::vector<int> a = {6, 8, 8, 0, 1, 3};

        std::vector<int> R = next_greater_element(a);

        for (int r : R)
        {
            std::cout << r << " ";
        }

        std::cout << std::endl;

        return 0;
    }
}
