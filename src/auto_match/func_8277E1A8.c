typedef unsigned char U8;
typedef unsigned int uint;

typedef struct Buf_8277E1A8 {
    U8 *data;
    uint size;
    uint cap;
    uint unk0C;
    uint unk10;
} Buf_8277E1A8;

typedef struct Obj_8277E1A8 {
    char pad[0x24];
    Buf_8277E1A8 buf;
} Obj_8277E1A8;

extern void fn_8267BE38(void *p);
extern void fn_8277C9C8(Buf_8277E1A8 *b, uint n, int grow);
extern void fn_8277CAA0(Buf_8277E1A8 *b, uint n, int v);

static __forceinline void init_8277E1A8(Buf_8277E1A8 *b)
{
    b->data = 0;
    b->size = 0;
    b->cap = 0;
}

static __forceinline void pushref_8277E1A8(Buf_8277E1A8 *b, const U8 *v)
{
    uint s = b->size;
    U8 *p = b->data;
    b->size = s + 1;
    p[s] = *v;
}

static __forceinline void pushval_8277E1A8(Buf_8277E1A8 *b, U8 v)
{
    uint s = b->size;
    U8 *p = b->data;
    b->size = s + 1;
    p[s] = v;
}

void fn_8277E1A8(Obj_8277E1A8 *o, uint idx, U8 val)
{
    uint oldSize = o->buf.size;

    if (idx >= oldSize) {
        if (idx >= o->buf.cap) {
            Buf_8277E1A8 tmp;
            Buf_8277E1A8 *b;
            U8 *d;
            uint n;
            uint i;
            uint j;

            init_8277E1A8(&tmp);
            fn_8277CAA0(&tmp, o->buf.size, 0);
            b = &o->buf;
            d = tmp.data;
            n = tmp.size;
            for (i = 0; i < b->size; i++) {
                U8 *dst = &d[n];
                n++;
                *dst = b->data[i];
            }
            fn_8277C9C8(b, idx + 1, 0x20);
            for (j = 0; j != n; j++) {
                pushref_8277E1A8(b, &d[j]);
            }
            fn_8267BE38(d);
        }
        {
            uint k;
            for (k = o->buf.size; k <= idx; k++) {
                pushval_8277E1A8(&o->buf, 1);
            }
        }
    }
    o->buf.data[idx] = val;
    if (oldSize == 0 && idx != 0) {
        o->buf.data[0] = 0;
    }
}
