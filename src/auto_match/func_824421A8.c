typedef struct Z_824421A8 {
    char pad[0x114];
    void *p114;
} Z_824421A8;

typedef struct Y_824421A8 {
    char pad[0x190];
    Z_824421A8 **p190;
} Y_824421A8;

typedef struct X_824421A8 {
    char pad[0x190];
    Y_824421A8 *p190;
} X_824421A8;

typedef struct State_824421A8 {
    int state;
    float time;
} State_824421A8;

typedef struct Obj_824421A8 {
    int pad0;
    X_824421A8 **owner;
    State_824421A8 *st;
} Obj_824421A8;

extern void fn_824424A0(Obj_824421A8 *o, int state);
extern void fn_825327A8(X_824421A8 *x, const char *name);
extern int fn_8255FA88(void *p);
extern float lbl_821CC160;

static __forceinline int check_824421A8(Obj_824421A8 *o)
{
    Y_824421A8 *y = (*o->owner)->p190;
    if (y != 0) {
        void *p = (*y->p190)->p114;
        if (p != 0) {
            return fn_8255FA88(p);
        }
    }
    return 1;
}

void fn_824421A8(Obj_824421A8 *o, float dt)
{
    float t;
    switch (o->st->state) {
    case 3:
        if (check_824421A8(o) != 0 && o->st->state != 0) {
            t = lbl_821CC160;
            o->st->state = 0;
            o->st->time = t;
        }
        break;
    case 2:
        if (check_824421A8(o) != 0) {
            fn_824424A0(o, 3);
        }
        break;
    case 1:
        if (check_824421A8(o) != 0 && o->st->state != 2) {
            fn_825327A8(*o->owner, "measuringguywalk");
            t = lbl_821CC160;
            o->st->state = 2;
            o->st->time = t;
        }
        break;
    }
    o->st->time = o->st->time + dt;
}
