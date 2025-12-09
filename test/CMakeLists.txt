# ToDoList/test/CMakeLists.txt

# 1. Aggiunge Google Test (usa il nome della tua cartella: googletest)
add_subdirectory(lib/googletest)

# 2. Definisce la variabile del percorso degli header
set(gtest_SOURCE_DIR lib/googletest)

# 3. ISTRUZIONI CRUCIALI: Aggiunge i percorsi degli header al compilatore
# Questa è la soluzione definitiva per "Cannot find directory 'gtest'"
include_directories(
        ${gtest_SOURCE_DIR}/include
        ${gtest_SOURCE_DIR})

# 4. Definisce i file sorgente dei tuoi test (sono nella cartella corrente: test/)
set(SOURCE_TEST_FILES ToDoListTest.cpp)

# 5. Crea l'eseguibile di test
add_executable(runAllTests ${SOURCE_TEST_FILES})

# 6. Collega le librerie (Link)
# Collega GTest e la libreria 'core' che abbiamo definito nel CMake root
target_link_libraries(runAllTests gtest gtest_main core)