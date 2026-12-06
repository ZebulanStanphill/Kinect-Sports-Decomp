struct Target_82446248;

struct Body_82446248 {
    char pad0[0x118];
    int active; /* 0x118 */
};

struct Rig_82446248 {
    char pad0[0x190];
    Body_82446248 **body; /* 0x190 */
};

struct Model_82446248 {
    char pad0[0x190];
    Rig_82446248 *rig; /* 0x190 */
    char pad194[0x1d0 - 0x194];
    int visible; /* 0x1d0 */
};

struct State_82446248 {
    Model_82446248 *model; /* 0x0 */
    void *anim;            /* 0x4 */
    char pad8[0x28 - 0x8];
    int moving;  /* 0x28 */
    int turning; /* 0x2c */

    /* The original compares the model pointer as a signed int (cmpwi). */
    void ActivateBody()
    {
        if ((int)model != 0 && model->rig != 0) {
            (*model->rig->body)->active = 1;
        }
    }

    void Show()
    {
        if ((int)model != 0 && model->visible == 0) {
            model->visible++;
        }
    }
};

struct Anim_82446248 {
    void *clip;     /* 0x0 */
    int id;         /* 0x4 */
    float minSpeed; /* 0x8 */
    float maxSpeed; /* 0xc */
};

struct Runner_82446248 {
    struct Data {
        Target_82446248 *target; /* 0x0 */
        int id;                  /* 0x4 */
        float speed;             /* 0x8 */

        Data(Target_82446248 *t) : target(t), speed(0.0f)
        {
        }
    };

    void *vtable;          /* 0x0 */
    State_82446248 *state; /* 0x4 */
    Data *data;            /* 0x8 */
};

extern "C" {
extern unsigned int lbl_83265A28;
extern void *lbl_821B9B64;
extern void fn_82441BD0(Runner_82446248 *self, const char *name, int a, int b);
extern Anim_82446248 *fn_8251F720(const void *name, int flags);
extern void fn_8251FA58(Anim_82446248 *anim);
}

static __forceinline float RandomRange_82446248(float low, float high)
{
    union {
        unsigned int u;
        float f;
    } value;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    value.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (high - low) * (value.f - 1.0f) + low;
}

extern "C" Runner_82446248 *fn_82446248(Runner_82446248 *self, const void *name, Target_82446248 *target)
{
    Anim_82446248 *anim;

    fn_82441BD0(self, "Runner", 0, 0);
    self->vtable = &lbl_821B9B64;
    self->data = new Runner_82446248::Data(target);
    anim = fn_8251F720(name, 0);
    self->data->id = anim->id;
    self->data->speed = RandomRange_82446248(anim->minSpeed, anim->maxSpeed);
    self->state->ActivateBody();
    self->state->moving = 0;
    self->state->Show();
    self->state->turning = 0;
    self->state->anim = anim->clip;
    fn_8251FA58(anim);
    return self;
}
