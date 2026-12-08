typedef struct Buf_82A53C10 {
    char pad0[0x94];
    float *data;
} Buf_82A53C10;

typedef struct Obj_82A53C10 {
    char pad0[0x22];
    unsigned short channels;
    char pad24[0x58 - 0x24];
    int sampleBytes;
    char pad5c[0x6e - 0x5c];
    unsigned short fmt;
    char pad70[0x208 - 0x70];
    void (*write)(int value, unsigned char *dst, struct Obj_82A53C10 *obj, int ch);
    int (*read)(unsigned char *src, int bytes, unsigned short fmt, int ch);
} Obj_82A53C10;

typedef struct Ctx_82A53C10 {
    Obj_82A53C10 *obj;
    char pad4[0x160 - 0x4];
    int active;
    int pad164;
    int outChannels;
    char pad16c[0x1a8 - 0x16c];
    int forceSix;
    Buf_82A53C10 *buf;
    int stride;
} Ctx_82A53C10;

extern int fn_82A6B560(Buf_82A53C10 *buf, int frames, int *out);
extern float lbl_82002C5C;

int fn_82A53C10(Ctx_82A53C10 *p, unsigned char *src, unsigned short *count_p, unsigned char *dst)
{
    Obj_82A53C10 *obj = p->obj;
    int nout = p->outChannels;
    int count = *count_p;
    Buf_82A53C10 *buf = p->buf;
    int hr = 0;
    int nch = obj->channels;
    int frames = 0;
    int total = 0;
    int i;
    int ch;
    int j;
    int n;
    float v;
    int x;

    if (p->active == 0) {
        return 0;
    }
    if (p->forceSix != 0) {
        nch = 6;
    }
    for (i = 0; i < count; i++) {
        for (ch = 0; ch < nch; ch++) {
            buf->data[ch * p->stride + frames] =
                (float)obj->read(src, obj->sampleBytes, obj->fmt, ch);
        }
        frames++;
        src += obj->sampleBytes * nch;
        if (frames == p->stride || i == count - 1) {
            hr = fn_82A6B560(p->buf, frames, &n);
            if (n > frames) {
                return 0x80004005;
            }
            for (j = 0; j < n; j++) {
                for (ch = 0; ch < nout; ch++) {
                    v = buf->data[ch * p->stride + j];
                    if (v < 0.0f) {
                        x = (int)(v - lbl_82002C5C);
                    } else {
                        x = (int)(v + lbl_82002C5C);
                    }
                    obj->write(x, dst, obj, ch);
                }
                dst += obj->sampleBytes * nout;
            }
            total += n;
            frames = 0;
        }
    }
    *count_p = (unsigned short)total;
    return hr;
}
