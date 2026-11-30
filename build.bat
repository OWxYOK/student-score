@echo off
rem Build student-score with MSVC (x64).
setlocal
call "D:\AAAsoft\DevTools\VisualStudio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul
if not exist build mkdir build
cl /nologo /W4 /Fe:build\student_score.exe /Fo:build\ src\main.c src\student.c src\stats.c
if errorlevel 1 exit /b 1
echo Build OK: build\student_score.exe
