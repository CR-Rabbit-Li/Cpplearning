// lesson01_io.cpp —— 第一课：scanf/printf 换成 cin/cout，顺便认识 std
//
// std 是 C++ 标准库的命名空间（namespace）。标准库里的名字全在 std 里，
// 所以写全名要带 std:: 前缀：
//   std::cout   输出（对应 printf）
//   std::cin    输入（对应 scanf）
//   std::string 字符串（不用再管 char name[32] 够不够长）
//   std::vector 会自动变长的数组（不用再写 int a[n] 这种 VLA）

#include <iostream>
#include <string>
#include <vector>

int main()
{
    int n;
    std::cout << "要输入几个整数？";
    std::cin >> n;

    // vector 会自己扩容，push_back 就是往末尾塞一个
    std::vector<int> nums;
    for (int i = 0; i < n; ++i)
    {
        int x;
        std::cin >> x;
        nums.push_back(x);
    }

    // range-for：依次取出 nums 里的每个元素
    // 等价于 for (int i = 0; i < n; ++i) { int x = nums[i]; ... }
    int sum = 0;
    for (int x : nums)
    {
        sum += x;
    }

    std::string name;
    std::cout << "你叫什么？";
    std::cin >> name;

    // cout 连着用 << 串起来，不用写 %d、%s 占位符
    std::cout << name << "，你给了 " << nums.size() << " 个数，和是 " << sum << "\n";

    return 0;
}
