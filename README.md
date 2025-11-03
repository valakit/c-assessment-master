# C++_assessment

作业要求

1. 实现一个极低点求解器，基于[solver.hpp](include/solver.hpp)和[solver.cpp](src/solver.cpp)**求解$y=cos(x)$在区间[ 0 , 2 * M_PI ]内的极低点 x**
2. 仿照上一题自己创建 `hpp`和`cpp`文件，实现一个数字排序器并在 main 函数里运行起来
3. 创建自己的 gitee 仓库提交作业

学习要求

- 学习`CMakeLists.txt`里的新语法
- 学习`.gitignore`的使用
- 学习类与对象的使用
- 学习头文件、源文件分离

> tips:
>
> 求极低点的算法有二分法、三分法、梯度下降法
>
> cos 函数的导数
>
> 使用仓库的 fork 功能能直接把本仓库直接复制到自己账号下

## 依赖

```bash
sudo apt update && sudo apt install cmake clangd git g++
```

## 编译与运行

```bash
# 拉取代码
git clone https://gitee.com/slime0rimiru0/c-assessment.git
cd c-assessment/
# 编译
mkdir build && cd build
cmake ..
make 
# 运行
./main
```