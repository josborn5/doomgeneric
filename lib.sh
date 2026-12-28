cmake -S doomgeneric -B doomgeneric/cmake-build || exit 1

cmake --build doomgeneric/cmake-build --config Release || exit 1

