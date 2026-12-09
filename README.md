# everydaypratice

每日 C++ 练习。用 Visual Studio 打开解决方案，编译运行控制台程序，对照下面的预期输出。

## 当前练习：用虚函数实现 Circle 面积

`Shape` 声明纯虚函数 `area`。`Circle` 用半径乘 `pi`（3.1415）计算面积，并通过 `Shape&` 调用。

| 调用 | 输出 |
| --- | --- |
| `Circle r(20)` 经 `Shape&` 调用 `area` | `area 1256.6` |

## 上一题：给 Buffer 增加 fill 和 at

`Buffer` 构造时分配 `n` 个 `int`，析构时释放。拷贝被删除。`fill` 把每个元素写成同一个值，`at` 按下标取值。

| 调用 | 输出 |
| --- | --- |
| `buf.fill(22)` 后 `buf.at(1)` | `buf1: 22` |

## 更早：扫描数组最大值

`max_of` 从数组里找出最大值，写入 `out` 并返回 `true`。空数组要先判断 `n == 0` 再返回 `false`，不能先读 `a[0]`。空数组调用传入 `nullptr`，不能传一个 `int`。

| 输入 | 输出 |
| --- | --- |
| `3, -4, 7, 0` | `7` |
| `-1, -8, -2` | `-1` |
| 空数组 | 不打印 |

## 更早一题：反转字符串副本

`reverse_copy` 先复制输入字符串，再用左右两个指针从两端向中间交换字符，返回反转后的新字符串。长度小于 2 时直接返回原副本。

| 输入 | 输出 |
| --- | --- |
| `hello` | `olleh` |
| `ab` | `ba` |
| 空字符串 | 空行 |

实现在 `everydaypratice.cpp`。

## 怎么运行

1. 用 Visual Studio 2019 或更新版本打开 `everydaypratice.sln`。
2. 项目工具集是 v142。配置选 **Debug**，平台选 **x64**。
3. 按 F5 生成并运行。

控制台应打印：

```text
olleh
ba

7
-1
buf1: 22
area 1256.6
```
