typedef struct Vtbl_82EEEFF8 {
    void *pad[9];
    int (*f24)(void *self, int code, void *obj);
} Vtbl_82EEEFF8;

typedef struct Obj_82EEEFF8 {
    Vtbl_82EEEFF8 *vt;
    int pad[0x1b];
    unsigned int count; /* 0x70 */
} Obj_82EEEFF8;

extern void fn_82E4FE40(void *buf);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82EEDD00(Obj_82EEEFF8 *p, unsigned int i, void **out);
extern int fn_82EEE070(Obj_82EEEFF8 *p, void *obj, void *buf, unsigned int size, int a, int b, int c);
extern int fn_82EEE258(Obj_82EEEFF8 *p, void *obj);
extern void fn_82F41728(void *obj, void *buf, unsigned int *size);
extern void fn_82F41758(void *obj);
extern void fn_82F41920(void *obj);

int fn_82EEEFF8(Obj_82EEEFF8 *p)
{
    unsigned int size;
    void *obj;
    unsigned int n = p->count;
    int hr = 0;
    unsigned int i;
    void *o;
    void *buf;

    obj = 0;
    size = 0;
    i = 0;
    if (n != 0) {
        do {
            hr = fn_82EEDD00(p, i, &obj);
            if (hr < 0)
                goto check;
            o = obj;
            if (o == 0)
                goto fail;
            fn_82F41920(o);
            size = 0;
            fn_82F41728(o, 0, &size);
            hr = p->vt->f24(p, 0x20201, o);
            fn_82F41920(o);
            if (hr < 0)
                goto check;
            buf = fn_82E50BE8(size, 0, 0, 0, 0);
            if (buf == 0) {
                hr = (int)0x8007000E;
                goto cleanup;
            }
            fn_82F41728(o, buf, &size);
            hr = p->vt->f24(p, 0x20201, o);
            fn_82F41920(o);
            fn_82F41758(o);
            if (hr < 0)
                goto cleanup;
            hr = p->vt->f24(p, 0x20800, o);
            if (hr == (int)0xC00D3E8E) {
                hr = 0;
            } else {
                if (hr < 0)
                    goto cleanup;
                hr = fn_82EEE258(p, o);
                if (hr < 0)
                    goto cleanup;
                hr = fn_82EEE070(p, o, buf, size, 0, 0, 1);
                if (hr < 0)
                    goto cleanup;
            }
            fn_82E4FE40(buf);
            i++;
        } while (i < n);
        goto check;
cleanup:
        if (buf != 0)
            fn_82E4FE40(buf);
check:
        if (hr == (int)0x80070057 || hr == (int)0xC00D36B1 ||
            hr == (int)0xC00D3E8E || hr == (int)0xC00D3E8F) {
fail:
            hr = (int)0x8000FFFF;
        }
    }
    return hr;
}
