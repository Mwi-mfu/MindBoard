# Notes
* Difference between concurrency and parallelism is thath parallelism is when tasks run at the same time while concurrency is multiple tasks synchronized to run in a way where all of them progress by context switching giving the illusion of them running at once.
* 


### Random C Facts
1. Creating header files

    - Create `library.c` where the source code will live and `library.h` where prototypes will be.
    - In `library.h`, you will start with

        ``` 
        #ifndef LIBRARY.H
        #define LIBRARY.H
        
        ~Prototypes~
        
        #endif
        ```
        
2. Macro is a named fragment of code or value defined using the #define preprocessor directive that gets replaced directly in your source code before compilation.