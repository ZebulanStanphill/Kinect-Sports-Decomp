#include <string.h>

typedef struct Blob_8278B2C8 {
    unsigned int count;
    unsigned int data[1];
} Blob_8278B2C8;

typedef struct Owner_8278B2C8 {
    int pad0;
    int pad4;
    Blob_8278B2C8 *blob; /* 0x08 */
} Owner_8278B2C8;

int fn_8278B2C8(Owner_8278B2C8 *owner, Blob_8278B2C8 *other)
{
    Blob_8278B2C8 *blob = owner->blob;

    if (blob == other) {
        return 1;
    }
    if (blob == 0 || other == 0 || blob->count != other->count) {
        return 0;
    }
    return memcmp(blob->data, other->data, blob->count * 4) == 0;
}
