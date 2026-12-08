typedef struct Entry_827585F0 {
    int f0;
    unsigned short id;
    unsigned short pad6;
    unsigned int key;
    int busy;
    unsigned short flags;
    unsigned short pad12;
    float value;
} Entry_827585F0;

typedef struct Inner_827585F0 {
    char pad0[0x5c];
    Entry_827585F0 *entries;
    unsigned int count;
} Inner_827585F0;

typedef struct Obj_827585F0 {
    int f0;
    int f4;
    Inner_827585F0 *inner;
    int fC;
    int f10;
    void *f14;
} Obj_827585F0;

static __forceinline Entry_827585F0 *Back_827585F0(Inner_827585F0 *in)
{
    unsigned int n = in->count;
    return &in->entries[n - 1];
}

unsigned char fn_827585F0(Obj_827585F0 *o, float a, unsigned int key, unsigned char flag,
                          int b, int c, int d, float e)
{
    Inner_827585F0 *in = o->inner;
    Entry_827585F0 *ent;
    unsigned short fl;

    if (in->count == 0)
        return 0;
    if (o->f14 == 0)
        return 0;
    ent = Back_827585F0(in);
    if (ent->busy != 0)
        return 0;
    return ent->key == key && ent->id == (unsigned int)a &&
           ((fl = ent->flags), (fl & 1) == flag) && (fl & 6) == b &&
           (fl & 0xc0) == c && (fl & 0x30) == d && ent->value == e;
}
