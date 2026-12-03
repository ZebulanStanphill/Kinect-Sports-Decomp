typedef struct Buf_83048348 {
    unsigned int f0;       /* 0x00 */
    unsigned int f4;       /* 0x04 */
    unsigned int f8;       /* 0x08 */
    unsigned short stride; /* 0x0c */
    unsigned short pad0e;
    unsigned int pad10;
} Buf_83048348;

typedef struct Owner_83048348 {
    char pad00[0xd4];
    unsigned short count; /* 0xd4 */
    char padd6[5];
    unsigned char flags; /* 0xdb */
    char paddc[0x5c];
    unsigned int data; /* 0x138 */
    unsigned int size; /* 0x13c */
} Owner_83048348;

typedef struct Ctx_83048348 {
    unsigned int pad00[2];
    Owner_83048348 *owner; /* 0x08 */
    unsigned int pad0c;
    unsigned int f10; /* 0x10 */
    unsigned int pad14[3];
    unsigned int f20;      /* 0x20 */
    unsigned int f24;      /* 0x24 */
    unsigned int f28;      /* 0x28 */
    unsigned int f2c;      /* 0x2c */
    unsigned int f30;      /* 0x30 */
    unsigned int f34;      /* 0x34 */
    unsigned int f38;      /* 0x38 */
    unsigned short stride; /* 0x3c */
} Ctx_83048348;

extern int fn_8304D8A0(unsigned int data, unsigned int size, Buf_83048348 *buf, int kind, unsigned int *p10,
                       unsigned int *p20, unsigned int *p24, unsigned int *p34, unsigned int *offset, int x,
                       int y);
extern int fn_83048198(Ctx_83048348 *p);

int fn_83048348(Ctx_83048348 *p)
{
    Buf_83048348 b;
    unsigned int offset;
    unsigned int data = p->owner->data;
    unsigned int size = p->owner->size;
    unsigned int base;
    unsigned int start;
    unsigned int end;

    if (data != 0) {
        if (fn_8304D8A0(data, size, &b, 0x12, &p->f10, &p->f20, &p->f24, &p->f34, &offset, 0, 0) != 1) {
            return 7;
        }
        p->stride = b.stride;
        base = offset + data;
        start = b.stride * p->f20 + base;
        p->f38 = base;
        p->f2c = start;
        if (p->f24 == 0 || p->owner->count == 1) {
            p->f30 = p->f34 + base;
        } else {
            p->f30 = (p->f24 + 1) * b.stride + base;
        }
        end = p->f30;
        if (end >= start && start <= p->f34 + base && end <= p->f34 + base && size == p->f34 + offset) {
            p->f28 = base;
            if (p->owner->flags & 0x80) {
                return fn_83048198(p);
            }
            return 1;
        }
    }
    return 2;
}
