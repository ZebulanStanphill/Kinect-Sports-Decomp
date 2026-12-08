typedef struct Iface_82352208 Iface_82352208;
typedef struct IfaceVt_82352208 {
    void *slots[5];
    int (*update)(Iface_82352208 *self, float dt);
} IfaceVt_82352208;
struct Iface_82352208 {
    IfaceVt_82352208 *vt;
};
typedef struct Obj_82352208 {
    char pad00[0x8];
    int state;
    char pad0c[0x18 - 0xc];
    Iface_82352208 *iface;
    char pad1c[0x2c - 0x1c];
    void *owner;
    char pad30[0x35c - 0x30];
    float rate;
    char pad360[0x370 - 0x360];
    float value;
    float limit;
    int frozen;
    char pad37c[0x380 - 0x37c];
    float timer;
    int pad384;
    int timerArg;
    char pad38c[0x3e0 - 0x38c];
    void *extra;
} Obj_82352208;
extern float lbl_821CC160;
extern void *lbl_832765BC;
extern void fn_822A97A0(void *owner, Iface_82352208 *iface);
extern void fn_82356C90(Obj_82352208 *o);
extern void fn_8229A000(int arg);
extern void fn_82356A48(Obj_82352208 *o, int a, int b);

void fn_82352208(Obj_82352208 *o, float dt)
{
    float zero;
    int result;

    if (o->frozen == 0) {
        o->value = o->rate * dt + o->value;
    }
    if (o->owner != 0 && o->iface != 0) {
        fn_822A97A0(o->owner, o->iface);
    }
    if (o->extra != 0 && lbl_832765BC != 0) {
        fn_82356C90(o);
    }
    zero = lbl_821CC160;
    if (o->timerArg != 0 && o->timer > zero) {
        o->timer -= dt;
        if (o->timer <= zero) {
            fn_8229A000(o->timerArg);
        }
    }
    result = 2;
    if (o->limit == zero || o->value < o->limit) {
        if (o->iface == 0) {
            return;
        }
        result = o->iface->vt->update(o->iface, dt);
    }
    switch (result) {
    case 1:
        if (o->state == 9) {
            fn_82356A48(o, 1, 0);
        }
        break;
    case 2:
        fn_82356A48(o, 0, 0);
        break;
    case 3:
        fn_82356A48(o, 0, 1);
        break;
    }
}
