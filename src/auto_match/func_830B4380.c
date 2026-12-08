typedef unsigned int size_t;
size_t strlen(const char *s);

struct Str_830B4380 {
    union {
        char buf[16];
        char *ptr;
    } bx;
    unsigned int size;
    unsigned int res;
};

struct Obj_830B4380;

struct Vt_830B4380 {
    void *s0;
    void *s4;
    void *s8;
    void *sc;
    int (*Prepare)(struct Obj_830B4380 *self);
    int (*GetDataSize)(struct Obj_830B4380 *self, unsigned int *out);
};

struct Obj_830B4380 {
    struct Vt_830B4380 *vt;
    int pad4;
    int pad8;
    struct Str_830B4380 s0c;
    int pad24;
    struct Str_830B4380 s28;
    int pad40;
    struct Str_830B4380 s44;
    int pad5c;
    struct Str_830B4380 s60;
    int pad78;
    struct Str_830B4380 s7c;
    int pad94;
    struct Str_830B4380 s98;
    int padb0;
    struct Str_830B4380 sb4;
    int padcc;
    struct Str_830B4380 sd0;
};

extern void *fn_82230360(struct Str_830B4380 *s, const char *p, size_t n);
extern void *fn_8223DFF0(struct Str_830B4380 *s, const char *p, size_t n);
extern char *fn_82F6EEA0(unsigned int value, char *buf, int radix);

static __forceinline const char *cstr_830B4380(struct Str_830B4380 *s)
{
    return 16 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline void appendStr_830B4380(struct Str_830B4380 *d, struct Str_830B4380 *s)
{
    const char *p = cstr_830B4380(s);
    fn_8223DFF0(d, p, strlen(p));
}

int fn_830B4380(struct Obj_830B4380 *o)
{
    int hr;
    unsigned int dataSize;
    char num[48];
    const char *p;
    struct Str_830B4380 *d;

    if (o->s44.size == 0 || o->s0c.size == 0 || o->s28.size == 0 ||
        o->s60.size == 0 || o->s7c.size == 0) {
        return (int)0x80070057;
    }
    hr = o->vt->Prepare(o);
    if (hr < 0)
        return hr;
    dataSize = 0;
    hr = o->vt->GetDataSize(o, &dataSize);
    if (hr < 0)
        return hr;

    d = &o->sb4;
    fn_82230360(d, "--", 2);
    appendStr_830B4380(d, &o->s44);
    fn_8223DFF0(d, "\r\n", 2);
    fn_8223DFF0(d, "Content-Disposition: form-data; name=\"upload\"; filename=\"", 0x39);
    appendStr_830B4380(d, &o->s0c);
    fn_8223DFF0(d, "\"\r\n", 3);
    fn_8223DFF0(d, "Content-type: application/x-misc\r\n", 0x24);
    fn_8223DFF0(d, "Content-Transfer-Encoding: binary\r\n", 0x23);
    fn_8223DFF0(d, "\r\n", 2);

    d = &o->sd0;
    fn_82230360(d, "\r\n", 2);
    fn_8223DFF0(d, "--", 2);
    appendStr_830B4380(d, &o->s44);
    fn_8223DFF0(d, "--", 2);

    d = &o->s98;
    fn_82230360(d, "POST ", 5);
    appendStr_830B4380(d, &o->s60);
    fn_8223DFF0(d, " HTTP/1.1\r\n", 0xb);
    fn_8223DFF0(d, "Accept: */*\r\n", 0xd);
    fn_8223DFF0(d, "Accept-Language: en-us\r\n", 0x18);
    fn_8223DFF0(d, "Content-type: multipart/form-data; boundary=", 0x2c);
    appendStr_830B4380(d, &o->s44);
    fn_8223DFF0(d, "\r\n", 2);
    fn_8223DFF0(d, "Accept-Encoding: gzip, deflate\r\n", 0x20);
    fn_8223DFF0(d, "Expect: 100-continue\r\n", 0x16);
    fn_8223DFF0(d, "User-Agent: ", 0xc);
    appendStr_830B4380(d, &o->s28);
    fn_8223DFF0(d, "\r\n", 2);
    fn_8223DFF0(d, "Host: ", 6);
    appendStr_830B4380(d, &o->s7c);
    fn_8223DFF0(d, "\r\n", 2);
    fn_8223DFF0(d, "Connection: Keep-Alive\r\n", 0x18);
    fn_8223DFF0(d, "Cache-Control: no-cache\r\n", 0x19);
    fn_8223DFF0(d, "Content-length: ", 0x10);
    p = fn_82F6EEA0(o->sb4.size + o->sd0.size + dataSize, num, 10);
    fn_8223DFF0(d, p, strlen(p));
    fn_8223DFF0(d, "\r\n\r\n", 4);
    return 0;
}
