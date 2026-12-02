typedef struct Inner_82A5C3C0 Inner_82A5C3C0;

typedef struct InnerVtbl_82A5C3C0 {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    void *slot4;
    void (*fn14)(Inner_82A5C3C0 *self);
} InnerVtbl_82A5C3C0;

struct Inner_82A5C3C0 {
    InnerVtbl_82A5C3C0 *vt;
};

typedef struct Obj_82A5C3C0 {
    unsigned int f0;
    Inner_82A5C3C0 *inner;
    unsigned int f8;
    unsigned int fC;
    unsigned int f10;
    unsigned int f14;
} Obj_82A5C3C0;

typedef struct Node_82A5C3C0 {
    unsigned int flag;
    unsigned int value;
    unsigned int one;
    Obj_82A5C3C0 *owner;
    unsigned int arg;
} Node_82A5C3C0;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *tag, unsigned int size, unsigned int id, unsigned int flags);
extern void fn_82A4F4E0(void *p);
extern int fn_82A5C760(unsigned int h, Node_82A5C3C0 *node);

int fn_82A5C3C0(Obj_82A5C3C0 *param_1, unsigned int param_2, unsigned int param_3)
{
    Node_82A5C3C0 *node;
    int hr;

    hr = 0;
    if (param_1->f14 == 0 && param_3 == 0) {
        param_1->inner->vt->fn14(param_1->inner);
    } else {
        node = (Node_82A5C3C0 *)fn_82A3FF60(lbl_83219D50, 0x14, 0x20970006, 0);
        if (node == 0) {
            hr = (int)0x8007000E;
        } else {
            unsigned int *q = &node->arg;
            node->value = param_3;
            node->owner = param_1;
            node->one = 1;
            node->flag = (param_3 != 0);
            *q = param_2;
            hr = fn_82A5C760(param_1->f10, node);
            if (hr < 0) {
                fn_82A4F4E0(node);
            }
        }
    }
    return hr;
}
