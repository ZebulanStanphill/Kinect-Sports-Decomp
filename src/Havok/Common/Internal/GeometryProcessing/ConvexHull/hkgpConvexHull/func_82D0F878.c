typedef struct Node_82D0F878 Node_82D0F878;

typedef struct {
    void (*Destroy)(Node_82D0F878 *self, int flags);
} NodeVt_82D0F878;

struct Node_82D0F878 {
    NodeVt_82D0F878 *vt;
    int f4;
    int f8;
};

typedef struct {
    Node_82D0F878 **data;
    int size;
    int cap;
} NodeArr_82D0F878;

typedef struct {
    int pad[4];
    int heap;
} Ctx_82D0F878;

typedef struct {
    int v[4];
} Buf_82D0F878;

extern Node_82D0F878 *fn_82D0D770(void);
extern Ctx_82D0F878 *fn_82CE5410(void);
extern void fn_82CE63B0(int heap, NodeArr_82D0F878 *arr, int elemSize);
extern int fn_82D127A0(int x);
extern int fn_82D0BB70(Buf_82D0F878 *buf, Node_82D0F878 *node);
extern int fn_82D1A660(int x, int y, Node_82D0F878 **a, Node_82D0F878 **b, float f);

static __forceinline void Push_82D0F878(NodeArr_82D0F878 *arr, Node_82D0F878 *v)
{
    Ctx_82D0F878 *c = fn_82CE5410();
    if (arr->size == (arr->cap & 0x3fffffff)) {
        fn_82CE63B0(c->heap, arr, 4);
    }
    arr->data[arr->size] = v;
    arr->size = arr->size + 1;
}

static __forceinline void RemoveAt_82D0F878(NodeArr_82D0F878 *arr, int i)
{
    int last = arr->size - 1;
    arr->size = last;
    if (last != i) {
        arr->data[i] = arr->data[last];
    }
}

void fn_82D0F878(float f, int count, NodeArr_82D0F878 *arr)
{
    int k;
    int i;
    int n;
    Node_82D0F878 *node;
    Node_82D0F878 *a;
    Node_82D0F878 *b;
    Node_82D0F878 *out[2];
    Buf_82D0F878 buf;

    arr->size = 0;
    Push_82D0F878(arr, fn_82D0D770());
    for (k = 0; k < count; k++) {
        n = arr->size;
        for (i = 0; i < n; i++) {
            node = arr->data[i];
            fn_82D127A0(node->f8);
            if (fn_82D1A660(node->f8, fn_82D0BB70(&buf, node), &out[0], &out[1], f) == 3) {
                a = out[0];
                b = out[1];
                if (a != 0 && b != 0) {
                    Push_82D0F878(arr, a);
                    Push_82D0F878(arr, b);
                    RemoveAt_82D0F878(arr, i);
                    node->vt->Destroy(node, 1);
                } else {
                    if (a != 0) {
                        a->vt->Destroy(a, 1);
                    }
                    if (b != 0) {
                        b->vt->Destroy(b, 1);
                    }
                }
            }
        }
    }
}
