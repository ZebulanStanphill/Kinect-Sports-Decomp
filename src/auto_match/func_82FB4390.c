typedef struct Vt_82FB4390 {
    void *s0;
    void (*addref)(void *);
} Vt_82FB4390;

typedef struct Iface_82FB4390 {
    Vt_82FB4390 *vt;
} Iface_82FB4390;

typedef struct State_82FB4390 {
    int f4c;
    int f50;
    char pad54[0xc];
    int f60;
    int f64;
    int f68;
    int pad6c;
    int f70;
    int pad74;
    char f78;
} State_82FB4390;

typedef struct Obj_82FB4390 {
    void *vt;
    void *vt4;
    char pad08[8];
    void *vt10;
    int pad14;
    void *vt18;
    char pad1c[0x24];
    void *vt40;
    Iface_82FB4390 *iface;
    int f48;
    State_82FB4390 state;
} Obj_82FB4390;

extern void fn_82FABD78(void *self, int b);
extern void fn_8300C9E8(void *self);
extern char lbl_8216CC7C[];
extern char lbl_8216D7FC[];
extern char lbl_8216D804[];
extern char lbl_8216D80C[];
extern char lbl_8216D824[];

Obj_82FB4390 *fn_82FB4390(Obj_82FB4390 *self, Iface_82FB4390 *iface, int b)
{
    State_82FB4390 *state;

    fn_82FABD78(self, b);
    fn_8300C9E8(&self->vt40);
    self->iface = iface;
    self->vt = lbl_8216D824;
    self->vt4 = lbl_8216D80C;
    self->f48 = 0;
    self->vt10 = lbl_8216D804;
    self->vt18 = lbl_8216CC7C;
    self->vt40 = lbl_8216D7FC;
    state = &self->state;
    state->f4c = 0;
    state->f50 = 0;
    state->f60 = 0;
    state->f64 = 0;
    state->f68 = 0;
    state->f70 = -1;
    state->f78 = 0;
    if (self->iface != 0) {
        self->iface->vt->addref(self->iface);
    }
    return self;
}
