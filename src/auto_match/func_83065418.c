typedef struct Node_83065418 {
    char pad[0x30];
    struct Node_83065418 *left, *right;
    int index;
    char gap[0x34];
    unsigned char *marked;
} Node_83065418;

typedef struct {
    unsigned char data[0x30];
} Mesh_83065418;

typedef struct {
    float x, y, z;
} Point_83065418;

typedef struct {
    void (*destroy)(void *, int);
} Vtable_83065418;

typedef struct {
    Vtable_83065418 *vt;
    char pad[0x40];
    Node_83065418 *leaf;
} Part_83065418;

typedef struct {
    Vtable_83065418 *vt;
    char pad[12];
    Part_83065418 part;
} Temp_83065418;

typedef struct {
    Part_83065418 **begin, **end, **capacity;
} Parts_83065418;

typedef struct Iterator_83065418 Iterator_83065418;

typedef struct {
    void *destroy;
    Node_83065418 *(*next)(Iterator_83065418 *, Node_83065418 *);
} Methods_83065418;

struct Iterator_83065418 {
    Methods_83065418 *vt;
    Node_83065418 *root, *current;
};

typedef struct {
    char pad[0x24];
    unsigned char enabled;
    char gap[7];
    Node_83065418 *root;
    float tolerance;
    char bounds[0x60], data[0x30], fieldC4[0x14];
    int total, skipped;
} Tree_83065418;

extern Methods_83065418 lbl_8217E898;
extern Vtable_83065418 lbl_8217E6BC;
extern float lbl_820288B0;
extern void fn_82810328(Point_83065418 *, Point_83065418 *, Point_83065418 *);
extern void fn_82810558(Point_83065418 *, Point_83065418 *, float, Point_83065418 *);
extern void fn_83061508(Mesh_83065418 *);
extern void fn_830602B8(Mesh_83065418 *, int);
extern void fn_82360F68(Parts_83065418 *, int);
extern void fn_830677A0(void *, int, const char *);
extern void *fn_8265C9E0(unsigned int);
extern Temp_83065418 *fn_830670C8(void *);
extern void fn_8305E0F8(void *, Mesh_83065418 *);
extern void fn_830639B0(Tree_83065418 *, Node_83065418 *, Part_83065418 *, Point_83065418 *,
                        Point_83065418 *);
extern void fn_8305F2E8(Part_83065418 *);
extern void fn_8305EC98(void *, Part_83065418 *);
extern void fn_83068960(Parts_83065418 *, int, int, Node_83065418 *, Node_83065418 *, Part_83065418 *, float);
extern unsigned int fn_8305D7C0(Part_83065418 *);
extern void fn_8233EB88(Part_83065418 ***, Parts_83065418 *, Part_83065418 **, Part_83065418 **);
extern void fn_830608C8(Mesh_83065418 *);
extern void fn_830679A8(void *);
extern void fn_830678C8(void *);
extern void fn_8265CA20(void *);
extern void fn_83061F30(Mesh_83065418 *);

static __forceinline void FreeParts(Parts_83065418 *parts)
{
    if (parts->begin)
        fn_8265CA20(parts->begin);
    parts->capacity = parts->end = parts->begin = 0;
}

static __forceinline Part_83065418 *NewPart(void)
{
    Part_83065418 *part = fn_8265C9E0(sizeof(Part_83065418));
    if (part) {
        fn_8305F2E8(part);
        part->vt = &lbl_8217E6BC;
    } else {
        part = 0;
    }
    return part;
}

extern void fn_83063800(Tree_83065418 *, void *);
extern void fn_83060EC8(void *, Point_83065418 *, Point_83065418 *);
extern void fn_83061548(void *, int);
extern void fn_83063B50(Tree_83065418 *, Point_83065418 *, Point_83065418 *, void *);
extern void fn_83063408(Tree_83065418 *, void *);
extern void fn_83063190(Tree_83065418 *);
extern float fn_8305E4E8(Part_83065418 *);
extern float fn_8305DB40(Part_83065418 *);
extern void fn_83065298(Tree_83065418 *, Node_83065418 *, Node_83065418 *, Part_83065418 *, unsigned char);

void fn_83065418(Tree_83065418 *tree, void *progress)
{
    struct {
        Point_83065418 low;
        int pad;
        Point_83065418 high;
        Part_83065418 **outerEnd;
        Point_83065418 delta;
        Part_83065418 **innerEnd;
    } box;

    Iterator_83065418 iter;
    Mesh_83065418 mesh;
    Parts_83065418 outer, inner;

    if (!tree->enabled || !tree->root)
        return;
    fn_83063800(tree, tree->fieldC4);
    fn_83060EC8(tree->bounds, &box.low, &box.high);
    fn_82810328(&box.high, &box.low, &box.delta);
    fn_82810558(&box.delta, &box.low, lbl_820288B0, &box.low);
    fn_82810558(&box.delta, &box.high, 0.2f, &box.high);
    fn_83061548(tree->data, 0);
    fn_83063B50(tree, &box.low, &box.high, progress);
    fn_83063408(tree, progress);
    fn_83063190(tree);
    iter.vt = &lbl_8217E898;
    iter.current = 0;
    fn_83061508(&mesh);
    fn_830602B8(&mesh, 10000);
    outer.capacity = outer.end = outer.begin = 0;
    inner.capacity = inner.end = inner.begin = 0;
    fn_82360F68(&outer, 10000);
    fn_82360F68(&inner, 10000);
    if (progress)
        fn_830677A0(progress, tree->total - tree->skipped, "Generating connectivity");

    iter.root = iter.current = tree->root;
    while (iter.current) {
        Node_83065418 *node = iter.current;
        Temp_83065418 *temp = fn_8265C9E0(sizeof(Temp_83065418));
        Part_83065418 *part;
        Part_83065418 **i, **j;
        temp = temp ? fn_830670C8(temp) : 0;
        fn_8305E0F8(&temp->part, &mesh);
        fn_830639B0(tree, node, &temp->part, &box.low, &box.high);
        part = NewPart();
        fn_8305E0F8(part, &mesh);
        fn_8305EC98(part, &temp->part);
        part->leaf = 0;
        fn_83068960(&outer, 1, 0, node, node->right, part, tree->tolerance);
        for (i = outer.begin; i != outer.end; ++i) {
            Part_83065418 *a = *i;
            Node_83065418 *left = a->leaf;
            part = NewPart();
            fn_8305E0F8(part, &mesh);
            fn_8305EC98(part, a);
            part->leaf = 0;
            fn_83068960(&inner, 1, 0, node, node->left, part, tree->tolerance);
            for (j = inner.begin; j != inner.end; ++j) {
                Part_83065418 *b = *j;
                Node_83065418 *right = b->leaf;
                if (left && right) {
                    if (!*left->marked && !*right->marked && !fn_8305D7C0(a) && !fn_8305D7C0(b) &&
                        fn_8305E4E8(b) > tree->tolerance * 10.0f && fn_8305DB40(b) > tree->tolerance * 10.0f)
                        fn_83065298(tree, left, right, b, 1);
                    fn_83065298(tree, left, right, b, 0);
                }
                b->vt->destroy(b, 1);
            }
            a->vt->destroy(a, 1);
            fn_8233EB88(&box.innerEnd, &inner, inner.begin, inner.end);
        }
        if (temp)
            temp->vt->destroy(temp, 1);
        fn_8233EB88(&box.outerEnd, &outer, outer.begin, outer.end);
        fn_830608C8(&mesh);
        if (progress)
            fn_830679A8(progress);
        iter.current = iter.vt->next(&iter, iter.current);
    }
    if (progress)
        fn_830678C8(progress);
    FreeParts(&inner);
    FreeParts(&outer);
    fn_83061F30(&mesh);
}
