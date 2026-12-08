typedef struct Target_82FAC7A0 Target_82FAC7A0;

typedef struct State_82FAC7A0 {
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    unsigned short active : 1;
    unsigned short flags78 : 15;
} State_82FAC7A0;

typedef struct Obj_82FAC7A0 {
    void *vt;
    void *vt4;
    char pad08[8];
    void *vt10;
    int pad14;
    void *vt18;
    char pad1c[0x1c];
    char sub38[0x28];
    Target_82FAC7A0 *target;
    State_82FAC7A0 state;
} Obj_82FAC7A0;

extern void fn_82FA8E48(void *self, int b);
extern void fn_82FB3448(void *sub);
extern void fn_82FADFC0(Target_82FAC7A0 *target);
extern char lbl_8216CD08[];
extern char lbl_8216CCF0[];
extern char lbl_8216CCE8[];
extern char lbl_8216CC7C[];

Obj_82FAC7A0 *fn_82FAC7A0(Obj_82FAC7A0 *self, Target_82FAC7A0 *target, int b)
{
    State_82FAC7A0 *state;

    fn_82FA8E48(self, b);
    self->vt = lbl_8216CD08;
    self->vt4 = lbl_8216CCF0;
    self->vt10 = lbl_8216CCE8;
    self->vt18 = lbl_8216CC7C;
    fn_82FB3448(self->sub38);
    self->target = target;
    state = &self->state;
    state->f64 = 0;
    state->f68 = 0;
    state->f6c = 0;
    state->f70 = 0;
    state->f74 = 0;
    {
        Target_82FAC7A0 *t = self->target;
        state->active = 1;
        if (t != 0) {
            fn_82FADFC0(t);
        }
    }
    return self;
}
