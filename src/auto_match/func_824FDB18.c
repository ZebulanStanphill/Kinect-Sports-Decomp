typedef struct Clip_824FDB18 {
    char pad0[0x18];
    int handle; /* 0x18 */
    char pad1C[0x1c];
    void *clip; /* 0x38 */
    char pad3C[0x8];
} Clip_824FDB18;

typedef struct ClipSet_824FDB18 {
    char pad0[0x14];
    Clip_824FDB18 *clips; /* 0x14 */
} ClipSet_824FDB18;

typedef struct Model_824FDB18 {
    char pad0[0xd0];
    ClipSet_824FDB18 *clipSet; /* 0xd0 */
} Model_824FDB18;

typedef struct Source_824FDB18 {
    void **owner; /* 0x0 */
    void *clip;   /* 0x4 */
} Source_824FDB18;

typedef struct Obj_824FDB18 {
    char pad0[0xc];
    int handle; /* 0x0c */
    char pad10[0xb64];
    void *mixer; /* 0xb74 */
    char padB78[0x8];
    void *animation; /* 0xb80 */
    char padB84[0x10];
    int started; /* 0xb94 */
} Obj_824FDB18;

/* Handle equality (fn_825200A8 is defined returning unsigned char; the original tests the result
   as a full word here, as in func_82246C58). */
extern int fn_825200A8(int *a, int *b);
extern void *fn_8255F8D0(Source_824FDB18 *source, float x, float y, int flags);
extern void fn_827F6418(void *animation, int unknown);
extern void fn_827F2D60(void *mixer, void *animation, float weight, int layer, int unknown);

void fn_824FDB18(Obj_824FDB18 *self, Model_824FDB18 *model, int index)
{
    Clip_824FDB18 *clip;
    int handle;
    Source_824FDB18 source;

    if (self->started != 0)
        return;
    clip = &model->clipSet->clips[index];
    handle = clip->handle;
    if (fn_825200A8(&handle, &self->handle)) {
        source.owner = 0;
        source.clip = clip->clip;
        self->animation = fn_8255F8D0(&source, 0.0f, 1.0f, 1);
        fn_827F6418(self->animation, 0);
        fn_827F2D60(self->mixer, self->animation, 0.5f, 0x12, 0);
        self->started = 1;
    }
}
