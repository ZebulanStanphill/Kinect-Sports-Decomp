typedef struct Iface_82E7D348 Iface_82E7D348;

typedef struct IfaceVt_82E7D348 {
    void *slot0;
    void *slot1;
    unsigned int (*Release)(Iface_82E7D348 *self);
} IfaceVt_82E7D348;

struct Iface_82E7D348 {
    IfaceVt_82E7D348 *vt;
};
typedef struct Sink_82E7D348 Sink_82E7D348;

typedef struct SinkVt_82E7D348 {
    void *slots[26];
    int (*Write)(Sink_82E7D348 *self, void *key, void *data, unsigned int size);
} SinkVt_82E7D348;

struct Sink_82E7D348 {
    SinkVt_82E7D348 *vt;
};

typedef struct Buf_82E7D348 {
    int a;
    void *data;
    int b;
    unsigned int size;
} Buf_82E7D348;

typedef struct Writer_82E7D348 {
    char pad[0x124];
    Buf_82E7D348 buf;
} Writer_82E7D348;

extern char lbl_8214C140[];
extern void fn_82EF19C0(Writer_82E7D348 *w);
extern void fn_82EF1830(Writer_82E7D348 *w);
extern int fn_82E7C870(void *src, Iface_82E7D348 **out);
extern int fn_82EF1CA0(Iface_82E7D348 *iface, unsigned int *count);
extern int fn_82EF1A70(Buf_82E7D348 *b, unsigned int size);
extern int fn_82EF27F0(Iface_82E7D348 *iface, unsigned int i, unsigned __int64 *b, unsigned __int64 *c,
                       unsigned int *a, void *buf, unsigned int *len);
extern void fn_82E4FE40(void *iface);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82EF0F88(Buf_82E7D348 *b, void *data, unsigned int size);
extern int fn_82EF1AA8(Buf_82E7D348 *b, unsigned __int64 v);

int fn_82E7D348(void *src, Sink_82E7D348 *sink)
{
    unsigned int count = 0;
    unsigned int len = 0;
    unsigned __int64 b = 0;
    unsigned __int64 c = 0;
    unsigned int a = 0;
    Iface_82E7D348 *iface = 0;
    int hr = 0;
    void *buf = 0;
    Writer_82E7D348 w;
    unsigned int i;
    unsigned int size;

    fn_82EF19C0(&w);
    if (fn_82E7C870(src, &iface) < 0) {
        goto done;
    }
    hr = fn_82EF1CA0(iface, &count);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82EF1A70(&w.buf, count);
    if (hr < 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        len = 0;
        hr = fn_82EF27F0(iface, i, &b, &c, &a, 0, &len);
        if (hr < 0) {
            goto done;
        }
        if (buf != 0) {
            fn_82E4FE40(buf);
        }
        size = len * 2;
        if (len > 0x7fffffff) {
            size = 0xffffffff;
        }
        buf = fn_82E50BE8(size, 0, 0, 0, 0);
        if (buf == 0) {
            hr = 0x8007000e;
            goto done;
        }
        hr = fn_82EF27F0(iface, i, &b, &c, &a, buf, &len);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF1A70(&w.buf, len * 2);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF0F88(&w.buf, buf, len * 2);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF1AA8(&w.buf, c);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF1AA8(&w.buf, a);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF1AA8(&w.buf, b);
        if (hr < 0) {
            goto done;
        }
    }
    hr = sink->vt->Write(sink, lbl_8214C140, w.buf.data, w.buf.size);
done:
    if (iface != 0) {
        iface->vt->Release(iface);
    }
    if (buf == 0) {
        fn_82EF1830(&w);
        return hr;
    }
    fn_82E4FE40(buf);
    fn_82EF1830(&w);
    return hr;
}
