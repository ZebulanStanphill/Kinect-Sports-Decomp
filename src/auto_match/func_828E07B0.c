typedef struct Obj_828E07B0 Obj_828E07B0;

typedef struct Vtbl_828E07B0 {
    void *slots[16];
    void (*getData)(Obj_828E07B0 *self, unsigned char *buf);
} Vtbl_828E07B0;

struct Obj_828E07B0 {
    Vtbl_828E07B0 *vt;
};

typedef struct BitStream_828E07B0 {
    int f0[4];
    unsigned char *ptr;
    int size;
    void *mem;
    int f1c;
    int f20;
} BitStream_828E07B0;

typedef struct BitPos_828E07B0 {
    unsigned int byteOff : 29;
    unsigned int bitOff : 3;
} BitPos_828E07B0;

extern BitPos_828E07B0 lbl_82026D2C[];
extern void fn_828E9D28(BitStream_828E07B0 *s, unsigned char *p, int size);
extern int fn_828E9DA8(BitStream_828E07B0 *s);
extern int fn_828E9D90(BitStream_828E07B0 *s);
extern void fn_828E9FF8(BitStream_828E07B0 *s, unsigned int bits);
extern void fn_8223C478(BitStream_828E07B0 *s, int bits, int flag);
extern void fn_828EA2D8(BitStream_828E07B0 *s, int data, int count);
extern void fn_828E04E8(Obj_828E07B0 *self, unsigned char *buf);
extern void fn_8265CA20(void *p);

void fn_828E07B0(Obj_828E07B0 *param_1, int param_2, int param_3, int param_4)
{
    unsigned char buf[0x41];
    BitStream_828E07B0 s;
    unsigned int byteOff;
    unsigned int bitOff;
    unsigned char *p;

    byteOff = lbl_82026D2C[param_2].byteOff;
    bitOff = lbl_82026D2C[param_2].bitOff;
    param_1->vt->getData(param_1, buf);
    p = buf + byteOff;
    s.ptr = p;
    s.mem = 0;
    s.f1c = 0;
    s.f20 = 0;
    s.size = 0x41;
    fn_828E9D28(&s, p, 0x41);
    if (bitOff != 0) {
        int a = fn_828E9DA8(&s);
        int b = fn_828E9D90(&s);
        if ((int)bitOff <= a - b) {
            fn_828E9FF8(&s, bitOff);
        }
    }
    fn_8223C478(&s, param_4 << 3, 0);
    fn_828EA2D8(&s, param_3, param_4);
    fn_828E04E8(param_1, buf);
    if (s.mem != 0) {
        fn_8265CA20(s.mem);
    }
}
