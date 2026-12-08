typedef struct Ctx {
    char pad[0x128];
    int val;
} Ctx;

typedef struct Obj {
    Ctx *ctx;
    int pad4[0x21];
    int sign;
    int more;
    int pad90[0x14];
    char rd[4];
} Obj;

extern int fn_82A6D090(void *rd, int bits, int *out);

int fn_82A74350(Obj *o)
{
    Ctx *c = o->ctx;
    int hr = 0;
    int v;
    int x;

    if (o->sign == 0x7fffffff) {
        o->more = 0;
        hr = fn_82A6D090(o->rd, 6, &v);
        if (hr < 0)
            return hr;
        x = v;
        o->sign = (x & 0x20) ? -1 : 1;
        if (o->sign == -1)
            x |= 0xffffffc0;
        c->val += x;
        if (x <= -32 || x >= 31)
            o->more = 1;
    }
    while (o->more) {
        hr = fn_82A6D090(o->rd, 5, &v);
        if (hr < 0)
            return hr;
        if (v != 31) {
            x = c->val + o->sign * v;
            goto done;
        }
        c->val += o->sign * 31;
        if (c->val < 1) {
            x = 62;
            hr = 0x80040002;
            goto done;
        }
    }
    return hr;
done:
    c->val = x;
    return hr;
}
