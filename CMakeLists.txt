cmake_minimum_required(VERSION 3.28)
project(ToDoList)


set(SOURCE_FILES
        ToDoList.cpp
        ToDoList.h
        Task.cpp
        Task.h
        Observer.cpp
        Observer.h
        ListDisplayer.cpp
        ListDisplayer.h
)


add_library(core ${SOURCE_FILES})


add_executable(ToDoList_App main.cpp)
target_link_libraries(ToDoList_App core)


add_subdirectory(test)