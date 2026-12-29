typedef struct Node_83064A38 {
    char pad[0x30];
    struct Node_83064A38 *left, *right;
    int index;
    char gap[0x34];
    unsigned char *marked;
} Node_83064A38;

typedef struct {
    unsigned char data[0x30];
} Mesh_83064A38;

typedef struct {
    float x, y, z;
} Point_83064A38;

typedef struct {
    void (*destroy)(void *, int);
} Vtable_83064A38;

typedef struct {
    Vtable_83064A38 *vt;
    char pad[0x40];
    Node_83064A38 *leaf;
} Part_83064A38;

typedef struct {
    Vtable_83064A38 *vt;
    char pad[12];
    Part_83064A38 part;
} Temp_83064A38;

typedef struct {
    Part_83064A38 **begin, **end, **capacity;
} Parts_83064A38;

typedef struct Iterator_83064A38 Iterator_83064A38;

typedef struct {
    void *destroy;
    Node_83064A38 *(*next)(Iterator_83064A38 *, Node_83064A38 *);
} Methods_83064A38;

struct Iterator_83064A38 {
    Methods_83064A38 *vt;
    Node_83064A38 *root, *current;
};

typedef struct {
    char pad[0x24];
    unsigned char enabled;
    char gap[7];
    Node_83064A38 *root;
    float tolerance;
    char bounds[0x60], data[0x30], fieldC4[0x14];
    int total, skipped;
} Tree_83064A38;

extern Methods_83064A38 lbl_8217E898;
extern Vtable_83064A38 lbl_8217E6BC;
extern float lbl_820288B0;
extern void fn_82810328(Point_83064A38 *, Point_83064A38 *, Point_83064A38 *);
extern void fn_82810558(Point_83064A38 *, Point_83064A38 *, float, Point_83064A38 *);
extern void fn_83061508(Mesh_83064A38 *);
extern void fn_830602B8(Mesh_83064A38 *, int);
extern void fn_82360F68(Parts_83064A38 *, int);
extern void fn_830677A0(void *, int, const char *);
extern void *fn_8265C9E0(unsigned int);
extern Temp_83064A38 *fn_830670C8(void *);
extern void fn_8305E0F8(void *, Mesh_83064A38 *);
extern void fn_830639B0(Tree_83064A38 *, Node_83064A38 *, Part_83064A38 *, Point_83064A38 *,
                        Point_83064A38 *);
extern void fn_8305F2E8(Part_83064A38 *);
extern void fn_8305EC98(void *, Part_83064A38 *);
extern void fn_83068960(Parts_83064A38 *, int, int, Node_83064A38 *, Node_83064A38 *, Part_83064A38 *, float);
extern unsigned int fn_8305D7C0(Part_83064A38 *);
extern void fn_8233EB88(Part_83064A38 ***, Parts_83064A38 *, Part_83064A38 **, Part_83064A38 **);
extern void fn_830608C8(Mesh_83064A38 *);
extern void fn_830679A8(void *);
extern void fn_830678C8(void *);
extern void fn_8265CA20(void *);
extern void fn_83061F30(Mesh_83064A38 *);

static __forceinline void FreeParts(Parts_83064A38 *parts)
{
    if (parts->begin)
        fn_8265CA20(parts->begin);
    parts->capacity = parts->end = parts->begin = 0;
}

static __forceinline Part_83064A38 *NewPart(void)
{
    Part_83064A38 *part = fn_8265C9E0(sizeof(Part_83064A38));
    if (part) {
        fn_8305F2E8(part);
        part->vt = &lbl_8217E6BC;
    } else {
        return 0;
    }
    return part;
}

extern void *fn_83065E50(void);
extern void fn_8257A9F0(Parts_83064A38 *, Part_83064A38 **);

void fn_83064A38(Tree_83064A38 *tree, Mesh_83064A38 *meshes, Point_83064A38 *min, Point_83064A38 *max,
                 void *progress)
{
    struct {
        Part_83064A38 *copy;
        int pad[3];
        Parts_83064A38 inner;
        int pad1;
        Parts_83064A38 outer;
        int pad2;
        Iterator_83064A38 iter;
        int pad3;
    } lists;

    struct {
        Point_83064A38 high;
        int pad;
        Point_83064A38 low;
        Part_83064A38 **innerEnd;
        Part_83064A38 **outerEnd;
        int gap;
        Point_83064A38 delta;
    } box;

    Mesh_83064A38 mesh;

    box.low = *min;
    box.high = *max;
    fn_82810328(&box.high, &box.low, &box.delta);
    fn_82810558(&box.delta, &box.low, lbl_820288B0, &box.low);
    fn_82810558(&box.delta, &box.high, 0.2f, &box.high);
    lists.iter.vt = &lbl_8217E898;
    lists.iter.current = 0;
    fn_83061508(&mesh);
    fn_830602B8(&mesh, 10000);
    lists.outer.capacity = lists.outer.end = lists.outer.begin = 0;
    lists.inner.capacity = lists.inner.end = lists.inner.begin = 0;
    fn_82360F68(&lists.outer, 10000);
    fn_82360F68(&lists.inner, 10000);
    if (progress)
        fn_830677A0(progress, tree->total - tree->skipped, "Generating leaf meshes");

    lists.iter.root = lists.iter.current = tree->root;
    while (lists.iter.current) {
        Node_83064A38 *node = lists.iter.current;
        Temp_83064A38 *temp = fn_8265C9E0(sizeof(Temp_83064A38));
        Part_83064A38 *part;
        Part_83064A38 **i, **j;
        temp = temp ? fn_830670C8(temp) : 0;
        fn_8305E0F8(&temp->part, &mesh);
        fn_830639B0(tree, node, &temp->part, &box.low, &box.high);
        part = NewPart();
        lists.copy = part;
        fn_8305E0F8(part, &mesh);
        fn_8305EC98(part, &temp->part);
        part->leaf = 0;
        if (node->right)
            fn_83068960(&lists.outer, 1, 0, node, node->right, part, tree->tolerance);
        else
            fn_8257A9F0(&lists.outer, &lists.copy);
        for (i = lists.outer.begin; i != lists.outer.end; ++i) {
            Part_83064A38 *a = *i;
            Node_83064A38 *left = a->leaf;
            part = NewPart();
            lists.copy = part;
            fn_8305E0F8(part, &mesh);
            fn_8305EC98(part, a);
            part->leaf = 0;
            if (node->left)
                fn_83068960(&lists.inner, 1, 0, node, node->left, part, tree->tolerance);
            else
                fn_8257A9F0(&lists.inner, &lists.copy);
            for (j = lists.inner.begin; j != lists.inner.end; ++j) {
                Part_83064A38 *b = *j;
                Node_83064A38 *right = b->leaf;
                if ((right || left) && !fn_8305D7C0(a) && !fn_8305D7C0(b)) {
                    int from = left ? left->index : 0;
                    int to = right ? right->index : 0;
                    if (from != to) {
                        if (from > 0) {
                            void *item = fn_83065E50();
                            fn_8305E0F8(item, &meshes[from - 1]);
                            fn_8305EC98(item, b);
                        }
                        if (to > 0) {
                            void *item = fn_83065E50();
                            fn_8305E0F8(item, &meshes[to - 1]);
                            fn_8305EC98(item, b);
                        }
                    }
                }
                b->vt->destroy(b, 1);
            }
            a->vt->destroy(a, 1);
            fn_8233EB88(&box.innerEnd, &lists.inner, lists.inner.begin, lists.inner.end);
        }
        fn_8233EB88(&box.outerEnd, &lists.outer, lists.outer.begin, lists.outer.end);
        fn_830608C8(&mesh);
        if (progress)
            fn_830679A8(progress);
        lists.iter.current = lists.iter.vt->next(&lists.iter, lists.iter.current);
        if (temp)
            temp->vt->destroy(temp, 1);
    }
    if (progress)
        fn_830678C8(progress);
    FreeParts(&lists.inner);
    FreeParts(&lists.outer);
    fn_83061F30(&mesh);
}
