cmake_minimum_required(VERSION 3.10.0)
project(Projet_POO VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Cœur du programme (logique métier), partagé par l'exécutable et les tests.
add_library(coeur STATIC
    src/RegleConway.cpp
    src/EtatVivante.cpp
    src/EtatMorte.cpp
)
target_include_directories(coeur PUBLIC include)
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(coeur PUBLIC -Wall -Wextra -Wpedantic)
endif()

add_executable(Projet_POO src/main.cpp)
target_link_libraries(Projet_POO PRIVATE coeur)

include(CTest)
enable_testing()

add_executable(tests tests/tests.cpp)
target_link_libraries(tests PRIVATE coeur)
add_test(NAME tests_unitaires COMMAND tests)