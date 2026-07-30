# my3drenderer

A software 3D renderer built from scratch in C++ — no OpenGL, no rendering
libraries. Every triangle, every line, every shading calculation is
implemented by hand, following the spirit of
[tinyrenderer](https://github.com/ssloy/tinyrenderer).

The goal isn't to replace a real graphics API — it's to understand what
OpenGL/Vulkan/DirectX are actually doing under the hood by building the
software rasterizer version first.

## Progress

- [ ] Week 1 — Bresenham line drawing + wireframe `.obj` model loading
- [ ] Week 2 — Filled triangles, flat shading, back-face culling
- [ ] Week 3 — Z-buffer (depth) + perspective projection
- [ ] Week 4 — Texture mapping + Gouraud/Phong shading
- [ ] Week 5 — Camera controls + polish (stretch goal)

*(Screenshots go here as each milestone lands — this is the section people
skim first, so keep it visual.)*

## Building

Requires CMake 3.15+ and a C++17 compiler.

```bash
mkdir build && cd build
cmake ..
cmake --build .
./renderer
```

This produces `output.ppm` in the build directory. View it directly with
most image viewers, or convert it:

```bash
convert output.ppm output.png   # requires ImageMagick
```

## Project structure

```
.
├── CMakeLists.txt
├── src/            # implementation files
├── include/        # headers (as the project grows past a single main.cpp)
├── models/          # .obj test models
├── screenshots/     # progress captures for the README/portfolio
└── docs/
    └── learnings.md # notes on *why* things work, written in my own words
```

## What I'm learning

See [docs/learnings.md](docs/learnings.md) for running notes on the math
and concepts as I implement them — this is where I explain things back to
myself (and future interviewers).

## Why this project

I wanted to go deeper into C++ beyond the basics, and understand computer
graphics fundamentals without jumping straight to an API like OpenGL that
hides the interesting parts. Building a rasterizer from scratch forces you
to actually implement projection math, depth testing, and shading instead
of just calling a library function for each.
