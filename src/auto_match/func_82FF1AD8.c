typedef struct Curve_82FF1AD8 {
    float *keys;
    int count;
    int pad;
} Curve_82FF1AD8;

typedef struct Data_82FF1AD8 {
    char pad0[0x20];
    Curve_82FF1AD8 curves[5]; /* 0x20 */
    unsigned char active;     /* 0x5c */
} Data_82FF1AD8;

typedef struct Ref_82FF1AD8 {
    int f0;
    int f4;
    unsigned int key; /* 0x08 */
    char padC[0x48 - 0xc];
    Data_82FF1AD8 *data; /* 0x48 */
} Ref_82FF1AD8;

typedef struct Rec_82FF1AD8 {
    int f0;
    Ref_82FF1AD8 ref; /* 0x04 */
} Rec_82FF1AD8;

typedef struct Obj_82FF1AD8 {
    char pad[0x38];
    Rec_82FF1AD8 *rec; /* 0x38 */
} Obj_82FF1AD8;

extern char *lbl_832642E0;
extern Data_82FF1AD8 *fn_82FAB9C0(void *table, unsigned int key);

static __forceinline Data_82FF1AD8 *GetData(Ref_82FF1AD8 *ref)
{
    if (ref->data == 0) {
        ref->data = fn_82FAB9C0(lbl_832642E0 + 0xfe0, ref->key);
    }
    return ref->data;
}

static Curve_82FF1AD8 *Active(Data_82FF1AD8 *d)
{
    unsigned char i = d->active;
    return i == 0xff ? 0 : &d->curves[i];
}

float fn_82FF1AD8(Obj_82FF1AD8 *o, float x)
{
    Rec_82FF1AD8 *rec = o->rec;
    if (rec != 0) {
        Data_82FF1AD8 *d = GetData(&rec->ref);
        if (d != 0) {
            Curve_82FF1AD8 *c = Active(d);
            if (c != 0) {
                return c->keys[c->count * 3 - 3] * x * 0.01f;
            }
        }
    }
    return x;
}
