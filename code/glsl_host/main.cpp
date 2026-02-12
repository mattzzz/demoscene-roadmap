// Minimal GLSL host skeleton (C++17)
// This is intentionally dependency-light *as a template*.
// Pick one backend:
// - GLFW + GLAD (common)
// - SDL2 + OpenGL
// - Sokol (single-header, great for prototyping)
//
// Because this repo is offline, we don't vendor GLFW/GLAD here.
// See docs for recommended setup.
//
// Goal: provide a place to paste a Shadertoy-style fragment shader and iterate.
//
// Build idea (example):
//   mkdir build && cd build
//   cmake .. && cmake --build . --config Release
//
// You will need to add your chosen window/GL loader dependencies.

#include <cstdio>
#include <cstdlib>
#include <cstdint>
#include <cmath>

int main() {
    std::puts("GLSL host skeleton placeholder.");
    std::puts("See code/glsl_host/README.md to wire GLFW/SDL/Sokol.");
    return 0;
}
