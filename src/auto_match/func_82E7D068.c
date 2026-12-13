typedef struct Obj_82E7D068 Obj_82E7D068;

typedef struct ObjVt_82E7D068 {
    void *f0;
    void *f4;
    int (*Release)(Obj_82E7D068 *self);
} ObjVt_82E7D068;

struct Obj_82E7D068 {
    ObjVt_82E7D068 *vt;
};

typedef struct Out_82E7D068 Out_82E7D068;

typedef struct OutVt_82E7D068 {
    void *slots[26];
    int (*Write)(Out_82E7D068 *self, void *key, void *data, unsigned int size);
} OutVt_82E7D068;

struct Out_82E7D068 {
    OutVt_82E7D068 *vt;
};

typedef struct Writer_82E7D068 {
    int head;
    void *data;
    int pad;
    unsigned int size;
} Writer_82E7D068;

typedef struct Big_82E7D068 {
    unsigned char head[0x124];
    Writer_82E7D068 w;
} Big_82E7D068;

extern char lbl_8214C150[];
extern unsigned int lbl_82160300;

extern void fn_82E4FE40(void *p);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82E7C7B0(void *a, Obj_82E7D068 **out);
extern int fn_82EF0770(Obj_82E7D068 *o, unsigned short id, void *buf, unsigned short *len);
extern int fn_82EF0858(Obj_82E7D068 *o, unsigned short idx, unsigned int *extra, unsigned short *id,
                       void *buf, unsigned short *len);
extern int fn_82EF0A88(Obj_82E7D068 *o, int *flag);
extern int fn_82EF0D10(Obj_82E7D068 *o, unsigned short *count);
extern int fn_82EF0F88(Writer_82E7D068 *w, void *data, unsigned int size);
extern void fn_82EF1830(Big_82E7D068 *b);
extern void fn_82EF19C0(Big_82E7D068 *b);
extern int fn_82EF1A70(Writer_82E7D068 *w, unsigned int v);

int fn_82E7D068(void *source, Out_82E7D068 *output)
{
    unsigned short count = 0;
    int flag = 0;
    unsigned int extra = 0;
    int hr = 0;
    unsigned short id = 0;
    void *buf1 = 0;
    unsigned short len1 = 0;
    void *buf2 = 0;
    unsigned short len2 = 0;
    Obj_82E7D068 *obj = 0;
    unsigned short i;
    unsigned short idx;
    int r;
    Big_82E7D068 big;

    fn_82EF19C0(&big);
    r = fn_82E7C7B0(source, &obj);

    if (r < 0)
        goto done;
    hr = fn_82EF0D10(obj, &count);
    if (hr < 0)
        goto done;
    hr = fn_82EF1A70(&big.w, count);
    if (hr < 0)
        goto done;
    hr = fn_82EF0A88(obj, &flag);
    if (hr < 0)
        goto done;
    for (i = 0; i < count; i++) {
        if (flag != 0) {
            idx = (unsigned short)(i + lbl_82160300);
        } else {
            idx = i;
        }
        len1 = 0;
        hr = fn_82EF0858(obj, idx, &extra, &id, 0, &len1);
        if (hr < 0)
            goto done;
        if (buf1 != 0) {
            fn_82E4FE40(buf1);
        }
        {
            unsigned bytes = len1 * 2;
            buf1 = fn_82E50BE8(bytes, 0, 0, 0, 0);
        }
        if (buf1 == 0)
            goto oom;
        hr = fn_82EF0858(obj, idx, &extra, &id, buf1, &len1);
        if (hr < 0)
            goto done;
        len2 = 0;
        hr = fn_82EF0770(obj, id, 0, &len2);
        if (hr < 0)
            goto done;
        if (buf2 != 0) {
            fn_82E4FE40(buf2);
        }
        {
            unsigned bytes = len2 * 2;
            buf2 = fn_82E50BE8(bytes, 0, 0, 0, 0);
        }
        if (buf2 == 0)
            goto oom;
        hr = fn_82EF0770(obj, id, buf2, &len2);
        if (hr < 0)
            goto done;
        hr = fn_82EF1A70(&big.w, len1 * 2);
        if (hr < 0)
            goto done;
        hr = fn_82EF0F88(&big.w, buf1, len1 * 2);
        if (hr < 0)
            goto done;
        hr = fn_82EF1A70(&big.w, len2 * 2);
        if (hr < 0)
            goto done;
        hr = fn_82EF0F88(&big.w, buf2, len2 * 2);
        if (hr < 0)
            goto done;
        hr = fn_82EF1A70(&big.w, extra);
        if (hr < 0)
            goto done;
    }
    hr = output->vt->Write(output, lbl_8214C150, big.w.data, big.w.size);
done:
    if (obj != 0) {
        obj->vt->Release(obj);
    }
    if (buf1 != 0) {
        fn_82E4FE40(buf1);
    }
    if (buf2 != 0) {
        fn_82E4FE40(buf2);
    }
    fn_82EF1830(&big);
    return hr;
oom:
    hr = 0x8007000E;
    goto done;
}
