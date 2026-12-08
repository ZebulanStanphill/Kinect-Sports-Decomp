typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Entry_82A906B8 {
    __vector4 a;               /* 0x00 */
    __vector4 b;               /* 0x10 */
    unsigned __int64 extra[2]; /* 0x20 */
} Entry_82A906B8;

typedef struct Table_82A906B8 {
    int count;            /* 0x00 */
    Entry_82A906B8 *data; /* 0x04 */
    int pad8[2];
    unsigned char storage[0x1B08]; /* 0x10 */
} Table_82A906B8;

typedef struct Buffer_82A906B8 {
    char pad0[0x5988];
    unsigned int size;   /* 0x5988 */
    unsigned char *base; /* 0x598C */
} Buffer_82A906B8;

extern __vector4 lbl_820D2760;
extern unsigned int fn_82A8F440(Buffer_82A906B8 *self);
extern Table_82A906B8 *fn_82A86BE8(Table_82A906B8 *table);
extern void *memcpy(void *dst, const void *src, unsigned int size);

void fn_82A906B8(Buffer_82A906B8 *self, __vector4 *out)
{
    Table_82A906B8 table;
    Entry_82A906B8 entry;
    __vector4 identity;
    unsigned int offset;

    offset = fn_82A8F440(self);
    if (offset + 0x40 <= self->size) {
        memcpy(out, self->base + offset, 0x40);
    } else {
        entry = fn_82A86BE8(&table)->data[1];
        identity = lbl_820D2760;
        out[0] = entry.a;
        out[1] = identity;
        out[2] = entry.b;
        out[3] = identity;
    }
}
