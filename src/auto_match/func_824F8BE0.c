// Turns the "effectLocator1" effects of the object's model on (position from the global effect
// settings, flag set, two virtual state changes) or off (owner node's 0x190 cleared).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

typedef struct Component_824F8BE0 Component_824F8BE0;

typedef struct Node_824F8BE0 {
    char pad0[0xa0];
    __vector4 position;              /* 0xa0 */
    char padb0[0x30];
    unsigned char active;            /* 0xe0 */
    char pade1[0xaf];
    int state;                       /* 0x190 */
    char pad194[0x1c];
    Component_824F8BE0 *component;   /* 0x1b0 */
} Node_824F8BE0;

typedef struct ComponentVtbl_824F8BE0 {
    void *slot0;
    void *slot1;
    void (*SetState)(Component_824F8BE0 *self, int state, int arg);
} ComponentVtbl_824F8BE0;

struct Component_824F8BE0 {
    const ComponentVtbl_824F8BE0 *vt;
    Node_824F8BE0 *node;
};

typedef struct Model_824F8BE0 {
    char pad0[0x128];
    char list[1];   /* 0x128 */
} Model_824F8BE0;

typedef struct Owner_824F8BE0 {
    char pad0[0x200];
    Model_824F8BE0 *model;   /* 0x200 */
} Owner_824F8BE0;

typedef struct EffectSettings_824F8BE0 {
    int pad0[4];
    int count;         /* 0x10 */
    float x;           /* 0x14 */
    float y;           /* 0x18 */
    float z;           /* 0x1c */
    int type;          /* 0x20 */
} EffectSettings_824F8BE0;

extern EffectSettings_824F8BE0 lbl_831C3100;

Component_824F8BE0 *fn_825735B8(void *list, const char *name);
Node_824F8BE0 *fn_825764F0(void *list, const char *name, Node_824F8BE0 *after);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

void fn_824F8BE0(Owner_824F8BE0 *self, int enable)
{
    const char *name = "effectLocator1";
    Component_824F8BE0 *c = fn_825735B8(self->model->list, name);
    void *list = self->model->list;

    while (c != 0) {
        Node_824F8BE0 *n;

        if (enable != 0) {
            c->node->position = VectorSet(lbl_831C3100.x, lbl_831C3100.y, lbl_831C3100.z, 0.0f);
            c->node->active = 1;
            c->vt->SetState(c, 0x18, 0);
            c->vt->SetState(c, 5, 0);
        } else if (c->node != 0) {
            c->node->state = 0;
        }
        n = fn_825764F0(list, name, c->node);
        c = n != 0 ? n->component : 0;
    }
}
