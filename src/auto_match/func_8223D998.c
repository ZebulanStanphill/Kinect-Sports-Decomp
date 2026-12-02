typedef unsigned int size_t;
void *memcpy(void *dst, const void *src, size_t n);

struct Streambuf_8223D998;

typedef struct StreambufVt_8223D998 {
    void *slots[7];
    int (*uflow)(struct Streambuf_8223D998 *self);
} StreambufVt_8223D998;

typedef struct Streambuf_8223D998 {
    StreambufVt_8223D998 *vt; /* 0x00 */
    int pad04[7];             /* 0x04 */
    char **gnext;             /* 0x20 */
    int pad24[3];             /* 0x24 */
    int *gcount;              /* 0x30 */
} Streambuf_8223D998;

__int64 fn_8223D998(Streambuf_8223D998 *self, char *ptr, __int64 count)
{
    __int64 copied = 0;

    while (0 < count) {
        __int64 size = *self->gnext != 0 ? *self->gcount : 0;
        if (0 < size) {
            if (count < size)
                size = count;
            memcpy(ptr, *self->gnext, (size_t)size);
            ptr += (size_t)size;
            copied += size;
            count -= size;
            *self->gcount -= (int)size;
            *self->gnext += (int)size;
        } else {
            int meta = self->vt->uflow(self);
            if (meta == -1)
                break;
            *ptr = (char)meta;
            ++copied;
            ++ptr;
            --count;
        }
    }
    return copied;
}
