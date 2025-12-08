cmake_minimum_required(VERSION 3.28)
project(ToDoList)

set(CMAKE_CXX_STANDARD 17)

add_executable(ToDoList main.cpp
        Task.cpp
        Task.h
        ToDoList.cpp
        ToDoList.h
        Observer.cpp
        Observer.h
        ListDisplayer.cpp
        ListDisplayer.h
)
