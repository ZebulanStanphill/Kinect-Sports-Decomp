/* Per-frame update of a move that follows an animation: the animation's progress picks the phase
 * and its blend value, the height comes from the root node of the model, and the move ends when
 * the animation does. Returns 1 while the move is active and in its last level. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Skeleton_824221D0 {
    char pad00[0x44];
    int rootBone; /* 0x44 */
} Skeleton_824221D0;

typedef struct Game_824221D0 {
    char pad0000[0x96c];
    float heightOffset; /* 0x96c */
    char pad0970[0x20];
    float levelOne;  /* 0x990 */
    float levelTwo;  /* 0x994 */
    float riseStart; /* 0x998 */
    float riseEnd;   /* 0x99c */
    float fallStart; /* 0x9a0 */
    float fallEnd;   /* 0x9a4 */
    float peak;      /* 0x9a8 */
    int followRoot;  /* 0x9ac */
    int pad09b0;     /* 0x9b0 */
    int boneOffset;  /* 0x9b4 */
    int pad09b8;     /* 0x9b8 */
    float timeout;   /* 0x9bc */
    char pad09c0[0x264];
    int animated; /* 0xc24 */
    char pad0c28[0x868];
    char sound[0x184c];          /* 0x1490 */
    Skeleton_824221D0 *skeleton; /* 0x2cdc */
} Game_824221D0;

typedef struct Owner_824221D0 {
    Game_824221D0 *game; /* 0x000 */
    char pad004[0x274];
    int paused; /* 0x278 */
} Owner_824221D0;

typedef struct Clip_824221D0 {
    char pad000[0x114];
    void *timeline; /* 0x114 */
} Clip_824221D0;

typedef struct Animator_824221D0 {
    char pad000[0x190];
    Clip_824221D0 **clips; /* 0x190 */
} Animator_824221D0;

typedef struct Node_824221D0 {
    unsigned short id;     /* 0x00 */
    unsigned short parent; /* 0x02 */
    char pad04[0x40];
} Node_824221D0;

typedef struct NodeList_824221D0 {
    int count;              /* 0x00 */
    Node_824221D0 nodes[1]; /* 0x04 */
} NodeList_824221D0;

typedef struct SceneData_824221D0 {
    char pad00[0x10];
    NodeList_824221D0 *nodes; /* 0x10 */
} SceneData_824221D0;

typedef struct Scene_824221D0 {
    char pad00[0x10];
    SceneData_824221D0 *data; /* 0x10 */
} Scene_824221D0;

struct BoneMap_824221D0;

typedef struct BoneMapVtable_824221D0 {
    void *slots[7];
    Scene_824221D0 *(*getScene)(struct BoneMap_824221D0 *self); /* 0x1c */
} BoneMapVtable_824221D0;

typedef struct BoneMap_824221D0 {
    BoneMapVtable_824221D0 *vtable; /* 0x00 */
    char pad04[0x7c];
    int bones[4]; /* 0x80 */
} BoneMap_824221D0;

typedef struct Model_824221D0 {
    char pad000[0xf0];
    char boneData[0xa0];         /* 0x0f0 */
    Animator_824221D0 *animator; /* 0x190 */
    char pad194[0x72c];
    BoneMap_824221D0 *boneMap; /* 0x8c0 */
} Model_824221D0;

typedef struct Move_824221D0 {
    Owner_824221D0 *owner; /* 0x00 */
    Model_824221D0 *model; /* 0x04 */
    int level;             /* 0x08 */
    int phase;             /* 0x0c */
    int mode;              /* 0x10 */
    int active;            /* 0x14 */
    float value;           /* 0x18 */
    float timer;           /* 0x1c */
} Move_824221D0;

extern const __vector4 lbl_821962C0;

extern const float ltcg_pool_0_0f;

float fn_827F6318(void *timeline);
float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
void fn_82574340(Node_824221D0 *node, char *boneData, int bone, __vector4 *out);
void fn_82536590(void *sound, int flags);

static __forceinline float GetProgress(Animator_824221D0 *animator)
{
    void *timeline = (*animator->clips)->timeline;

    if (timeline != 0) {
        return fn_827F6318(timeline);
    }
    return ltcg_pool_0_0f;
}

static __forceinline Node_824221D0 *FindNode(NodeList_824221D0 *list, unsigned short id)
{
    Node_824221D0 *node = list->nodes;
    Node_824221D0 *end = node + list->count;

    for (; node < end; node++) {
        if (node->id == id) {
            return node;
        }
    }
    return 0;
}

static __forceinline Node_824221D0 *FindNodeFrom(NodeList_824221D0 *list, Node_824221D0 *from,
                                                 unsigned short id)
{
    Node_824221D0 *node;

    for (node = from; node < &list->nodes[list->count]; node++) {
        if (node->id == id) {
            return node;
        }
    }
    return 0;
}

static __forceinline float GetModelProgress(Model_824221D0 *model)
{
    if (model->animator != 0) {
        return GetProgress(model->animator);
    }
    return ltcg_pool_0_0f;
}

int fn_824221D0(Move_824221D0 *self, float dt)
{
    if (self->active != 0) {
        if (self->owner->game->animated != 0) {
            float progress;
            float zero;
            Game_824221D0 *game;
            BoneMap_824221D0 *boneMap;

            progress = GetModelProgress(self->model);
            zero = ltcg_pool_0_0f;
            if (progress < self->owner->game->riseStart) {
                self->phase = 0;
                self->value = zero;
            } else if (progress < self->owner->game->riseEnd) {
                self->phase = 1;
                self->value = fn_82539560(progress, self->owner->game->riseStart, self->owner->game->riseEnd,
                                          zero, self->owner->game->peak);
            } else if (progress < self->owner->game->fallStart) {
                self->phase = 2;
                self->value = self->owner->game->peak;
            } else if (progress < self->owner->game->fallEnd) {
                self->phase = 3;
                self->value = fn_82539560(progress, self->owner->game->fallStart, self->owner->game->fallEnd,
                                          self->owner->game->peak, zero);
            } else {
                self->phase = 4;
                self->value = zero;
            }
            game = self->owner->game;
            if (game->followRoot != 0 && (boneMap = self->model->boneMap) != 0) {
                int bone = boneMap->bones[(game->skeleton->rootBone + game->boneOffset) % 4];
                NodeList_824221D0 *list = boneMap->vtable->getScene(boneMap)->data->nodes;
                Node_824221D0 *node = FindNode(list, 0);
                __vector4 position;

                while (node->parent >= 0x8000) {
                    unsigned short id = node->id;

                    node = FindNodeFrom(list, node + 1, id);
                }
                position = lbl_821962C0;
                fn_82574340(node, self->model->boneData, bone, &position);
                self->value = (position.vector4_f32[1] - 0.17f) - self->owner->game->heightOffset;
            }
            if (progress < self->owner->game->levelOne) {
                self->level = 0;
            } else if (progress < self->owner->game->levelTwo) {
                self->level = 1;
            } else {
                self->level = 2;
            }
            if (progress >= 1.0f) {
                self->active = 0;
            }
        } else {
            self->timer += dt;
            if (self->timer > self->owner->game->timeout && self->owner->paused == 0) {
                if (self->phase == 1) {
                    self->mode = 1;
                    self->phase = 4;
                    self->value = 0.0f;
                } else if (self->mode == 2) {
                    fn_82536590(self->owner->game->sound, 0);
                    self->active = 0;
                }
            }
        }
    }
    return self->active != 0 && self->level >= 2;
}
