typedef struct Target_822B1070 {
    char pad0[0x2c];
    unsigned int id; /* 0x2c */
} Target_822B1070;

typedef struct Owner_822B1070 {
    char pad0[0x41c];
    int mode; /* 0x41c */
    char pad420[0x8];
    float distance; /* 0x428 */
    char pad42C[0x574];
    Target_822B1070 *target; /* 0x9a0 */
} Owner_822B1070;

typedef struct Node_822B1070 {
    char pad0[0x10];
    unsigned int id; /* 0x10 */
} Node_822B1070;

typedef struct Path_822B1070 {
    Node_822B1070 **nodes; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Path_822B1070;

typedef struct Obj_822B1070 {
    char pad0[0xc];
    Path_822B1070 *path;   /* 0x0c */
    Owner_822B1070 *owner; /* 0x10 */
} Obj_822B1070;

extern const float lbl_82193AD8[];
extern Target_822B1070 *fn_82368C30(Owner_822B1070 *owner);
extern void fn_8236A928(Owner_822B1070 *owner, Target_822B1070 *target, int reason);
extern void fn_8236BA88(Path_822B1070 *path);

static __forceinline unsigned char IsTarget(const Target_822B1070 *target, unsigned int id)
{
    unsigned char result = 0;

    if (target != 0)
        result = target->id == id;
    return result;
}

void fn_822B1070(Obj_822B1070 *self)
{
    Path_822B1070 *path = self->path;
    Owner_822B1070 *owner = self->owner;
    unsigned int id = path->nodes[path->current]->id;
    Target_822B1070 *target = owner->target;

    if (IsTarget(target, id)) {
        fn_8236A928(owner, target, 2);
    } else {
        target = fn_82368C30(owner);
        if (target != 0 && target->id == id && owner->mode > 0 && (owner->mode <= 2 || owner->mode == 10)
            && owner->distance < lbl_82193AD8[10])
            fn_8236A928(owner, target, 4);
        else
            fn_8236BA88(path);
    }
}
