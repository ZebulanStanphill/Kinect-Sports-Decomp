typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float lane[4];
} __vector4;
typedef struct Model_82320900 Model_82320900;

typedef struct Resource_82320900 {
    char pad00[0x110];
    void *object;
} Resource_82320900;

struct Model_82320900 {
    char pad00[0x190];

    union {
        Model_82320900 *model;
        Resource_82320900 **resource;
    } link;

    char pad194[0x9bc];
    int enabled;
};

typedef struct Actor_82320900 {
    unsigned int type;
    char pad04[0xc];
    __vector4 position;
    Model_82320900 *model;
    int flags;
    unsigned int options;
    int active;
    void *owner;
} Actor_82320900;

typedef struct Rotation_82320900 {
    float xyz[3];
} Rotation_82320900;

extern const Rotation_82320900 lbl_821CA1A0;
extern const float lbl_821CA45C[2];
extern const float lbl_821916FC;
extern __vector4 __VMXGetReg(int);
extern void *fn_82528FA8(void *, const int *, const __vector4 *, const float *, float, unsigned int);
extern void fn_827F6210(void *, float);
extern void fn_82320B00(Actor_82320900 *, int);
extern void fn_82320BE0(Actor_82320900 *, int);

Actor_82320900 *fn_82320900(Actor_82320900 *self, const int *resource, __vector4 position,
                            const unsigned int *type, void *owner, unsigned int options)
{
    Rotation_82320900 rotation;
    __vector4 zero;
    Model_82320900 *model;
    Model_82320900 *linked;

    self->type = *type;
    self->position = position;
    rotation = lbl_821CA1A0;
    zero = __VMXGetReg(77);
    model = fn_82528FA8(owner, resource, &zero, rotation.xyz, lbl_821CA45C[1], 0);
    self->options = options;
    self->owner = owner;
    self->model = model;
    self->flags = 0;
    self->active = 1;
    linked = model->link.model;
    if (linked != 0) {
        void *object = (*linked->link.resource)->object;
        if (object != 0) {
            fn_827F6210(object, lbl_821916FC);
        }
    }
    fn_82320B00(self, 1);
    fn_82320BE0(self, 1);
    self->model->enabled = 1;
    return self;
}
