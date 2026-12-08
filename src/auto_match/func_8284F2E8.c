#include <string.h>

typedef struct Entry_8284F2E8 {
    int pad0;
    const char *name; /* 0x4 */
    char rest[92];
} Entry_8284F2E8; /* 0x64 bytes */

typedef struct Table_8284F2E8 {
    int pad0;
    int pad4;
    int count;               /* 0x8 */
    Entry_8284F2E8 *entries; /* 0xc */
} Table_8284F2E8;

typedef struct Self_8284F2E8 {
    Table_8284F2E8 *table; /* 0x0 */
    int pad4;
    int items; /* 0x8 */
} Self_8284F2E8;

int fn_8284F2E8(Self_8284F2E8 *self, const char *name, int max, int *out)
{
    int n = 0;
    int i;

    for (i = 0; i < self->table->count; i++) {
        if (strcmp(self->table->entries[i].name, name) == 0) {
            if (n < max) {
                *out = self->items + i * 0xf0;
            }
            n++;
            out++;
        }
    }
    return n;
}
