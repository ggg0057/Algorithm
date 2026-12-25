cmake_minimum_required(VERSION 3.29)
project(algorithm)

set(CMAKE_CXX_STANDARD 20)

add_executable(algorithm
       # prime.cpp
        #Fast_exponentiation.cpp
        #Power.cpp
        div.cpp
      #  division .cpp
)
add_executable(Big_Algorithm
         #Big_Algorithm/add.cpp
        Big_Algorithm/division__P1480.cpp
        #Big_Algorithm/Subtraction.cpp
        #Big_Algorithm/Multiplication.cpp
)
add_executable(Monotonic_Stack Monotonic_Stack/Template---P5788.cpp)
add_subdirectory(luogu)
add_subdirectory(leetcode)
add_subdirectory(Niu_Ke )
add_subdirectory(cses)
add_executable(bag_BJOJ bag_BJOJ.cpp)
add_subdirectory(quiz)