//
// Created by bilibili_CR on 2026/12/23.
//

#include <iostream>
#include <vector>

int main()
{
    int n;
    std::cin >> n;
    std::vector<int> nums;
    for (int i = 0; i < n; i++)
    {
        int x;
        std::cin >> x;
        nums.push_back(x);
    }

    int best = nums[0];
    for (int x : nums)
    {
        if (x > best)
        {
            best = x;
        }
    }
    std::cout << best << '\n';

}