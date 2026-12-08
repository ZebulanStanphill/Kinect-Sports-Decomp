typedef struct Child_82C04158 Child_82C04158;

typedef struct ChildVt_82C04158 {
    void *slots[16];
    int (*Reset)(Child_82C04158 *self); /* 0x40 */
} ChildVt_82C04158;

struct Child_82C04158 {
    ChildVt_82C04158 *vt;
};

typedef struct Obj_82C04158 {
    char pad000[0x2c];
    Child_82C04158 *a; /* 0x2c */
    Child_82C04158 *b; /* 0x30 */
    Child_82C04158 *c; /* 0x34 */
    char pad038[0xc];
    char q44[0x48];
    char q8c[0x48];
    char qd4[0x4c];
    unsigned __int64 f120;
    unsigned __int64 f128;
    unsigned __int64 f130;
    int f138;
    int f13c;
    int f140;
    int f144;
    int f148;
    int f14c;
    float f150;
    float f154;
} Obj_82C04158;

extern void fn_82C0BF10(void *queue);

int fn_82C04158(Obj_82C04158 *self)
{
    int hr = 0;

    if (self->a != 0) {
        hr = self->a->vt->Reset(self->a);
        if (hr < 0) {
            return hr;
        }
    }
    if (self->b != 0) {
        hr = self->b->vt->Reset(self->b);
    }
    if (hr >= 0) {
        if (self->c != 0) {
            hr = self->c->vt->Reset(self->c);
        }
        if (hr >= 0) {
            fn_82C0BF10(self->q44);
            fn_82C0BF10(self->q8c);
            fn_82C0BF10(self->qd4);
            self->f120 = 0;
            self->f130 = 0;
            self->f128 = 0;
            self->f13c = 0;
            self->f140 = 0;
            self->f144 = 0;
            {
                float *p = &self->f154;
                *p = 1.0f;
            }
            self->f148 = 0;
        }
    }
    return hr;
}
