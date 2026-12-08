typedef struct Obj_82C29D30 {
    int f0;
    int refs;
} Obj_82C29D30;

typedef struct Stream_82C29D30 {
    unsigned __int64 base;   /* 0x00 */
    int f8;                  /* 0x08 */
    int fC;                  /* 0x0C */
    unsigned __int64 f10;    /* 0x10 */
    unsigned int off;        /* 0x18 */
    unsigned int count;      /* 0x1C */
} Stream_82C29D30;

extern int fn_82C27A68(int ctx, Stream_82C29D30 *s, int *out);
extern int fn_82C28FC8(int ctx, Stream_82C29D30 *s);
extern int fn_82C29268(int ctx, unsigned __int64 pos);
extern int fn_82C297F8(int ctx, unsigned __int64 v, Obj_82C29D30 **out, int *found);
extern int fn_82C29B90(int ctx, Stream_82C29D30 *s, int *a, int *b);

int fn_82C29D30(int ctx, Stream_82C29D30 *s)
{
    int a = 0;
    Obj_82C29D30 *b = 0;
    int c = 0;
    int d = 0;
    int e = 0;
    int hr;
    unsigned __int64 pos;

    hr = fn_82C27A68(ctx, s, &a);
    if (hr < 0)
        return hr;
    if (a == 0)
        return (int)0x80500009;
    if (s->count > 0) {
        do {
            hr = fn_82C29B90(ctx, s, &c, &e);
            if (hr < 0)
                return hr;
        } while (hr != 0x500001);
    }
    hr = fn_82C297F8(ctx, s->f10, &b, &d);
    if (hr < 0)
        return hr;
    if (d == 0)
        return (int)0x80500008;
    b->refs--;
    pos = s->off + s->base;
    hr = fn_82C28FC8(ctx, s);
    if (hr < 0)
        return hr;
    return fn_82C29268(ctx, pos);
}
