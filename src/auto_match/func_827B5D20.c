typedef struct Surface_827B5D20 {
    char pad00[0xc];
    unsigned int width;  /* 0x0c */
    unsigned int height; /* 0x10 */
    int pitch;           /* 0x14 */
    char *bits;          /* 0x18 */
} Surface_827B5D20;

typedef struct Lock_827B5D20 {
    char pad00[0xc];
    int pitch;  /* 0x0c */
    char *bits; /* 0x10 */
} Lock_827B5D20;

typedef struct Image_827B5D20 {
    char pad00[0x8];
    Lock_827B5D20 lock; /* 0x08 */
} Image_827B5D20;

typedef struct Owner_827B5D20 {
    char pad000[0x2d0];
    Surface_827B5D20 *cache; /* 0x2d0 */
} Owner_827B5D20;

extern void *fn_8267BED0(Owner_827B5D20 *heap, int size, int *kind);
extern Surface_827B5D20 *fn_826809F0(void *memory, int format, unsigned int width, unsigned int height);
extern void fn_8267C498(Surface_827B5D20 *surface);
extern void *memcpy(void *dst, const void *src, unsigned int size);

/* Copies a width x height block at (x, y) of the image into the owner's cached surface, growing the cache
   (with a 16 pixel margin) when it is too small. */
void fn_827B5D20(Owner_827B5D20 *self, Image_827B5D20 *image, unsigned int x, int y, unsigned int width,
                 unsigned int height)
{
    Surface_827B5D20 **cache;
    Surface_827B5D20 *created;
    Lock_827B5D20 *lock;
    void *memory;
    int kind;
    unsigned int row;

    cache = &self->cache;
    if ((int)*cache == 0 || (*cache)->width < width || (*cache)->height < height) {
        kind = 3;
        memory = fn_8267BED0(self, 0x30, &kind);
        if (memory != 0) {
            created = fn_826809F0(memory, 9, width + 0x10, height + 0x10);
        } else {
            created = 0;
        }
        if (*cache != 0) {
            fn_8267C498(*cache);
        }
        *cache = created;
    }
    row = 0;
    if (height != 0) {
        lock = &image->lock;
        do {
            memcpy((*cache)->pitch * row + (*cache)->bits, (row + y) * lock->pitch + lock->bits + x, width);
            row++;
        } while (row < height);
    }
}
