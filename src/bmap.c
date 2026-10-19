"#include "bmap.h"
#include <stdlib.h>

Bitmap* bmap_create(size_t w, size_t h) {
    Bitmap* b = malloc(sizeof(Bitmap));
    b->width = w; b->height = h;
    b->pixels = calloc(w * h, 1);
    return b;
}

void bmap_set(Bitmap* b, size_t x, size_t y, unsigned char v) {
    if (x < b->width && y < b->height) b->pixels[y * b->width + x] = v;
}

unsigned char bmap_get(Bitmap* b, size_t x, size_t y) {
    if (x < b->width && y < b->height) return b->pixels[y * b->width + x];
    return 0;
}

void bmap_destroy(Bitmap* b) { free(b->pixels); free(b); }
"