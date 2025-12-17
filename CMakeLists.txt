cmake_minimum_required(VERSION 3.10)

project(chess)

add_executable(chess
	src/model/board.cpp
	src/model/board.hpp
	src/main.cpp
)