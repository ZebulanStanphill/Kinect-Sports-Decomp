typedef struct Obj_82F40160 Obj_82F40160;

typedef struct Vtbl_82F40160 {
    char pad0[0x2c];
    unsigned __int64 (*getSize)(Obj_82F40160 *self);
} Vtbl_82F40160;

struct Obj_82F40160 {
    Vtbl_82F40160 *vt;
    int pad4[2];
    void *source;
    char f10[0x10];
    unsigned __int64 size;
    char f28[0x18];
    unsigned int avail;
    int pad44;
    char f48[0x10];
    char f58[0x10];
};

extern int fn_82E57620(void *, void *);
extern int fn_82E576A8(void *, void *);
extern int fn_82E57738(void *, void *);
extern int fn_82E59EC8(unsigned int *, void *);

int fn_82F40160(Obj_82F40160 *o, unsigned int *out)
{
    unsigned int avail;
    unsigned int length;
    void *stream;
    int hr;

    if (o->source == 0) {
        hr = 0xC00D36B6;
    } else if (out == 0) {
        hr = 0x80070057;
    } else {
        *out = 0;
        avail = o->avail;
        if (avail < 0x2e) {
            *out = 0x2e;
            hr = 0xC00D36B1;
        } else {
            stream = o->f28;
            fn_82E57620(o->f10, stream);
            fn_82E576A8(&o->size, stream);
            hr = fn_82E57620(o->f48, stream);
            if (hr >= 0) {
                hr = fn_82E57738(o->f58, stream);
                if (hr >= 0) {
                    length = 0;
                    hr = fn_82E59EC8(&length, stream);
                    if (hr >= 0) {
                        if (o->size >= 0x2e && length == o->size - 0x2e) {
                            o->size -= length;
                            *out = avail - o->avail;
                            if (o->vt->getSize(o) == *out) {
                                return hr;
                            }
                        }
                        hr = 0xC00D3A9A;
                    }
                }
            }
        }
    }
    return hr;
}
