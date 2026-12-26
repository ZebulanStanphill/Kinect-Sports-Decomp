typedef struct Owner_825D2D60 Owner_825D2D60;
typedef struct Obj_825D2D60 Obj_825D2D60;

typedef struct {
    void *slots[4];
    void (*f10)(Obj_825D2D60 *self, Owner_825D2D60 *owner, float a, float b);
} Vtbl_825D2D60;

struct Obj_825D2D60 {
    Vtbl_825D2D60 *vt;
};

typedef struct {
    char pad0[0x84];
    Obj_825D2D60 *a; /* 0x84 */
    char pad88[0x9c - 0x88];
    Obj_825D2D60 *b; /* 0x9c */
} Holder_825D2D60;

struct Owner_825D2D60 {
    char pad0[0x820];
    float scale;
    int pad824;
    float x;
    char pad82c[0xc];
    float timer;
    char pad83c[0x100];
    Holder_825D2D60 *holder;
};

typedef struct Actor_825D2D60 {
    char pad0[0xb74];
    int pending;
} Actor_825D2D60;

extern void fn_8253F898(Actor_825D2D60 *self, Owner_825D2D60 *owner);
extern void fn_825A8768(Actor_825D2D60 *self);
extern float lbl_8327F880[];

void fn_825D2D60(Actor_825D2D60 *self, Owner_825D2D60 *owner)
{
    Holder_825D2D60 *h;
    float x;
    float y;

    fn_8253F898(self, owner);
    x = owner->x;
    if (owner->timer > 0.0f) {
        y = 0.0f;
    } else {
        y = owner->scale * lbl_8327F880[5];
    }
    h = owner->holder;
    if (h != 0) {
        if (h->a != 0) {
            h->a->vt->f10(h->a, owner, x, y);
        }
        if (h->b != 0) {
            h->b->vt->f10(h->b, owner, x, y);
        }
    }
    if (self->pending != 0) {
        fn_825A8768(self);
        self->pending = 0;
    }
}
