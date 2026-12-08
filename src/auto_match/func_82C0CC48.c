typedef int (*VFn)();

typedef struct Com_82C0CC48 {
    VFn *vt;
    char pad04[0x7C];
    unsigned __int64 f80;
} Com_82C0CC48;

typedef struct Mgr_82C0CC48 {
    VFn *vt;
} Mgr_82C0CC48;

typedef struct Self_82C0CC48 {
    VFn *vt;
    char pad04[0x28];
    Mgr_82C0CC48 *f2c;
    char pad30[0xD4];
    int f104;
    char pad108[0x10];
    float f118;
    char pad11c[4];
    unsigned __int64 f120;
} Self_82C0CC48;

typedef int (*VFnF)(void *, float);

extern int fn_82C04268(void *, int);
extern int fn_82C0BF10(void *);

int fn_82C0CC48(Self_82C0CC48 *self, float value)
{
    Com_82C0CC48 *a;
    Com_82C0CC48 *b;
    Com_82C0CC48 *c;
    Com_82C0CC48 *d;
    int e;
    Com_82C0CC48 *g;
    Com_82C0CC48 *h;
    int k;
    int hr;
    float old;

    g = 0;
    h = 0;
    a = 0;
    b = 0;
    d = 0;
    c = 0;
    if (value == self->f118) {
        return 0;
    }
    self->vt[0xC / 4](self);
    self->f2c->vt[0x44 / 4](self->f2c, &g, &h, 0);
    self->f2c->vt[0x3C / 4](self->f2c, &a, &b, 0);
    hr = self->f2c->vt[0x40 / 4](self->f2c, &d, &c, 0);
    if (a)
        a->vt[0xC / 4](a);
    if (d)
        d->vt[0xC / 4](d);
    if (b)
        b->vt[0xC / 4](b);
    if (c)
        c->vt[0xC / 4](c);
    if (hr >= 0) {
        b->vt[0x90 / 4](b, value > 0.0f);
        hr = ((VFnF)self->f2c->vt[0x6C / 4])(self->f2c, value);
        if (hr >= 0) {
            old = self->f118;
            self->f118 = value;
            self->f104 = value != 1.0f;
            if (value == 1.0f) {
                k = 0;
                e = 0;
                if (old < 0.0f) {
                    hr = b->vt[0x7C / 4](b, (unsigned int)self->f120, &k);
                    if (hr >= 0) {
                        hr = a->vt[0x7C / 4](a, k, &e);
                        if (hr >= 0) {
                            hr = c->vt[0x54 / 4](c, 4);
                            fn_82C0BF10(h);
                        }
                    }
                } else {
                    hr = a->vt[0x7C / 4](a, (unsigned int)b->f80, &e);
                }
                if (hr >= 0) {
                    hr = fn_82C04268(self->f2c, e);
                }
                self->vt[0xC8 / 4](self);
                self->vt[0xC4 / 4](self);
            }
        }
    }
    if (a)
        a->vt[0x14 / 4](a);
    if (d)
        d->vt[0x14 / 4](d);
    if (b)
        b->vt[0x14 / 4](b);
    if (c)
        c->vt[0x14 / 4](c);
    self->vt[0x14 / 4](self);
    if (d) {
        d->vt[2](d);
        d = 0;
    }
    if (c) {
        c->vt[2](c);
        c = 0;
    }
    if (a) {
        a->vt[2](a);
        a = 0;
    }
    if (b) {
        b->vt[2](b);
        b = 0;
    }
    if (g) {
        g->vt[2](g);
        g = 0;
    }
    if (h) {
        h->vt[2](h);
        h = 0;
    }
    return hr;
}
