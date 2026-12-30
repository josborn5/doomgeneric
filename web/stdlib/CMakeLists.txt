cmake_minimum_required(VERSION 3.28.0)

project(web-std-lib VERSION 1.0)

add_library(
	web-std-lib

	math.c
	ctype.c
)
target_compile_options(
	web-std-lib PRIVATE
    -fno-exceptions
	-ffreestanding
    -nostdlib
)
target_link_options(
	web-std-lib PRIVATE
	-nostdlib
)

