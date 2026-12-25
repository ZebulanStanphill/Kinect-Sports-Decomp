typedef struct StateId_82407EA8 {
    int value;
} StateId_82407EA8;

extern void fn_8229A000(char *target);
extern void fn_8229AAF8(void *target);
extern void fn_82359698(void *target, StateId_82407EA8 state);
extern void fn_82406BE0(void *target, int value);
extern void fn_827F5708(void *target, float value);

typedef struct B_82407EA8 {
    char pad000[0x3e8];
    int m3e8;
} B_82407EA8;

typedef struct D_82407EA8 {
    char pad00[0xd4];
    char *md4;
} D_82407EA8;

typedef struct G_82407EA8 {
    char pad000[0x1d0];
    int m1d0;
} G_82407EA8;

typedef struct H_82407EA8 {
    char pad000[0x2e4];
    void *m2e4;
} H_82407EA8;

typedef struct F_82407EA8 {
    char pad00[0x14];
    G_82407EA8 *m14;
    char pad18[0x118 - 0x18];
    H_82407EA8 *m118;
} F_82407EA8;

typedef struct C_82407EA8 {
    char pad00[4];
    D_82407EA8 *m4;
    char pad08[0x38 - 8];
    F_82407EA8 *m38;
} C_82407EA8;

typedef struct A_82407EA8 {
    char pad00[8];
    B_82407EA8 *m8;
    char pad0c[4];
    C_82407EA8 *m10;
    char pad14[0x44 - 0x14];
    int m44;
    char pad48[0x78 - 0x48];
    int m78;
} A_82407EA8;

typedef struct Obj_82407EA8 {
    int pad0;
    A_82407EA8 *m4;
} Obj_82407EA8;

void fn_82407EA8(Obj_82407EA8 *self)
{
    A_82407EA8 *a;
    B_82407EA8 *b;
    int *flag_ptr;
    int active;
    void *target;
    StateId_82407EA8 state;

    a = self->m4;
    b = a->m8;
    state.value = 1;
    b->m3e8 = 1;
    fn_82359698(b, state);
    fn_8229AAF8(a->m10->m4->md4);
    fn_8229A000(a->m10->m4->md4 + 0x68);
    fn_82406BE0(a, 0);
    self->m4->m10->m38->m14->m1d0 = 1;
    target = self->m4->m10->m38->m118->m2e4;
    if (target != 0) {
        fn_827F5708(target, 0.0f);
    }
    flag_ptr = &self->m4->m44;
    if (flag_ptr != 0) {
        active = *flag_ptr != 0;
    } else {
        active = 0;
    }
    if (active != 0) {
        self->m4->m78 = 0;
    }
}
