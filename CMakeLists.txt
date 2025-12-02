cmake_minimum_required(VERSION 3.10)
project(Laba5)

set(CMAKE_CXX_STANDARD 17)

# Список всех исходных файлов
set(SOURCE_FILES
        main.cpp
        src/functions.cpp
)

# Список всех заголовочных файлов
set(HEADER_FILES
        include/header.hpp
)

# Добавляем исполняемый файл
add_executable(Laba5 ${SOURCE_FILES} ${HEADER_FILES})

# Указываем путь к заголовочным файлам
target_include_directories(Laba5 PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)