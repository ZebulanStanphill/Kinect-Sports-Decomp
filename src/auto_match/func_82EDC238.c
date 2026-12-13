typedef struct BIH_82EDC238 {
    unsigned int size;
    int width;
    int height;
    short planes;
    unsigned short bitCount;
    int compression;
    unsigned int sizeImage;
    int xPelsPerMeter;
    int yPelsPerMeter;
    unsigned int clrUsed;
    unsigned int clrImportant;
} BIH_82EDC238;

typedef struct Obj_82EDC238 {
    int f0;
    BIH_82EDC238 *fmt;
    char pad8[0x10];
    int f18;
    int f1c;
    int f20;
    int f24;
    char pad28[0x18];
    char sub40[0x8c];
    char subcc[0x88];
    int f154;
    char pad158[0x10];
} Obj_82EDC238;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern void fn_82CC6160(void *p, int w, int h, int a, int b);
extern Obj_82EDC238 *fn_82EDB378(void *mem, int x);
extern void fn_82EDB418(Obj_82EDC238 *obj);
extern int fn_82EDBD48(int fmt, int a, int b, int x);
extern unsigned int fn_82EDC068(Obj_82EDC238 *obj, int w, int h);
extern int fn_82F2CC40(void *p, int w, int h, int a, int b);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82EDC238(BIH_82EDC238 *src, Obj_82EDC238 **out, int a, int b, int flag)
{
    int fmt;
    int bpp;
    void *mem;
    Obj_82EDC238 *obj;
    BIH_82EDC238 *f;
    int v;
    int hr;

    if (out == 0)
        return 1;
    if (src == 0) {
        *out = 0;
        return 1;
    }
    fmt = src->compression;
    bpp = src->bitCount;
    if (fn_82EDBD48(fmt, a, b, 0) != 0) {
        *out = 0;
        return 1;
    }
    if (flag != 0) {
        if (fmt == 0) {
            if (bpp != 0x20u) {
                *out = 0;
                return 1;
            }
        } else if (fmt != 0x59565955 && fmt != 0x32595559 && fmt != 0x56555949 &&
                   fmt != 0x30323449 && fmt != 0x32315659 && fmt != 0x41595556u &&
                   fmt != 0x50343232u) {
            *out = 0;
            return 1;
        }
        mem = fn_8265C940(0x168, 0x248c8000);
        if (mem == 0) {
            *out = 0;
            return 1;
        }
        obj = fn_82EDB378(mem, 0);
        if (obj == 0) {
            *out = 0;
            return 1;
        }
        obj->fmt = f = (BIH_82EDC238 *)fn_8265C940(0x28, 0x248c8000);
        if (f == 0) {
            fn_82EDB418(obj);
            fn_8265C990(obj, 0x248c8000);
            *out = 0;
            return 1;
        }
        *f = *src;
        f = obj->fmt;
        v = f->height;
        if (v <= 0)
            v = -v;
        f->height = v;
        f = obj->fmt;
        if (f->sizeImage == 0)
            f->sizeImage = fn_82EDC068(obj, src->width, src->height);
        fn_82CC6160(obj->subcc, src->width, src->height, a, b);
        obj->f20 = a;
        obj->f24 = b;
        obj->f18 = -1;
        obj->f1c = -1;
        obj->f154 = flag;
        *out = obj;
    } else {
        if (fmt != 0) {
            if (fmt == 3) {
                if (bpp != 0xf && bpp != 0x10) {
                    *out = 0;
                    return 1;
                }
            } else {
                if (fmt != 0x32595559 && fmt != 0x59565955 && fmt != 0x39555659 &&
                    fmt != 0x56555949 && fmt != 0x32315659 && fmt != 0x30323449 &&
                    fmt != 0x41595556u && fmt != 0x50343232u && fmt != 0x56323136u) {
                    *out = 0;
                    return 1;
                }
            }
        } else {
            if (bpp != 8 && bpp != 0x10 && bpp != 0x18 && bpp != 0x20) {
                *out = 0;
                return 1;
            }
        }
        mem = fn_8265C940(0x168, 0x248c8000);
        if (mem == 0) {
            *out = 0;
            return 1;
        }
        obj = fn_82EDB378(mem, 0);
        if (obj == 0) {
            *out = 0;
            return 1;
        }
        if (fmt == 0 && bpp == 8) {
            obj->fmt = f = (BIH_82EDC238 *)fn_8265C940(0x428, 0x248c8000);
            if (f == 0) {
                fn_82EDB418(obj);
                fn_8265C990(obj, 0x248c8000);
                *out = 0;
                return 1;
            }
            memcpy((unsigned char *)f, (unsigned char *)src, 0x428);
        } else if (fmt == 3) {
            obj->fmt = f = (BIH_82EDC238 *)fn_8265C940(0x34, 0x248c8000);
            if (f == 0) {
                fn_82EDB418(obj);
                fn_8265C990(obj, 0x248c8000);
                *out = 0;
                return 1;
            }
            memcpy((unsigned char *)f, (unsigned char *)src, 0x34);
        } else {
            obj->fmt = f = (BIH_82EDC238 *)fn_8265C940(0x28, 0x248c8000);
            if (f == 0) {
                fn_82EDB418(obj);
                fn_8265C990(obj, 0x248c8000);
                *out = 0;
                return 1;
            }
            *f = *src;
        }
        f = obj->fmt;
        v = f->height;
        if (v <= 0)
            v = -v;
        f->height = v;
        f = obj->fmt;
        if (f->sizeImage == 0)
            f->sizeImage = fn_82EDC068(obj, src->width, src->height);
        hr = fn_82F2CC40(obj->sub40, src->width, src->height, a, b);
        obj->f20 = a;
        obj->f24 = b;
        obj->f18 = -1;
        obj->f1c = -1;
        obj->f154 = 0;
        *out = obj;
        if (hr == 0)
            return 0x80004005;
    }
    return 0;
}
