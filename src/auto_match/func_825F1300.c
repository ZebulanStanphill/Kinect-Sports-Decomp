typedef struct Res_825F1300 {
    unsigned int pad00[5];
    void *f14;
} Res_825F1300;

typedef struct VBuf_825F1300 {
    unsigned int pad00[6];
    unsigned int f18;
    unsigned int f1c;
} VBuf_825F1300;

typedef struct Obj_825F1300 {
    Res_825F1300 *f00;
    Res_825F1300 *f04;
    unsigned int f08;
    unsigned int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    void *f20;
    VBuf_825F1300 *f24;
    void *f28;
    void *f2c;
    float f30;
} Obj_825F1300;

extern void *memset(void *dst, int val, unsigned int size);
extern Obj_825F1300 *fn_82522D98(unsigned int size);
extern Res_825F1300 *fn_8251F720(const void *key, int flags);
extern void fn_8251FA58(Res_825F1300 *res);
extern void fn_82520158(const char *name, void *out, int flags);
extern void fn_82837D98(void *handle, int arg1, unsigned int *out);
extern VBuf_825F1300 *fn_82630040(unsigned int size, int a1, int a2);
extern void *fn_8262F8D8(VBuf_825F1300 *vb, int a1, int a2, unsigned int a3, int a4, unsigned int a5,
                         unsigned int a6, int a7, unsigned int a8);
extern void fn_8262FBD8(VBuf_825F1300 *vb, unsigned int a1, int a2);
extern void *fn_82631830(Res_825F1300 *res);
extern void *fn_82631BF8(void *decl);
extern void fn_826438C0(void *vs, int a1, void *vd, unsigned int *stride, int a4);
extern void fn_8262FEC8(void *obj);
extern void *fn_82631488(Res_825F1300 *res);
extern unsigned int lbl_831BFAA8[];

Obj_825F1300 *fn_825F1300(const void *a, const void *b)
{
    Obj_825F1300 *obj;
    Res_825F1300 *res;
    void *vd;

    obj = fn_82522D98(0x34);
    if (obj == 0) {
        return 0;
    }

    {
        unsigned int tmp[2];
        if (a != 0) {
            res = fn_8251F720(a, 0);
            obj->f00 = res;
            if (res != 0) {
                fn_82837D98(res->f14, 0, tmp);
                obj->f08 = tmp[0];
            } else {
                obj->f08 = 0;
            }
        } else {
            obj->f00 = 0;
            obj->f08 = 0;
        }

        if (b != 0) {
            res = fn_8251F720(b, 0);
            obj->f04 = res;
            if (res != 0) {
                fn_82837D98(res->f14, 0, tmp);
                obj->f0c = tmp[0];
            } else {
                obj->f0c = 0;
            }
        } else {
            obj->f04 = 0;
            obj->f0c = 0;
        }

        obj->f18 = 0;
        obj->f1c = 100;
        {
            VBuf_825F1300 **pF24 = &obj->f24;
            *pF24 = fn_82630040(0x5780, 0, 0);
        }
        obj->f20 = fn_8262F8D8(obj->f24, 10, 0, obj->f24->f18 & ~3u, 0, obj->f24->f18 & ~3u,
                               obj->f24->f1c & 0x03FFFFFCu, 0, 0x03000000u);
        fn_8262FBD8(obj->f24, obj->f24->f18 & ~3u, 0);
        memset(obj->f20, 0, 0x5780);

        fn_82520158("gpu3DParticleIndependentVertexShader", tmp, 0);
        res = fn_8251F720(tmp, 0);
        obj->f28 = fn_82631830(res);
        fn_8251FA58(res);

        vd = fn_82631BF8(lbl_831BFAA8);
        tmp[0] = 0x38;
        fn_826438C0(obj->f28, 0, vd, tmp, 0);
        fn_8262FEC8(vd);

        fn_82520158("gpu3DParticleIndependentPixelShader", tmp, 0);
        res = fn_8251F720(tmp, 0);
    }
    obj->f2c = fn_82631488(res);
    fn_8251FA58(res);

    obj->f10 = 0x7f;
    obj->f14 = 1;
    obj->f30 = 0.0f;
    return obj;
}
