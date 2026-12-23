//
// lesson03_ref.cpp —— 第三课：引用与 const
//
// 本课三题，把每个函数体补完，其它地方不用改。
//
// 引用的核心：int& r = a;  r 不是新变量，是 a 的另一个名字。
//   - 必须初始化，不能改绑（r = b 是把 b 的值写给 a，不是让 r 指向 b）
//   - 没有「空引用」，可能没有的东西仍然用指针或 bool 返回
//   - 传引用 = 少写 & 和 * 的指针，调用处直接写变量名
//
// const 引用：
//   - 只读，函数里改它编译报错；能绑临时量（const int& c = 42; 合法）
//   - 大对象只读传参默认写 const std::vector<int>&，不拷贝
//   - 非 const 引用表示「我要改调用者的东西」，是输出参数
//
// 样例输入：3 7 | 4 1 2 3 4 | 6
// 样例输出（补完后）：
//   [swap_ptr] 7 3
//   [swap_ref] 3 7
//   [double_all] 2 4 6 8
//   [total] 20
//   [find_pos] 找到，下标 2
//
#include <iostream>
#include <vector>

/* ---------- 题 1：swap，指针版 vs 引用版 ---------- */

// C 版：传指针，调用处要写 &x，函数内要写 *a
void swap_ptr(int* a, int* b)
{
    // 交换 *a 和 *b 的值
    int temp = *a;
    *a = *b;
    *b = temp;
}

// C++ 版：传引用，调用处直接 x, y，函数内当普通变量用
void swap_ref(int& a, int& b)
{
    // 交换 a 和 b
    int temp = a;
    a = b;
    b = temp;
}

/* ---------- 题 2：只读引用 vs 可写引用 ---------- */

// 每个元素乘 2：要改调用者的 vector，所以不能用 const
void double_all(std::vector<int>& v)
{
    // 用 for (int& x : v) 把每个元素翻倍
    for (int&x : v)
    {
        x *= 2;
    }
}

// 求和：只读、不拷贝，默认用 const&
int total(const std::vector<int>& v)
{
    // 用 for (const int& x : v) 累加并返回
    int sum = 0;
    for (int x : v)
    {
        sum += x;
    }
    return sum;
}

/* ---------- 题 3：引用当输出参数 ---------- */

// 在 v 里找 target：找到返回 true 并把下标写进 pos；没找到返回 false
// 注意 pos 是输出参数，不能加 const
bool find_pos(const std::vector<int>& v, int target, int& pos)
{
    // 遍历 v，找到就把下标写进 pos 并返回 true
    for (int i = 0; i < static_cast<int>(v.size()); i++)
        {
            if (v[i] == target)
            {
                pos = i;
                return true;
            }
        }
    return false;
}

int main()
{
    // 题 1：读两个整数，两种 swap 各换一次，各输出一行
    int x, y;
    std::cin >> x >> y;

    swap_ptr(&x, &y);
    std::cout << "[swap_ptr] " << x << ' ' << y << '\n';

    swap_ref(x, y);
    std::cout << "[swap_ref] " << x << ' ' << y << '\n';

    // 题 2：读 n 和 n 个数，原地翻倍后输出，再输出总和
    int n;
    std::cin >> n;
    std::vector<int> nums;
    for (int i = 0; i < n; ++i)
    {
        int t;
        std::cin >> t;
        nums.push_back(t);
    }

    double_all(nums);
    std::cout << "[double_all]";
    for (int val : nums)
    {
        std::cout << ' ' << val;
    }
    std::cout << '\n';

    std::cout << "[total] " << total(nums) << '\n';

    // 题 3：再读一个 target，输出是否找到以及下标
    int target;
    std::cin >> target;

    int pos = -1;
    if (find_pos(nums, target, pos))
    {
        std::cout << "[find_pos] yes, located " << pos << '\n';
    }
    else
    {
        std::cout << "[find_pos] no\n";
    }

    return 0;
}
