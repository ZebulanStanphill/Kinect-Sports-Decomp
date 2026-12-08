/* Rebuilds the local and world matrices of every node, calling the per-node override
   callbacks for the nodes listed in the override index table. */
typedef struct Node_827F9090 {
    float rotation[4]; /* 0x00 */
    float position[3]; /* 0x10 */
    float pad1c;
    float scale[3];    /* 0x20 */
    float parentScale; /* 0x2c */
} Node_827F9090;

typedef struct Pose_827F9090 {
    float position[3]; /* 0x00 */
    char pad0c[0x1c];
    unsigned short slot; /* 0x28 */
} Pose_827F9090;

typedef struct Matrix_827F9090 {
    float m[16];
} Matrix_827F9090;

typedef struct Slot_827F9090 {
    char data[0x34];
} Slot_827F9090;

typedef void (*Override_827F9090)(Matrix_827F9090 *parent, Matrix_827F9090 *local, Matrix_827F9090 *world,
                                  void *context, Pose_827F9090 *pose, Slot_827F9090 *slot,
                                  unsigned short index);

typedef struct Skeleton_827F9090 {
    char pad0[0x8];
    Slot_827F9090 *slots;   /* 0x08 */
    Matrix_827F9090 *world; /* 0x0c */
    char pad10[0x10];
    Override_827F9090 *overrides;  /* 0x20 */
    void *overrideContext;         /* 0x24 */
    unsigned short *overrideNodes; /* 0x28 */
    char pad2c[0x58];
    Node_827F9090 *nodes; /* 0x84 */
} Skeleton_827F9090;

extern unsigned short fn_827F7210(Skeleton_827F9090 *self);
extern unsigned int fn_827F7218(Skeleton_827F9090 *self, unsigned short index);
extern void fn_827F7230(Skeleton_827F9090 *self, Matrix_827F9090 **out);
extern void fn_827F7360(float sx, float sy, float sz, float parentScale, Matrix_827F9090 *local);
extern void fn_827F8580(Skeleton_827F9090 *self);
extern void fn_827F98C8(Skeleton_827F9090 *self, unsigned short index, Pose_827F9090 **out);
extern int fn_827F99E8(Skeleton_827F9090 *self, unsigned short index);
extern int fn_827F9B68(Skeleton_827F9090 *self, unsigned short index);
extern int fn_82800A60(Skeleton_827F9090 *self);
extern void fn_82800A48(Skeleton_827F9090 *self, unsigned short index, Matrix_827F9090 **out);
extern void fn_8280B240(Matrix_827F9090 *out, float x, float y, float z);
extern void fn_8280CB70(Matrix_827F9090 *parent, Matrix_827F9090 *local, Matrix_827F9090 *world);
extern void fn_8280D3A8(Matrix_827F9090 *out, float sx, float sy, float sz, float qx, float qy, float qz,
                        float qw, float x, float y, float z);

void fn_827F9090(Skeleton_827F9090 *self, unsigned int flags)
{
    Override_827F9090 *overrides = self->overrides;
    void *overrideContext = self->overrideContext;
    unsigned short *overrideNodes = self->overrideNodes;
    Node_827F9090 *node = self->nodes;
    unsigned short count = fn_827F7210(self);
    unsigned short i;
    int overrideIndex = 0;
    Matrix_827F9090 *local;
    Matrix_827F9090 *parentWorld;
    Pose_827F9090 *pose;
    Matrix_827F9090 scratch;

    for (i = 0; i < count; i++, node++) {
        Matrix_827F9090 *world;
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
            fn_8280D3A8(local, node->scale[0], node->scale[1], node->scale[2], node->rotation[0],
                        node->rotation[1], node->rotation[2], node->rotation[3],
                        pose->position[0] + node->position[0], pose->position[1] + node->position[1],
                        pose->position[2] + node->position[2]);
        } else {
            fn_8280B240(local, pose->position[0], pose->position[1], pose->position[2]);
        }
        parent = fn_827F7218(self, i);
        if (parent == 0xffff) {
            fn_827F7230(self, &parentWorld);
        } else {
            if (fn_827F9B68(self, parent) != 0) {
                Node_827F9090 *parentNode = &self->nodes[parent];
                fn_827F7360(parentNode->scale[0], parentNode->scale[1], parentNode->scale[2],
                            node->parentScale, local);
            }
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
    if ((flags & 3) == 0) {
        fn_827F8580(self);
    }
}
