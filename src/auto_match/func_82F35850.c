typedef struct Pair_82F35850 {
    unsigned short first;
    unsigned short second;
} Pair_82F35850;

typedef struct Obj_82F35850 {
    void *vt;
    int pad4[2];
    void *source;          /* 0x0c */
    char f10[0x10];        /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char stream[0x18];     /* 0x28 */
    unsigned int avail;    /* 0x40 */
    char pad44[0x84];
    char map[0x6c];       /* 0xc8 */
    unsigned int f134;    /* 0x134 */
    unsigned short count; /* 0x138 */
    unsigned short pad13a;
    unsigned int f13c; /* 0x13c */
} Obj_82F35850;

extern void fn_82E57620(void *value, void *stream);
extern void fn_82E576A8(void *value, void *stream);
extern void fn_82E57738(void *value, void *stream);
extern void fn_82E59EC8(void *value, void *stream);
extern int fn_82F35188(void *map, Pair_82F35850 pair, int flags);

int fn_82F35850(Obj_82F35850 *o, unsigned int *out)
{
    unsigned int avail;
    unsigned int i;
    void *stream;
    Pair_82F35850 pair;

    if (o->source == 0) {
        return 0xC00D36B6;
    }
    if (out == 0) {
        return 0x80070057;
    }
    *out = 0x22;
    avail = o->avail;
    if (avail < 0x22) {
        *out = 0x22;
        return 0xC00D36B1;
    }
    stream = o->stream;
    fn_82E57620(o->f10, stream);
    fn_82E576A8(&o->size, stream);
    fn_82E59EC8(&o->f134, stream);
    fn_82E57738(&o->count, stream);
    fn_82E59EC8(&o->f13c, stream);
    if (o->avail < (unsigned int)(o->count * 4)) {
        *out = o->count * 4 + 0x22;
        return 0xC00D36B1;
    }
    for (i = 0; i < o->count; i++) {
        fn_82E57738(&pair.first, stream);
        fn_82E57738(&pair.second, stream);
        if (fn_82F35188(o->map, pair, 0) == 0) {
            return 0x8007000E;
        }
    }
    *out = avail - o->avail;
    return 0;
}
