@echo off
if exist 00main.exe del 00main.exe
gcc -fdiagnostics-color=always -finput-charset=utf-8 "00main.c" "gradient_descent.c" -o "00main.exe"
pause
if exist 00main.exe (
    cls
    00main.exe
    pause
)
