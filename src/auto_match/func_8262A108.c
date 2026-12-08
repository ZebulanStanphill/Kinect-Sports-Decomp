typedef struct Bolt_8262A108 {
    char data[0xc0];
} Bolt_8262A108;

typedef struct Handle_8262A108 {
    int id;
    int pad;
} Handle_8262A108;

typedef struct Parent_8262A108 {
    char pad[0x40];
    int f40;
} Parent_8262A108;

typedef struct Owner_8262A108 {
    char pad0[0xf0];
    char fxF0[0x8c0 - 0xf0]; /* 0xf0 */
    char *model;             /* 0x8c0 */
} Owner_8262A108;

typedef struct Obj_8262A108 {
    const void *vt;
    char pad4[0x14];
    int f18;   /* 0x18 */
    float f1c; /* 0x1c */
    int f20;   /* 0x20 */
    char pad24[0x2c];
    Bolt_8262A108 bolts[12]; /* 0x50 */
    char pad950[0x10];
    Owner_8262A108 *owner; /* 0x960 */
    int extra;             /* 0x964 */
    int count;             /* 0x968 */
    void *data;            /* 0x96c */
    float scale;           /* 0x970 */
    unsigned char active;  /* 0x974 */
} Obj_8262A108;

extern Obj_8262A108 *fn_825D4FE8(Obj_8262A108 *self, Parent_8262A108 *parent, int kind);
extern int fn_82520158(const char *name, Handle_8262A108 *out, int flags);
extern void *fn_8251F720(Handle_8262A108 *resource, int flags);
extern void *fn_82573650(char *a, char *b, Parent_8262A108 *parent, char *fx, Bolt_8262A108 *bolt,
                         void *prev);
extern void fn_8255D1B0(Owner_8262A108 *owner, int *a, int *b);
extern void fn_8262A2F0(Obj_8262A108 *self, float t, int value);
extern const char lbl_821CB888[];

Obj_8262A108 *fn_8262A108(Obj_8262A108 *self, Parent_8262A108 *parent, Owner_8262A108 *owner, int extra)
{
    Handle_8262A108 res;
    char *model;
    void *prev;
    int i;

    fn_825D4FE8(self, parent, 0x14);
    self->owner = owner;
    self->extra = extra;
    self->count = 0;
    self->vt = lbl_821CB888;
    self->scale = 1.0f;
    self->active = 0;
    if (fn_82520158("electricbolt", &res, 0) != 0) {
        self->data = fn_8251F720(&res, 0);
    } else {
        self->data = 0;
    }
    model = owner->model;
    prev = 0;
    for (i = 0; i < 12; i++) {
        prev = fn_82573650(model + 0x128, model + 0x80, parent, owner->fxF0, &self->bolts[i], prev);
        if (prev == 0) {
            break;
        }
        self->count++;
    }
    fn_8255D1B0(owner, &self->f20, &self->f18);
    self->f1c = 300.0f;
    fn_8262A2F0(self, 0.0f, parent->f40);
    return self;
}
