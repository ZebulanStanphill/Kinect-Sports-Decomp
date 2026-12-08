typedef struct Obj_82907868 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
} Obj_82907868;

typedef struct Ctx_82907868 {
    char pad0[0x10];
    Obj_82907868 **tbl10;
    Obj_82907868 **tbl14;
    char pad18[0xa8 - 0x18];
    int cur;
} Ctx_82907868;

typedef struct Self_82907868 {
    char pad0[8];
    Ctx_82907868 *ctx;
    char padc[0x2c - 0xc];
    int fill;
} Self_82907868;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern int fn_82904370(Self_82907868 *self, int a, unsigned int code, int *dst,
                       int *src, int *aux, int z);

static __forceinline void Fill_82907868(int *p, int v, unsigned int n)
{
    unsigned int j;
    if (n != 0) {
        for (j = 0; j < n; j++) {
            p[j] = v;
        }
    }
}

int fn_82907868(Self_82907868 *self, int a, int *src, unsigned int n)
{
    int *mem;
    int *arr[3];
    int i;
    unsigned int j;
    int hr;
    Obj_82907868 *o;
    int v;

    mem = (int *)fn_8265C940(n * 12, 0x24810000);
    if (mem == 0) {
        hr = 0x8007000E;
    } else {
        for (i = 0; i < 3; i++) {
            arr[i] = mem + n * i;
        }
        for (j = 0; j < n; j++) {
            arr[0][j] = self->fill;
        }
        Fill_82907868(arr[1], -1, n);
        Fill_82907868(arr[2], -1, n);
        hr = fn_82904370(self, a, (n & 0xfffff) | 0x20500000, arr[1], src, arr[0], 0);
        if (hr >= 0) {
            hr = fn_82904370(self, a, (n & 0xfffff) | 0x11000000, arr[2], arr[1], 0, 0);
            if (hr >= 0) {
                i = 0;
                for (j = 0; j < n; j++) {
                    o = self->ctx->tbl14[arr[2][j]];
                    o->f4 = self->ctx->cur;
                    v = self->ctx->tbl10[self->ctx->cur]->f8;
                    o->f10 = i;
                    i++;
                    o->fc = v;
                }
                hr = 0;
                self->ctx->tbl10[self->ctx->cur]->f8++;
            }
        }
    }
    fn_8265C990(mem, 0x24810000);
    return hr;
}
