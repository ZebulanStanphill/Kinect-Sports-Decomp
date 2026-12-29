typedef struct Node_827F8190 {
    float rotation[4]; /* 0x00 */
    float position[3]; /* 0x10 */
    float pad1c;
    float scale[3];    /* 0x20 */
    float parentScale; /* 0x2c */
} Node_827F8190;

typedef struct Pose_827F8190 {
    float position[3]; /* 0x00 */
    float pivot[3];
    float orientation[4];
    unsigned short slot; /* 0x28 */
} Pose_827F8190;

typedef struct Matrix_827F8190 {
    float m[16];
} Matrix_827F8190;

typedef struct Slot_827F8190 {
    Pose_827F8190 pose;
    char tail[8];
} Slot_827F8190;

typedef void (*Override_827F8190)(Matrix_827F8190 *parent, Matrix_827F8190 *local, Matrix_827F8190 *world,
                                  void *context, Pose_827F8190 *pose, Slot_827F8190 *slot,
                                  unsigned short index);

typedef struct Skeleton_827F8190 {
    char pad0[0x8];
    Slot_827F8190 *slots;   /* 0x08 */
    Matrix_827F8190 *world; /* 0x0c */
    char pad10[0x10];
    Override_827F8190 *overrides;  /* 0x20 */
    void *overrideContext;         /* 0x24 */
    unsigned short *overrideNodes; /* 0x28 */
    char pad2c[0x58];
    Node_827F8190 *nodes; /* 0x84 */
} Skeleton_827F8190;

extern unsigned short fn_827F7210(Skeleton_827F8190 *self);
extern unsigned int fn_827F7218(Skeleton_827F8190 *self, unsigned int index);
extern void fn_827F7230(Skeleton_827F8190 *self, Matrix_827F8190 **out);
extern void fn_827F98C8(Skeleton_827F8190 *self, unsigned int index, Pose_827F8190 **out);
extern int fn_827F99E8(Skeleton_827F8190 *self, unsigned int index);
extern int fn_827F9B68(Skeleton_827F8190 *self, unsigned short index);
extern int fn_82800A60(Skeleton_827F8190 *self);
extern void fn_82800A48(Skeleton_827F8190 *self, unsigned int index, Matrix_827F8190 **out);
extern void fn_8280B240(Matrix_827F8190 *out, float x, float y, float z);
extern void fn_8280CB70(Matrix_827F8190 *parent, Matrix_827F8190 *local, Matrix_827F8190 *world);
extern void fn_8280ACD8(Matrix_827F8190 *);
extern void fn_8280CE38(Matrix_827F8190 *, const float *);
extern void fn_8280AD30(Matrix_827F8190 *, const float *, float *);
extern void fn_8280E168(float *, float, float, float, float);
extern void fn_8280D8B0(const float *, float *);
extern void fn_8280B1E8(Matrix_827F8190 *, float, float, float);

void fn_827F8190(Skeleton_827F8190 *self, unsigned int flags)
{
    Override_827F8190 *overrides = self->overrides;
    void *overrideContext = self->overrideContext;
    unsigned short *overrideNodes = self->overrideNodes;
    Node_827F8190 *node = self->nodes;
    unsigned short count = fn_827F7210(self);
    unsigned short i = 0;
    int overrideIndex = 0;
    Matrix_827F8190 *local;
    Matrix_827F8190 *parentWorld;
    Pose_827F8190 *pose;
    Matrix_827F8190 scratch;

    for (; i < count; i++, node++) {
        Matrix_827F8190 *world;
        unsigned int parent;
        int animated;
        int overridden;

        if (fn_827F99E8(self, i) != 0) {
            continue;
        }
        world = &self->world[i];
        if (fn_82800A60(self) != 0) {
            fn_82800A48(self, i, &local);
        } else {
            local = &scratch;
        }
        animated = fn_827F9B68(self, i);
        overridden = overrides != 0 && overrideNodes != 0 && *overrideNodes != 0xffff && *overrideNodes == i;
        fn_827F98C8(self, i, &pose);
        if (animated) {
            float offset[3], inverse[4], rotation[4];
            float sx, sy, sz;
            Pose_827F8190 *ancestor;
            unsigned short *link;
            Matrix_827F8190 basis, orientation, rotate, scale, translate, undo;
            offset[0] = node->position[0];
            offset[1] = node->position[1];
            offset[2] = node->position[2];
            sx = node->scale[0];
            sy = node->scale[1];
            sz = node->scale[2];
            if (pose->slot != 0xffff && fn_827F9B68(self, pose->slot)) {
                Node_827F8190 *parentNode = &self->nodes[pose->slot];
                sx /= (parentNode->scale[0] - 1.0f) * node->parentScale + 1.0f;
                sy /= (parentNode->scale[1] - 1.0f) * node->parentScale + 1.0f;
                sz /= (parentNode->scale[2] - 1.0f) * node->parentScale + 1.0f;
            }
            ancestor = pose;
            fn_8280ACD8(&basis);
            for (link = &ancestor->slot; ancestor->slot != 0xffff; link = &ancestor->slot) {
                Matrix_827F8190 step;
                ancestor = &self->slots[*link].pose;
                fn_8280CE38(&step, ancestor->orientation);
                fn_8280CB70(&step, &basis, &basis);
            }
            fn_8280AD30(&basis, offset, offset);
            fn_8280E168(rotation, node->rotation[0], node->rotation[1], node->rotation[2], node->rotation[3]);
            fn_8280D8B0(pose->orientation, inverse);
            fn_8280CE38(&undo, inverse);
            fn_8280B1E8(&scale, sx, sy, sz);
            fn_8280CE38(&orientation, pose->orientation);
            fn_8280CE38(&rotate, rotation);
            fn_8280B240(&translate, pose->pivot[0] + offset[0], pose->pivot[1] + offset[1],
                        pose->pivot[2] + offset[2]);
            fn_8280B240(local, pose->pivot[0] * -1.0f, pose->pivot[1] * -1.0f, pose->pivot[2] * -1.0f);
            fn_8280CB70(&undo, local, local);
            fn_8280CB70(&scale, local, local);
            fn_8280CB70(&orientation, local, local);
            fn_8280CB70(&rotate, local, local);
            fn_8280CB70(&translate, local, local);
        } else {
            fn_8280B240(local, pose->position[0], pose->position[1], pose->position[2]);
        }
        parent = fn_827F7218(self, i);
        if (parent == 0xffff) {
            fn_827F7230(self, &parentWorld);
        } else {
            fn_827F9B68(self, parent);
            parentWorld = &self->world[parent];
        }
        if (flags & 2) {
            continue;
        }
        if (animated && overridden) {
            (*overrides)(parentWorld, local, world, overrideContext, pose,
                         parent == 0xffff ? 0 : &self->slots[pose->slot], overrideIndex);
        } else {
            fn_8280CB70(parentWorld, local, world);
        }
        overrides += overridden;
        overrideNodes += overridden;
        overrideIndex += overridden;
    }
}
