# everydaypratice

每日 C++ 练习。用 Visual Studio 打开解决方案，编译运行控制台程序，对照下面的预期输出。

## 当前练习：反转字符串副本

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

```
