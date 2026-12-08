typedef struct Item_82F3AA90 {
    unsigned int id;
    void *data;
} Item_82F3AA90;

typedef struct Stream_82F3AA90 {
    char pad0[0x18];
    unsigned int avail;   /* 0x18 */
} Stream_82F3AA90;

typedef struct Reader_82F3AA90 {
    char pad0[0x40];
    unsigned int avail;   /* 0x40 */
} Reader_82F3AA90;

typedef struct Object_82F3AA90 {
    char header[0x10];    /* 0x00 */
    char f10[4];          /* 0x10 */
    char items[0xc0];     /* 0x14 */
    unsigned int size;    /* 0xd4 */
    void *data;           /* 0xd8 */
} Object_82F3AA90;

extern void *memset(void *, int, unsigned int);
extern int fn_82E57620(void *, Stream_82F3AA90 *);
extern int fn_82E59EC8(void *, Stream_82F3AA90 *);
extern int fn_82E57738(unsigned short *, Stream_82F3AA90 *);
extern int fn_82F39B70(Reader_82F3AA90 *, Item_82F3AA90 *, Stream_82F3AA90 *, unsigned int *);
extern int fn_82F39CB8(void *, Item_82F3AA90, int *);
extern int fn_82E57820(void *, Stream_82F3AA90 *, unsigned int);
extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern void fn_82E4FE40(void *);
extern void fn_82F3A250(Reader_82F3AA90 *, Object_82F3AA90 *);

int fn_82F3AA90(Reader_82F3AA90 *r, Object_82F3AA90 *o, Stream_82F3AA90 *s, unsigned int *needed)
{
    int hr;
    unsigned int avail;
    unsigned int used;
    unsigned short n;
    unsigned short i;

    if (o == 0 || s == 0 || needed == 0) {
        return 0x80070057;
    }
    *needed = 0;
    avail = s->avail;
    if (avail < 0x1a) {
        *needed = 0x1a;
        hr = (int)0xc00d36b1;
        goto fail;
    }
    hr = fn_82E57620(o, s);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E59EC8(o->f10, s);
    if (hr < 0) {
        goto done;
    }
    {
        unsigned short count = 0;
        hr = fn_82E57738(&count, s);
        if (hr < 0) {
            goto done;
        }
        n = count;
    }
    {
    unsigned int extra = 0;
    for (i = 0; i < n; i++) {
        Item_82F3AA90 item;
        memset(&item, 0, sizeof(item));
        used = avail - r->avail;
        hr = fn_82F39B70(r, &item, s, &extra);
        if (hr < 0) {
            if (hr != (int)0xc00d36b1) {
                goto error;
            }
            *needed = used + extra;
            goto fail;
        }
        if (fn_82F39CB8(o->items, item, 0) == 0) {
            if (item.data != 0) {
                fn_82E4FE40(item.data);
            }
            hr = 0x8007000e;
            goto error;
        }
    }
    }
    hr = fn_82E59EC8(&o->size, s);
    if (hr < 0) {
        goto done;
    }
    if (o->size > r->avail) {
        hr = (int)0xc00d36b1;
        *needed = o->size - r->avail + avail;
        goto fail;
    }
    if (o->data != 0) {
        fn_82E4FE40(o->data);
    }
    o->data = 0;
    if (o->size != 0) {
        o->data = fn_82E50BE8(o->size, 0, 0, 0, 0);
        if (o->data == 0) {
            hr = 0x8007000e;
            goto error;
        }
        hr = fn_82E57820(o->data, s, o->size);
    }
done:
    if (hr != (int)0xc00d36b1) {
error:
        *needed = avail - s->avail;
    }
    if (hr < 0) {
fail:
        fn_82F3A250(r, o);
    }
    return hr;
}
