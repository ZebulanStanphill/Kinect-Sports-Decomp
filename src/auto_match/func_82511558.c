typedef struct Key_82511558 {
    char pad[0xc];
    unsigned short key;
} Key_82511558;

typedef struct Args_82511558 {
    Key_82511558 *obj;
    float f;
    int v;
} Args_82511558;

typedef struct Handler_82511558 Handler_82511558;

typedef struct HandlerVt_82511558 {
    void *f0;
    void (*f1)(Handler_82511558 *self, Args_82511558 *args);
} HandlerVt_82511558;

struct Handler_82511558 {
    HandlerVt_82511558 *vt;
};

typedef struct Node_82511558 {
    struct Node_82511558 *left;
    struct Node_82511558 *parent;
    struct Node_82511558 *right;
    unsigned int key;
    Handler_82511558 *value;
    char color;
    char isnil;
} Node_82511558;

typedef struct Map_82511558 {
    int pad;
    Node_82511558 *head;
} Map_82511558;

void fn_82511558(Key_82511558 *a, float f, int unused, Map_82511558 *m, int v)
{
    Args_82511558 args;
    Node_82511558 *it;
    Node_82511558 *tmp;
    Node_82511558 **p;
    Node_82511558 *node;
    Node_82511558 *result;
    unsigned int key;

    args.obj = a;
    args.f = f;
    args.v = v;

    result = m->head;
    key = a->key;
    node = result->parent;
    while (!node->isnil) {
        if (node->key < key) {
            node = node->right;
        } else {
            result = node;
            node = node->left;
        }
    }
    it = result;
    if (it == m->head || key < it->key) {
        tmp = m->head;
        p = &tmp;
    } else {
        p = &it;
    }
    if (*p != m->head) {
        Handler_82511558 *h = (*p)->value;
        h->vt->f1(h, &args);
    }
}
