// my3drenderer - week 1 starting point
//
// Goal for week 1: draw a line with your own Bresenham implementation,
// and confirm you can get pixels out to an image file.
//
// We write raw .ppm files here because they need zero external libraries -
// just a header and raw bytes. You can view .ppm files with most image
// viewers (or convert with `convert output.ppm output.png` if you have
// ImageMagick installed).

#include <cstdint>
#include <fstream>
#include <vector>
#include <iostream>

struct Color {
    uint8_t r, g, b;
};

class Canvas {
public:
    Canvas(int width, int height)
        : width_(width), height_(height), pixels_(width * height, Color{0, 0, 0}) {}

    void set(int x, int y, Color c) {
        // PPM's origin is top-left, but it's common in renderers to treat
        // (0,0) as bottom-left (matches math/graphics convention). Flip here
        // so set(0,0,...) lights up the bottom-left pixel, not the top-left.
        int flippedY = height_ - 1 - y;
        if (x < 0 || x >= width_ || flippedY < 0 || flippedY >= height_) return;
        pixels_[flippedY * width_ + x] = c;
    }

    void writePPM(const std::string& filename) const {
        std::ofstream out(filename, std::ios::binary);
        out << "P6\n" << width_ << " " << height_ << "\n255\n";
        for (const auto& p : pixels_) {
            out.put(static_cast<char>(p.r));
            out.put(static_cast<char>(p.g));
            out.put(static_cast<char>(p.b));
        }
    }

private:
    int width_, height_;
    std::vector<Color> pixels_;
};

// TODO (week 1): implement this properly with Bresenham's algorithm.
// Right now it's a naive placeholder so the project builds and produces
// *something* on first run - replace the body, don't just extend it.
void drawLine(Canvas& canvas, int x0, int y0, int x1, int y1, Color color) {
    // Naive placeholder: only handles the case dx == dy == 0 correctly.
    // Everything else will look wrong until you implement Bresenham.
    canvas.set(x0, y0, color);
    canvas.set(x1, y1, color);
}

int main() {
    const int width = 800;
    const int height = 800;
    Canvas canvas(width, height);

    Color white{255, 255, 255};
    drawLine(canvas, 100, 100, 700, 400, white);

    canvas.writePPM("output.ppm");
    std::cout << "Wrote output.ppm (" << width << "x" << height << ")\n";
    std::cout << "TODO: replace drawLine() with a real Bresenham implementation.\n";

    return 0;
}
