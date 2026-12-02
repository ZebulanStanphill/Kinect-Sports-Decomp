typedef struct Obj_828E0EE0 Obj_828E0EE0;

typedef struct Vtbl_828E0EE0 {
    void *pad[16];
    void (*Read)(Obj_828E0EE0 *self, unsigned char *buf);
} Vtbl_828E0EE0;

struct Obj_828E0EE0 {
    Vtbl_828E0EE0 *vt;
};

typedef struct BitStream_828E0EE0 {
    int hdr[4];
    unsigned char *data;
    int size;
    void *alloc;
    int f1;
    int f2;
} BitStream_828E0EE0;

typedef struct BitPos_828E0EE0 {
    unsigned int byteOff : 29;
    unsigned int bitOff : 3;
} BitPos_828E0EE0;

extern BitPos_828E0EE0 lbl_82026D2C[];

extern void fn_8265CA20(void *p);
extern void fn_828E9D28(BitStream_828E0EE0 *s, unsigned char *data, int size);
extern int fn_828E9D90(BitStream_828E0EE0 *s);
extern int fn_828E9DA8(BitStream_828E0EE0 *s);
extern void fn_828E9FF8(BitStream_828E0EE0 *s, int bits);
extern void fn_828EA180(BitStream_828E0EE0 *s, int a, int b);

void fn_828E0EE0(Obj_828E0EE0 *obj, int index, int value, int count)
{
    unsigned char buf[72];
    BitStream_828E0EE0 s;
    unsigned int bytes;
    unsigned int bits;

    bytes = lbl_82026D2C[index].byteOff;
    bits = lbl_82026D2C[index].bitOff;
    obj->vt->Read(obj, buf);
    s.data = buf + bytes;
    s.alloc = 0;
    s.f1 = 0;
    s.f2 = 0;
    s.size = 0x41;
    fn_828E9D28(&s, s.data, 0x41);
    if (bits != 0) {
        if ((int)bits <= fn_828E9DA8(&s) - fn_828E9D90(&s)) {
            fn_828E9FF8(&s, bits);
        }
    }
    if (count * 8 <= fn_828E9DA8(&s) - fn_828E9D90(&s)) {
        fn_828EA180(&s, value, count);
    }
    if (s.alloc != 0) {
        fn_8265CA20(s.alloc);
    }
}
