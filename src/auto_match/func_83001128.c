typedef struct Elem_83001128 {
    int pad0;
    int pad4;
    float a;
    float b;
} Elem_83001128;

typedef struct Inner_83001128 {
    int pad0;
    int type;
    int value;
    unsigned char flagC;
    unsigned char padD[0x20];
    unsigned char flag2D;
    unsigned char flag2E;
    unsigned char flag2F;
    int v30;
    int v34;
} Inner_83001128;

typedef struct Data_83001128 {
    int pad0;
    Inner_83001128 inner;
    int pad3c;
    int pad40;
    Elem_83001128 *arr;
    unsigned int count;
} Data_83001128;

typedef struct Obj_83001128 {
    unsigned char pad0[0x3d];
    unsigned char bits3d : 7;
    unsigned char f0 : 1;
    unsigned char pad3e[0x1a];
    float f58;
    float f5c;
    unsigned char b60;
    unsigned char pad61;
    short s62;
    Data_83001128 *p64;
} Obj_83001128;

extern int fn_82FFFF50(Obj_83001128 *o);
extern int fn_830274B8(Data_83001128 *d, void *d1, unsigned int n1, void *d2, unsigned int n2);

static __forceinline unsigned int readU32_83001128(unsigned char **p)
{
    unsigned int v = *(unsigned int *)*p;
    *p += 4;
    return v;
}

static __forceinline unsigned char readU8_83001128(unsigned char **p)
{
    unsigned char c = **p;
    *p += 1;
    return c;
}

static __forceinline unsigned char readBool_83001128(unsigned char **p)
{
    unsigned char c = **p;
    *p += 1;
    return c != 0;
}

static __forceinline float asFloat_83001128(unsigned int v)
{
    return *(float *)&v;
}

static __forceinline float readFloat_83001128(unsigned char **p)
{
    unsigned int v = readU32_83001128(p);
    return *(float *)&v;
}

int fn_83001128(Obj_83001128 *o, unsigned char **p)
{
    int result = 1;

    o->f0 = readBool_83001128(p);
    if (o->f0) {
        o->s62 = (short)readU32_83001128(p);
        o->f58 = readFloat_83001128(p);
        o->f5c = readFloat_83001128(p);
        if (readU8_83001128(p) == 0) {
            o->b60 = readBool_83001128(p);
        } else {
            result = fn_82FFFF50(o);
            if (result == 1) {
                Inner_83001128 *s = &o->p64->inner;
                s->type = readU32_83001128(p);
                s->value = readU32_83001128(p);
                s->flagC = readBool_83001128(p);
                if (s->type == 3) {
                    s->flag2D = readBool_83001128(p);
                } else if (s->type == 2) {
                    unsigned int n1;
                    unsigned int n2;
                    unsigned int i;
                    void *d1 = 0;
                    void *d2;

                    s->v30 = readU32_83001128(p);
                    s->flag2F = readBool_83001128(p);
                    s->v34 = readU32_83001128(p);
                    s->flag2E = readBool_83001128(p);
                    n1 = readU32_83001128(p);
                    if (n1 != 0) {
                        d1 = *p;
                        *p += n1 * 16;
                    }
                    n2 = readU32_83001128(p);
                    d2 = *p;
                    if (n2 != 0) {
                        *p += n2 * 8;
                        if (n1 != 0) {
                            if (o->p64 != 0) {
                                result = fn_830274B8(o->p64, d1, n1, d2, n2);
                            } else {
                                result = 2;
                            }
                        }
                    }
                    for (i = 0; i < n2; i++) {
                        unsigned int *pa = (unsigned int *)*p;
                        float b;
                        *p += 4;
                        b = readFloat_83001128(p);
                        if (o->p64 != 0 && i < o->p64->count) {
                            o->p64->arr[i].a = asFloat_83001128(*pa);
                            o->p64->arr[i].b = b;
                        }
                    }
                }
            }
        }
    }
    return result;
}
