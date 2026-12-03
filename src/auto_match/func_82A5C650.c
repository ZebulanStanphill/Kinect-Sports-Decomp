typedef struct Inner_82A5C650 Inner_82A5C650;

typedef struct InnerVtbl_82A5C650 {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    void *slot4;
    void *slot5;
    void *slot6;
    void *slot7;
    void *slot8;
    void (*fn24)(Inner_82A5C650 *self, unsigned int arg);
} InnerVtbl_82A5C650;

struct Inner_82A5C650 {
    InnerVtbl_82A5C650 *vt;
};

typedef struct Obj_82A5C650 {
    unsigned int f0;
    Inner_82A5C650 *inner;
    unsigned int f8;
    unsigned int fC;
    unsigned int f10;
} Obj_82A5C650;

typedef struct Node_82A5C650 {
    unsigned int flag;
    unsigned int value;
    unsigned int kind;
    Obj_82A5C650 *owner;
    unsigned int arg;
} Node_82A5C650;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *tag, unsigned int size, unsigned int id, unsigned int flags);
extern void fn_82A4F4E0(void *p);
extern int fn_82A5B680(Obj_82A5C650 *self, unsigned int value);
extern int fn_82A5C760(unsigned int h, Node_82A5C650 *node);

int fn_82A5C650(Obj_82A5C650 *self, unsigned int arg, unsigned int value)
{
    Node_82A5C650 *node;
    int hr;

    hr = 0;
    if (fn_82A5B680(self, value) != 0) {
        self->inner->vt->fn24(self->inner, arg);
    } else {
        node = (Node_82A5C650 *)fn_82A3FF60(lbl_83219D50, 0x14, 0x20970006, 0);
        if (node == 0) {
            hr = (int)0x8007000E;
        } else {
            unsigned int *q = &node->arg;
            node->value = value;
            node->owner = self;
            node->kind = 4;
            node->flag = (value != 0);
            *q = arg;
            hr = fn_82A5C760(self->f10, node);
            if (hr < 0) {
                fn_82A4F4E0(node);
            }
        }
    }
    return hr;
}
