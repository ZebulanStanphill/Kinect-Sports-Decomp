typedef struct RefCounted_83038550 RefCounted_83038550;

typedef struct RefCountedVtbl_83038550 {
    void (*destroy)(RefCounted_83038550 *object);
    void (*addRef)(RefCounted_83038550 *object);
} RefCountedVtbl_83038550;

struct RefCounted_83038550 {
    RefCountedVtbl_83038550 *vtbl;
};

typedef struct Desc_83038550 {
    void *first;
    void *second;
    char pad8[4];
    unsigned char ownsFirst;
    unsigned char ownsSecond;
    char padE[2];
    void *shared;
    int value;
} Desc_83038550;

typedef struct Node_83038550 {
    const void *vtbl0;
    const void *vtbl4;
    char pad8[4];
    const void *vtblC;
    char pad10[0x58 - 0x10];
    void *first;
    void *second;
    unsigned char ownsFirst : 1;
    unsigned char ownsSecond : 1;
    char pad61[3];
    unsigned int id;
    char pad68[0x130 - 0x68];
    int value;
    char pad134[0x188 - 0x134];
    void *shared;
    unsigned int state;
    char pad190[0x1D0 - 0x190];
    int count;
    RefCounted_83038550 *owner;
    float time;
    int pending;
    unsigned int flags : 4;
    unsigned int extra : 28;
    unsigned char active : 1;
    unsigned char mode : 2;
} Node_83038550;

extern const char lbl_8217D270[];
extern const char lbl_8217D268[];
extern const char lbl_8217D264[];
extern unsigned int lbl_831BC8E0;
extern void *fn_82FF0838(void *mem, int a, int b, int c, void *d, void *e, int f, int g,
                         unsigned char h, int i);
extern void fn_83032B08(void *shared);
extern void fn_83038468(Node_83038550 *node, void *state);

Node_83038550 *fn_83038550(Node_83038550 *node, int a, int b, int c, Desc_83038550 *desc, void *d,
                           void *state, unsigned char active, int f, RefCounted_83038550 *owner, int g,
                           unsigned char h)
{
    fn_82FF0838(node, a, b, c, d, state, f, g, h, 0);
    node->vtbl0 = lbl_8217D270;
    node->vtbl4 = lbl_8217D268;
    node->vtblC = lbl_8217D264;
    node->shared = desc->shared;
    if (node->shared != 0) {
        fn_83032B08(node->shared);
    }
    node->count = 0;
    node->time = 0.0f;
    node->pending = 0;
    node->flags = 0;
    node->owner = owner;
    node->active = active;
    node->mode = 0;
    owner->vtbl->addRef(owner);
    if (node->id == 0) {
        unsigned int id = lbl_831BC8E0++;
        node->id = id;
    }
    node->value = desc->value;
    if (node->first == 0) {
        node->first = desc->first;
        desc->first = 0;
        node->ownsFirst = desc->ownsFirst;
    }
    if (node->second == 0) {
        node->second = desc->second;
        desc->second = 0;
        node->ownsSecond = desc->ownsSecond;
    }
    node->state = 0;
    fn_83038468(node, state);
    return node;
}
