# map-broadphase

A test of a "roaming" broad phase (2015): 1000 squares drift over the map and
are sorted into moving circular spaces (the thin circles), and 100 particles
find the nearest square through the broad phase (the lines) and are pulled
towards it. `LinearBroadPhase` is there for comparison (switch the `if (1)`
in `src/game.cpp`).

## Building

    git submodule update --init --recursive
    cmake -S . -B build
    cmake --build build
    ./build/map-broadphase

Needs SDL2, SDL2_image and OpenGL (through matgui).

Web (needs only emsdk):

    emcmake cmake -S . -B build-web
    cmake --build build-web

This gives `build-web/map-broadphase.html`. `-DWEB_SHELL_FILE=<file>` sets an
Emscripten shell file.

The old `Makefile` (with matmake) was written for the old matgui and its
`matgui-sdl.a`; it does not build with the matgui that the submodule now
points to. CMake is the way to build.

## Status

- Works natively (checked under Xvfb): the squares, the circles of the
  broad phase and the particle lines move as before. The web build is not
  tested here.
- The matgui submodule was moved (2026) from the 2015 version to the current
  one. The old version built and ran natively, but it has a blocking main
  loop and cannot run in a browser. The code was changed only where the
  matgui API changed (`matgui` namespace and include paths, drawing with a
  `Paint`, `frameUpdate` on the window); the colour is the old one.
- Clicking does nothing (`Game::viewClicked` is empty), as in the original.
- The squares and particles move a fixed step per frame, so the speed depends
  on the frame rate, as in the original.
