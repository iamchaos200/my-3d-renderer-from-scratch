# Learnings

Running notes on the concepts behind each milestone, written in my own
words. The point of writing these is to force real understanding — if I
can't explain it simply here, I probably don't understand it yet.

Good interview material later: "walk me through how you implemented X."

## Week 1 — Lines & wireframes

### Why Bresenham's algorithm instead of the naive approach?

*(fill in once implemented: what's wrong with just using floating point
slope and rounding each step? what does Bresenham do differently, and why
is it faster / more accurate?)*

### What is a .obj file actually made of?

*(vertices, faces, how face indices reference vertices, why indices in
.obj files are 1-based not 0-based)*

## Week 2 — Filled triangles & shading

*(barycentric coordinates - what they are, why they're used for both
"is this pixel inside the triangle" and interpolating attributes across it)*

## Week 3 — Depth & perspective

*(z-buffer - what problem it solves, why "just draw in order" doesn't
work; perspective divide - why dividing by w happens)*

## Week 4 — Texturing & shading models

*(UV mapping, flat vs Gouraud vs Phong shading - what's actually different
about where the lighting math happens in each)*
