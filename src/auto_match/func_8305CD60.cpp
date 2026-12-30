struct IterVtbl_8305CD60 {
    void *fn0;
    void *(*next)(void *self, void *node);
};

struct Iter_8305CD60 {
    const IterVtbl_8305CD60 *vtbl;
    void *root;
    void *cur;
};

struct Node_8305CD60 {
    char pad0[0x20];
    void *parent;
};

struct Self_8305CD60 {
    char pad0[0x8];
    float f8;
};

extern "C" {
extern const IterVtbl_8305CD60 lbl_8217E6A8;
extern void *fn_8265CA60(unsigned int size);
extern void fn_8265CAA0(void *ptr);
extern int fn_83066810(void *node, void *arg2, float f, int zero);
extern void fn_8305F320(void *arg2, void *node, void *p5, void *p6, float f);
}

inline void *operator new[](unsigned int size)
{
    return fn_8265CA60(size);
}

inline void operator delete[](void *ptr)
{
    fn_8265CAA0(ptr);
}

extern "C" int fn_8305CD60(Self_8305CD60 *self, void *root, void *arg2)
{
    Iter_8305CD60 iter;
    unsigned int count;
    Node_8305CD60 **nodes;
    bool *flags;
    bool hasPending;
    void *prev;
    Node_8305CD60 **np;
    bool *fp;

    iter.vtbl = &lbl_8217E6A8;
    iter.root = root;
    iter.cur = root;
    count = 0;

    iter.cur = iter.vtbl->next(&iter, iter.cur);
    while (iter.cur != 0) {
        count++;
        iter.cur = iter.vtbl->next(&iter, iter.cur);
    }

    nodes = new Node_8305CD60 *[count];
    flags = new bool[count];

    hasPending = false;
    iter.root = root;
    iter.cur = root;
    prev = root;
    iter.cur = iter.vtbl->next(&iter, root);
    if (iter.cur != 0) {
        fp = flags;
        np = nodes;
        do {
            Node_8305CD60 *cur = (Node_8305CD60 *)iter.cur;
            int status = fn_83066810(cur, arg2, self->f8, 0);
            bool isChild = (((Node_8305CD60 *)iter.cur)->parent == prev);
            *np = 0;
            if (status == 3) {
                hasPending = true;
                *np = (Node_8305CD60 *)iter.cur;
                *fp = isChild;
            } else if ((status == 1 && isChild) || (status == 0 && !isChild)) {
                delete[] nodes;
                delete[] flags;
                return 0;
            }
            np++;
            fp++;
            prev = iter.cur;
            iter.cur = iter.vtbl->next(&iter, iter.cur);
        } while (iter.cur != 0);
    }

    if (hasPending) {
        iter.root = root;
        iter.cur = root;
        iter.cur = iter.vtbl->next(&iter, root);
        if (iter.cur != 0) {
            fp = flags;
            np = nodes;
            do {
                if (*np != 0) {
                    if (*fp) {
                        fn_8305F320(arg2, *np, 0, arg2, self->f8);
                    } else {
                        fn_8305F320(arg2, *np, arg2, 0, self->f8);
                    }
                }
                fp++;
                np++;
                iter.cur = iter.vtbl->next(&iter, iter.cur);
            } while (iter.cur != 0);
        }
    }

    delete[] nodes;
    delete[] flags;
    return 1;
}
