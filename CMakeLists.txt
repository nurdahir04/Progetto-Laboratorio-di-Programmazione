cmake_minimum_required(VERSION 3.28)
project(ToDoList)

# 1. DEFINISCI E COMPILA IL TUO CODICE DI PRODUZIONE COME LIBRERIA "CORE"
# ATTENZIONE: Elenca TUTTI i file .cpp e .h del tuo programma che si trovano nella root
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

# Questa riga risolve: "No SOURCES given to target: core"
add_library(core ${SOURCE_FILES})

# 2. CREA L'ESERGUIBILE PRINCIPALE
add_executable(ToDoList_App main.cpp)
target_link_libraries(ToDoList_App core)

# 3. INCLUDE LA CARTELLA DI TEST
add_subdirectory(test)