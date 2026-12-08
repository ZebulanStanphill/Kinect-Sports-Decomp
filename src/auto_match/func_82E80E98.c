typedef struct Block_82E80E98 {
    unsigned int size;
    unsigned int start;
    unsigned char *data;
    struct Block_82E80E98 *next;
} Block_82E80E98;

struct Stream_82E80E98;

typedef struct Vtbl_82E80E98 {
    void *f00;
    void *f04;
    void *f08;
    void *f0c;
    void *f10;
    int (*Grow)(struct Stream_82E80E98 *self, unsigned __int64 size);
} Vtbl_82E80E98;

typedef struct Stream_82E80E98 {
    Vtbl_82E80E98 *vt;
    unsigned int cap;
    unsigned int pos;
    unsigned int f0c;
    unsigned int f10;
    Block_82E80E98 *cur;
} Stream_82E80E98;

extern void fn_82E80A68(Stream_82E80E98 *self);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82E80E98(Stream_82E80E98 *o, const unsigned char *src, unsigned int len, unsigned int *written)
{
    int hr = 0;
    Block_82E80E98 *b;
    unsigned int off;
    unsigned int chunk;

    if (src == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (written == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (o->pos + len > 0x10000) {
        len = 0x10000 - o->pos;
    }
    if (len == 0) {
        hr = 0x80070057;
        goto done;
    }
    *written = 0;
    if (o->cur == 0 && o->f10 != 0) {
        fn_82E80A68(o);
    }
    if (o->pos + len > o->cap) {
        hr = o->vt->Grow(o, o->pos + len);
        if (hr < 0) {
            goto done;
        }
    }
    while (len != 0) {
        b = o->cur;
        chunk = len;
        off = o->pos - b->start;
        if (off + len > b->size) {
            chunk = b->size - off;
        }
        memcpy(b->data + off, src, chunk);
        len -= chunk;
        src += chunk;
        o->pos += chunk;
        *written += chunk;
        if (len == 0) {
            break;
        }
        o->cur = o->cur->next;
    }
done:
    return hr;
}
