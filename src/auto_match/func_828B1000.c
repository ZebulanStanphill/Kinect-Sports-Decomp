typedef struct Obj_828B1000 Obj_828B1000;

typedef struct Vtbl_828B1000 {
    void *slots[16];
    void (*getData)(Obj_828B1000 *self, unsigned char *buf);
} Vtbl_828B1000;

struct Obj_828B1000 {
    Vtbl_828B1000 *vt;
};

typedef struct BitStream_828B1000 {
    int f0[4];
    unsigned char *ptr;
    int size;
    void *mem;
    int f1c;
    int f20;
} BitStream_828B1000;

typedef struct BitPos_828B1000 {
    unsigned int byteOff : 29;
    unsigned int bitOff : 3;
} BitPos_828B1000;

extern BitPos_828B1000 lbl_82024DA0[];
extern void fn_828E9D28(BitStream_828B1000 *s, unsigned char *p, int size);
extern int fn_828E9DA8(BitStream_828B1000 *s);
extern int fn_828E9D90(BitStream_828B1000 *s);
extern void fn_828E9FF8(BitStream_828B1000 *s, unsigned int bits);
extern void fn_8223C478(BitStream_828B1000 *s, int bits, int flag);
extern void fn_828EA2D8(BitStream_828B1000 *s, int data, int count);
extern void fn_828B0828(Obj_828B1000 *self, unsigned char *buf);
extern void fn_8265CA20(void *p);

void fn_828B1000(Obj_828B1000 *param_1, int param_2, int param_3, int param_4)
{
    unsigned char buf[32];
    BitStream_828B1000 s;
    unsigned int byteOff;
    unsigned int bitOff;
    unsigned char *p;

    byteOff = lbl_82024DA0[param_2].byteOff;
    bitOff = lbl_82024DA0[param_2].bitOff;
    param_1->vt->getData(param_1, buf);
    p = buf + byteOff;
    s.ptr = p;
    s.mem = 0;
    s.f1c = 0;
    s.f20 = 0;
    s.size = 0x19;
    fn_828E9D28(&s, p, 0x19);
    if (bitOff != 0) {
        int a = fn_828E9DA8(&s);
        int b = fn_828E9D90(&s);
        if ((int)bitOff <= a - b) {
            fn_828E9FF8(&s, bitOff);
        }
    }
    fn_8223C478(&s, param_4 << 3, 0);
    fn_828EA2D8(&s, param_3, param_4);
    fn_828B0828(param_1, buf);
    if (s.mem != 0) {
        fn_8265CA20(s.mem);
    }
}
