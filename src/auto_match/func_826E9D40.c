typedef struct Stream_826E9D40 Stream_826E9D40;

typedef struct StreamVtbl_826E9D40 {
    void *slots[9];
    int (*Write)(Stream_826E9D40 *self, void *buf, int size);
    int (*Read)(Stream_826E9D40 *self, void *buf, int size);
} StreamVtbl_826E9D40;

struct Stream_826E9D40 {
    StreamVtbl_826E9D40 *vt;
};

int fn_826E9D40(Stream_826E9D40 *dst, Stream_826E9D40 *src, int size)
{
    unsigned char buf[0x4000];
    int total;
    int chunk;
    int got;
    int written;

    total = 0;
    while (size != 0) {
        chunk = size > 0x4000 ? 0x4000 : size;
        got = src->vt->Read(src, buf, chunk);
        written = 0;
        if (got > 0) {
            written = dst->vt->Write(dst, buf, got);
        }
        total += written;
        size -= written;
        if (written < chunk) {
            break;
        }
    }
    return total;
}
