cmake_minimum_required(VERSION 3.28.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_C_COMPILER clang)
set(CMAKE_CXX_COMPILER clang++)

project(doomgeneric-web)

set(CMAKE_C_LINK_DEPENDS_USE_LINKER FALSE)
set(CMAKE_CXX_LINK_DEPENDS_USE_LINKER FALSE)


# Compile & link options specific for WASM
add_compile_options(
	--target=wasm32-unknown-unknown
    -fno-exceptions
	-ffreestanding
    -nostdlib
)
add_link_options(
    --target=wasm32-unknown-unknown
	-nostdlib
    -Wl,--allow-undefined
    -Wl,--no-entry
)

add_subdirectory(../doomgeneric ./lib-output)
add_subdirectory(stdlib)

add_executable(doomgeneric-web
    doomgeneric_web.c
	tl-window.cpp
)

message (source dir: ${CMAKE_SOURCE_DIR})

target_include_directories(doom-tl PRIVATE
	${CMAKE_SOURCE_DIR}/stdlib
)
target_include_directories(doomgeneric-web PRIVATE
	${CMAKE_SOURCE_DIR}/stdlib
)



target_link_libraries(
	doomgeneric-web
	doom-tl
	web-std-lib
)

target_link_options(doomgeneric-web PRIVATE
    -Wl,--export=tl_main
    -Wl,--export=tl_tick
    -Wl,--export=tl_pixels
    -Wl,--export=tl_set_mouse
    -Wl,--export=tl_set_keyup
    -Wl,--export=tl_set_keydown
    -Wl,--export=memory
)

set_target_properties(doomgeneric-web PROPERTIES
    SUFFIX ".wasm"
)

