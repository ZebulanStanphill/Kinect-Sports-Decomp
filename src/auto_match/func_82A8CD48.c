typedef struct Vec3_82A8CD48 {
    float x;
    float y;
    float z;
} Vec3_82A8CD48;

typedef struct Rot_82A8CD48 {
    float x;
    float y;
} Rot_82A8CD48;

typedef struct Node_82A8CD48 {
    char pad0[0x10];
    Vec3_82A8CD48 position; /* 0x10 */
    char pad1C[4];
    Rot_82A8CD48 rotation; /* 0x20 */
    char pad28[0x38];
} Node_82A8CD48;

typedef struct Tree_82A8CD48 {
    unsigned int count;   /* 0x00 */
    Node_82A8CD48 *nodes; /* 0x04 */
} Tree_82A8CD48;

extern int lbl_8315FA80;
unsigned int fn_82A8C850(int *state, void *stream);
unsigned char fn_82A8CCB8(int *state, void *stream, Node_82A8CD48 *nodes, unsigned int count, int stride);
void fn_82A8BE08(Tree_82A8CD48 *tree);
void fn_82A8C0E0(Tree_82A8CD48 *tree);

static __forceinline void NegateZ(Vec3_82A8CD48 *v)
{
    v->z = -v->z;
}

static __forceinline void NegateXY(Rot_82A8CD48 *r)
{
    r->x = -r->x;
    r->y = -r->y;
}

unsigned char fn_82A8CD48(Tree_82A8CD48 *tree, void *stream)
{
    int state;
    unsigned int count;
    int i;

    state = 0;
    count = fn_82A8C850(&state, stream);
    tree->count = count;
    if (count <= 0x48 && fn_82A8CCB8(&state, stream, tree->nodes, count, 0x60)) {
        if (lbl_8315FA80 != 1) {
            for (i = tree->count - 1; i >= 0; i--) {
                NegateZ(&tree->nodes[i].position);
                NegateXY(&tree->nodes[i].rotation);
            }
        }
        fn_82A8BE08(tree);
        fn_82A8C0E0(tree);
        return 1;
    }
    tree->count = 0;
    return 0;
}
