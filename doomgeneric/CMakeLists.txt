cmake_minimum_required(VERSION 3.28.0)

project(doom-tl VERSION 1.0)

message("doom-tl context:")
message("CMAKE_SOURCE_DIR=${CMAKE_SOURCE_DIR}")
message("CMAKE_CURRENT_LIST_DIR=${CMAKE_CURRENT_LIST_DIR}")

add_library(
	doom-tl
	doomgeneric.c
	d_main.c
)
target_compile_options(
	doom-tl PRIVATE
    -fno-exceptions
	-ffreestanding
    -nostdlib
)
target_link_options(
	doom-tl PRIVATE
	-nostdlib
)


