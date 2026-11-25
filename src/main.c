"#include <stdio.h>
#include "bmap.h"

int main() {
    Bitmap* b = bmap_create(8, 8);
    bmap_set(b, 3, 3, 255);
    printf("pixel=%d\n", bmap_get(b, 3, 3));
    bmap_destroy(b);
    return 0;
}
"