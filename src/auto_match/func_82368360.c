typedef struct Pair_82368360 {
    unsigned int first;
    unsigned int second;
} Pair_82368360;

typedef struct Vt0_82368360 {
    void (*dtor)(void *, int);
} Vt0_82368360;

typedef struct Obj0_82368360 {
    Vt0_82368360 *vt;
} Obj0_82368360;

typedef struct Vt8_82368360 {
    void *pad[2];
    void (*dtor)(void *, int);
} Vt8_82368360;

typedef struct Obj8_82368360 {
    Vt8_82368360 *vt;
} Obj8_82368360;

typedef struct FloatHolder_82368360 {
    float f0;
    float f4;
} FloatHolder_82368360;

typedef struct Self_82368360 {
    const void *vtable;
    char pad0004[0x84 - 0x4];
    unsigned int f84;
    char pad0088[0x2c8 - 0x88];
    unsigned int f2c8;
    unsigned int f2cc;
    char pad02d0[0x330 - 0x2d0];
    unsigned int f330[6];
    unsigned int pad348;
    unsigned int f34c;
    char pad0350[0x49c - 0x350];
    Obj0_82368360 *f49c;
    Obj0_82368360 *f4a0;
    char pad04a4[0x4b0 - 0x4a4];
    unsigned int f4b0;
    Obj8_82368360 *f4b4;
    unsigned int f4b8;
    unsigned int f4bc;
    unsigned int f4c0;
    unsigned int f4c4;
    char pad04c8[0x978 - 0x4c8];
    unsigned int f978;
    char pad097c[0x990 - 0x97c];
    unsigned int f990;
    char pad0994[0x9f8 - 0x994];
    unsigned int f9f8;
    char pad09fc[0xe14 - 0x9fc];
    unsigned int fe14[3];
    unsigned int fe20;
    char pad0e24[0x1344 - 0xe24];
    unsigned int f1344;
    char pad1348[0x1350 - 0x1348];
    unsigned char f1350;
    char pad1351[0x1360 - 0x1351];
    FloatHolder_82368360 *f1360;
    char pad1364[0x14c8 - 0x1364];
    unsigned int f14c8;
    char pad14cc[0x1514 - 0x14cc];
    unsigned int f1514[3];
} Self_82368360;

extern void fn_822315A0(unsigned int);
extern unsigned int *fn_822EFBF0(void *, unsigned int);
extern void fn_82358058(void *);
extern void fn_82359C18(unsigned int *);
extern void fn_823C5078(void);
extern void fn_823C51D0(void);
extern void fn_823D3050(unsigned int);
extern void fn_823D5E98(unsigned int *);
extern void fn_823DB2F8(unsigned int);
extern void fn_823EFE68(unsigned int);
extern void fn_824C5630(unsigned int *);
extern void fn_8251FA58(unsigned int);
extern void fn_82529320(unsigned int, int);
extern void fn_82554DA8(unsigned int);
extern void fn_82555148(unsigned int);
extern void fn_8256E980(unsigned int, unsigned int);
extern void fn_8265CA20(unsigned int);
extern const void *const lbl_821B2EC8[];
__declspec(selectany) extern const float lbl_821CA45C[3] = {0.0f, 1.0f, 0.0f};

void fn_82368360(Self_82368360 *self)
{
    unsigned int ptr;
    unsigned int *res;
    int i;
    Pair_82368360 pr;

    self->vtable = lbl_821B2EC8;
    if (self->f4c0 != 0) {
        fn_823C51D0();
    } else {
        fn_823C5078();
    }
    if (self->f84 != 0) {
        res = fn_822EFBF0(&pr, self->f84);
        fn_823EFE68(*(unsigned int *)*res);
        if (pr.second != 0) {
            fn_822315A0(pr.second);
        }
    }
    ptr = self->f4b0;
    if (ptr != 0) {
        fn_823DB2F8(ptr);
        fn_8265CA20(ptr);
        self->f4b0 = 0;
    }
    if (self->f1344 != 0) {
        fn_82555148(self->f1344);
        fn_82554DA8(self->f1344);
        self->f1344 = 0;
    }
    if (self->f2c8 != 0) {
        fn_82529320(self->f2c8, 0);
    }
    if (self->f2cc != 0) {
        fn_82529320(self->f2cc, 0);
    }
    if (self->f34c != 0) {
        fn_8256E980(self->f34c, self->f330[0]);
        fn_8256E980(self->f34c, self->f330[1]);
        fn_8256E980(self->f34c, self->f330[2]);
        fn_8256E980(self->f34c, self->f330[3]);
        fn_8256E980(self->f34c, self->f330[4]);
        fn_8256E980(self->f34c, self->f330[5]);
        self->f34c = 0;
    }
    for (i = 0; i < 3; i++) {
        if (self->fe14[i] != 0) {
            fn_82529320(self->fe14[i], 0);
        }
    }
    ptr = self->fe20;
    if (ptr != 0) {
        fn_823D3050(ptr);
        fn_8265CA20(ptr);
    }
    if (self->f4b8 != 0) {
        fn_8265CA20(self->f4b8);
    }
    self->f4b8 = 0;
    if (self->f4bc != 0) {
        fn_8265CA20(self->f4bc);
    }
    if (self->f990 != 0) {
        fn_8265CA20(self->f990);
    }
    self->f990 = 0;
    self->f1360->f4 = lbl_821CA45C[1];
    self->f1350 = 0;
    if (self->f4b4 != 0) {
        self->f4b4->vt->dtor(self->f4b4, 1);
    }
    if (self->f4c4 != 0) {
        fn_8265CA20(self->f4c4);
    }
    if (self->f49c != 0) {
        self->f49c->vt->dtor(self->f49c, 1);
    }
    if (self->f4a0 != 0) {
        self->f4a0->vt->dtor(self->f4a0, 1);
    }
    for (i = 0; i < 3; i++) {
        if (self->f1514[i] != 0) {
            fn_8251FA58(self->f1514[i]);
            self->f1514[i] = 0;
        }
    }
    fn_824C5630(&self->f14c8);
    fn_823D5E98(&self->f9f8);
    fn_82359C18(&self->f978);
    fn_82358058(self);
}
