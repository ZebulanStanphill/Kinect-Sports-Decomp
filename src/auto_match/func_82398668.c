typedef struct Item_82398668 Item_82398668;

typedef struct Node_82398668 {
    Item_82398668 **items; /* 0x0 */
    int pad[3];
    int current;           /* 0x10 */
} Node_82398668;

typedef struct Part_82398668 {
    char pad0[0x1c];
    Node_82398668 *mirror; /* 0x1c */
    char pad20[0x28 - 0x20];
    int side;              /* 0x28 */
    char pad2C[0x110 - 0x2c];
    void *anim;            /* 0x110 */
} Part_82398668;

typedef struct Vec_82398668 {
    Node_82398668 **first;
    Node_82398668 **last;
} Vec_82398668;

typedef struct Obj_82398668 Obj_82398668;

typedef struct SourceVt_82398668 {
    void *pad0;
    int (*winner)(void *self);     /* 0x4 */
    int (*loser)(void *self);      /* 0x8 */
    void *padC;
    int (*winnerPose)(void *self); /* 0x10 */
    int (*loserPose)(void *self);  /* 0x14 */
} SourceVt_82398668;

typedef struct Source_82398668 {
    SourceVt_82398668 *vt;
} Source_82398668;

struct Obj_82398668 {
    char pad0[8];
    Vec_82398668 *nodes;     /* 0x08 */
    char padC[0x178 - 0xc];
    int single;              /* 0x178 */
    char pad17C[0x2e0 - 0x17c];
    Source_82398668 *source; /* 0x2e0 */
};

extern Part_82398668 *fn_822ABA88(Item_82398668 *item, int key);
extern void fn_822AF138(void *anim, int mode);
extern int fn_82397F30(Obj_82398668 *obj);

static __forceinline Item_82398668 *Current(Node_82398668 *n)
{
    return n->items[n->current];
}

static __forceinline void PlayMirror(Part_82398668 *part, int mode)
{
    fn_822AF138(fn_822ABA88(Current(part->mirror), part->side ^ 1)->anim, mode);
}

void fn_82398668(Obj_82398668 *o)
{
    Node_82398668 *node;
    Part_82398668 *winner;
    Part_82398668 *loser;
    int pose;
    int mode;

    node = o->nodes->first[o->source->vt->winner(o->source)];
    pose = o->source->vt->winnerPose(o->source);
    winner = fn_822ABA88(Current(node), pose);
    fn_822AF138(winner->anim, 5);
    node = o->nodes->first[o->source->vt->loser(o->source)];
    pose = o->source->vt->loserPose(o->source);
    loser = fn_822ABA88(Current(node), pose);
    mode = 9;
    if (o->single != 2) {
        mode = 8;
    }
    fn_822AF138(loser->anim, mode);
    if (fn_82397F30(o)) {
        PlayMirror(winner, 6);
        PlayMirror(loser, 6);
    }
}
