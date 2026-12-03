typedef struct Obj_8302E148 Obj_8302E148;

typedef struct Vtbl_8302E148 {
    void *f0;
    int (*Init)(Obj_8302E148 *self);
    void (*Release)(Obj_8302E148 *self);
} Vtbl_8302E148;

struct Obj_8302E148 {
    Vtbl_8302E148 *vt;
};

typedef struct Ctx_8302E148 {
    unsigned char pad0[0x88];
    Obj_8302E148 *obj;
    unsigned char pad8c[0x11f - 0x8c];
    unsigned char mode : 3;
    unsigned char rest : 5;
} Ctx_8302E148;

extern void *fn_82FA5060(unsigned int heap, int size);
extern Obj_8302E148 *fn_8303E5A8(void *mem);
extern Obj_8302E148 *fn_8303E600(void *mem);
extern void fn_8302D408(Ctx_8302E148 *self);
extern unsigned int lbl_831BC768;

int fn_8302E148(Ctx_8302E148 *self, int mode)
{
    void *mem;
    int r;

    r = 1;
    if (mode != self->mode) {
        self->mode = mode;
        if (self->obj != 0) {
            self->obj->vt->Release(self->obj);
        }
        if (self->mode == 1) {
            mem = fn_82FA5060(lbl_831BC768, 0x10);
            self->obj = mem ? fn_8303E5A8(mem) : 0;
        } else {
            mem = fn_82FA5060(lbl_831BC768, 0x10);
            self->obj = mem ? fn_8303E600(mem) : 0;
        }
        if (self->obj != 0) {
            r = self->obj->vt->Init(self->obj);
            if (r != 1) {
                self->obj->vt->Release(self->obj);
                self->obj = 0;
            }
        } else {
            r = 2;
        }
        fn_8302D408(self);
    }
    return r;
}
