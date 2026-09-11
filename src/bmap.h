"#pragma once
#include <stddef.h>
typedef struct { size_t width; size_t height; unsigned char* pixels; } Bitmap;
Bitmap* bmap_create(size_t w, size_t h);
void bmap_set(Bitmap* b, size_t x, size_t y, unsigned char v);
unsigned char bmap_get(Bitmap* b, size_t x, size_t y);
void bmap_destroy(Bitmap* b);
"