# student-score

A tiny C project used for the Git lab (experiment 5).

## Layout

```
student-score/
  src/
    main.c      demo entry, builds a sample class and prints a report
    student.c   student record helpers
    student.h
    stats.c     average / max / min
    stats.h
  build.bat     build with MSVC (x64)
  README.md
```

## Build and run

```bat
build.bat
build\student_score.exe
```

## Sample output

```
ID     NAME               SCORE
---------------------------------
1001   Alice               92.5
...
count   : 5
average : 82.00
max     : 92.5
min     : 66.0
```
