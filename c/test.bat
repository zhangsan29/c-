@echo off
chcp 65001
gcc 2.1变量赋值与初始化.c -o test.exe
echo 50 | test.exe
pause