struct Sub_82A464E8;
typedef struct {
    int pad0;
    int pad4;
    void (*lock)(struct Sub_82A464E8 *self);
    int pad0c[2];
    void (*unlock)(struct Sub_82A464E8 *self);
} SubVt_82A464E8;
typedef struct Sub_82A464E8 {
    SubVt_82A464E8 *vt;
} Sub_82A464E8;
typedef struct {
    char pad[0x2c];
    Sub_82A464E8 sub;
} Inner_82A464E8;

struct Dev_82A464E8;
typedef struct {
    char pad[0x34];
    int (*fn34)(struct Dev_82A464E8 *self, int v);
} DevVt_82A464E8;
typedef struct Dev_82A464E8 {
    DevVt_82A464E8 *vt;
} Dev_82A464E8;

typedef struct {
    char pad0[0x34];
    Inner_82A464E8 *inner;
    char pad38[0x40 - 0x38];
    int scale;
    char pad44[0x90 - 0x44];
    Dev_82A464E8 *dev;
    char pad94[0x268 - 0x94];
    int target;
} Obj_82A464E8;

typedef struct {
    int a, b, c;
} Hdr_82A464E8;

typedef struct {
    Hdr_82A464E8 hdr;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
} Rec_82A464E8;

typedef struct {
    Hdr_82A464E8 hdr;
    int d;
    unsigned int e;
    int f1;
    int f2;
    unsigned int g;
    int h;
} Src_82A464E8;

typedef struct {
    int *data;
    int count;
} Arr_82A464E8;

extern void fn_82A443F0(Obj_82A464E8 *self);
extern Rec_82A464E8 *fn_82A3FF60(void *tag, int size, int flags, int x);
extern int fn_82BFE128(int target, Rec_82A464E8 *r);
extern void fn_82A4F4E0(Rec_82A464E8 *r);
extern unsigned int fn_82A44370(char *p, int v);
extern char lbl_83219D50[];

int fn_82A464E8(Obj_82A464E8 *self, Src_82A464E8 *src, Arr_82A464E8 *arr)
{
    int hr;
    Rec_82A464E8 *r;
    self->inner->sub.vt->lock(&self->inner->sub);
    fn_82A443F0(self);
    r = fn_82A3FF60(lbl_83219D50, 0x24, 0x20970002, 0);
    if (r == 0)
        goto err;
    {
        r->hdr = src->hdr;
        r->d = src->d * self->scale * 2;
        if (src->e != 0) {
            r->e = src->e * self->scale * 2;
        } else if (src->g == 0) {
            r->e = arr->data[arr->count - 1] - r->d;
        } else {
            r->e = arr->data[arr->count - 1];
        }
        r->f = src->g;
        r->g = src->h;
        r->h = (int)arr->data;
        r->i = arr->count;
        hr = fn_82BFE128(self->target, r);
        if (hr < 0) {
            fn_82A4F4E0(r);
            goto done;
        }
        if (fn_82A44370((char *)self + 0x94, src->h) == 0) {
        err:
            hr = 0x8007000e;
            goto done;
        }
        hr = self->dev->vt->fn34(self->dev, 0x100);
    }
done:
    self->inner->sub.vt->unlock(&self->inner->sub);
    return hr;
}
