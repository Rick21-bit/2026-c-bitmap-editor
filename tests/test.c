"#include <stdio.h>
#include "../src/bmap.h"

int main() {
    Bitmap* b = bmap_create(4, 4);
    bmap_set(b, 1, 1, 100);
    if (bmap_get(b, 1, 1) != 100) { printf("FAIL\n"); return 1; }
    bmap_destroy(b);
    printf("PASS\n"); return 0;
}
"