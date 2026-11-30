typedef struct Scene_823A58E0 {
    char pad0[0x178];
    int active;
    char pad17c[0xc4];
    int enabled;
    char pad244[0x1c];
    unsigned int flags;
    char pad264[0x604];
    float delay;
} Scene_823A58E0;

typedef struct Container_823A58E0 {
    char pad0[8];
    Scene_823A58E0 *scene;
} Container_823A58E0;

typedef struct Owner_823A58E0 {
    char pad0[8];
    Container_823A58E0 *container;
} Owner_823A58E0;

typedef union FloatBits_823A58E0 {
    unsigned int bits;
    float value;
} FloatBits_823A58E0;

extern void fn_823987C8(Scene_823A58E0 *scene);
extern void fn_82398668(Scene_823A58E0 *scene);
extern int fn_82399C38(Scene_823A58E0 *scene);
extern void fn_82396BE0(Scene_823A58E0 *scene);
extern void fn_82396230(Scene_823A58E0 *scene);
extern unsigned int lbl_83265A28;

static __forceinline float RandomRange_823A58E0(float lower, float width)
{
    FloatBits_823A58E0 sample;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    sample.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (sample.value - 1.0f) * width + lower;
}

void fn_823A58E0(Owner_823A58E0 *self)
{
    Scene_823A58E0 *target;
    float delay;
    Scene_823A58E0 *scene;

    self->container->scene->flags |= 0x20;
    fn_823987C8(self->container->scene);
    fn_82398668(self->container->scene);
    if (fn_82399C38(self->container->scene) != 0) {
        fn_82396BE0(self->container->scene);
    }

    target = self->container->scene;
    delay = RandomRange_823A58E0(11.5f, 4.0f);
    scene = self->container->scene;
    target->delay = delay;
    if (scene->active == 0) {
        scene->enabled = 1;
        fn_82396230(scene);
    }
}
