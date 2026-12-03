#include <new>
#include <set>

struct Element_8224ED20 {
    int data[3];
};

inline bool operator<(const Element_8224ED20 &a, const Element_8224ED20 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8224ED20>::_Mybase SetTree_82354128;
template <> SetTree_82354128::iterator SetTree_82354128::erase(const_iterator, const_iterator);

typedef struct Object_82354128 Object_82354128;

typedef struct ObjectVt_82354128 {
    void *pad[2];
    char *(*getData)(Object_82354128 *self);
} ObjectVt_82354128;

struct Object_82354128 {
    ObjectVt_82354128 *vt;
};

typedef struct Node_82354128 {
    struct Node_82354128 *next;
    char pad4[0x10];
    Object_82354128 *object;
} Node_82354128;

struct Iter_82354128 {
    Node_82354128 *ptr;

    bool operator==(const Iter_82354128 &right) const
    {
        return ptr == right.ptr;
    }

    bool operator!=(const Iter_82354128 &right) const
    {
        return !(*this == right);
    }
};

typedef struct Tree_82354128 {
    Iter_82354128 end()
    {
        Iter_82354128 it;
        it.ptr = head;
        return it;
    }

    unsigned int pad0;
    Node_82354128 *head;
    unsigned int pad8[2];
} Tree_82354128;

static __forceinline void Clear_82354128(Tree_82354128 *tree, void *result)
{
    SetTree_82354128 *set = (SetTree_82354128 *)tree;
    new (result) SetTree_82354128::iterator(set->erase(set->begin(), set->end()));
}

typedef struct Holder_82354128 {
    char pad[0x10];
    void *source;
} Holder_82354128;

typedef struct Owner_82354128 {
    void *handle;
    char pad4[0x3b0 - 4];
    int flag3b0;
    char pad3b4[0x3f4 - 0x3b4];
    Holder_82354128 *holder;
} Owner_82354128;

typedef struct Entry_82354128 {
    char pad[4];
    unsigned int kind;
    unsigned int target;
} Entry_82354128;

typedef struct Ref_82354128 {
    union {
        Entry_82354128 *entry;
        Node_82354128 *it;
        Iter_82354128 iter;
    } u;

    int *count;
} Ref_82354128;

typedef struct Registry_82354128 {
    char pad[8];
    Node_82354128 *head;
} Registry_82354128;

extern "C" void fn_8229E090(void *handle, int a, int b);
extern "C" void *fn_828A12E8(void *source);
extern "C" void *fn_8288F948(void *p, int a);
extern "C" void fn_8224E928(Tree_82354128 *tree, void *p);
extern "C" unsigned char fn_8288B760(Object_82354128 *object);
extern "C" void fn_828AAF70(void *p, int a);
extern "C" __declspec(noalias) void fn_82248B90(Node_82354128 **it);

extern "C" void fn_8265CA20(void *p);
extern "C" Registry_82354128 *fn_82511928(void);
extern "C" void fn_825138E0(Ref_82354128 *out, Registry_82354128 *singleton, int a);
extern "C" void fn_82522588(Ref_82354128 *out, Ref_82354128 *ref);
extern "C" void fn_82246748(Entry_82354128 *p, int a);
extern "C" void fn_822315A0(int *count);
extern "C" Ref_82354128 *fn_8228E578(Ref_82354128 *out, Node_82354128 **it);
extern "C" void fn_828AE818(unsigned int target, int a);
extern "C" Registry_82354128 *lbl_83297810;

extern "C" void fn_82354128(int mode, Owner_82354128 *self)
{
    Tree_82354128 tree;
    Object_82354128 *object;
    Ref_82354128 a, b, c, d;
    Registry_82354128 *reg;

    if (mode == 0) {
        fn_8229E090(self->handle, 0, 1);
        self->handle = 0;
        if (self->holder != 0) {
            fn_8224E928(&tree, fn_8288F948(fn_828A12E8(self->holder->source), 1));
            a.u.it = tree.head->next;
            while (a.u.iter != tree.end()) {
                object = a.u.it->object;
                if (fn_8288B760(object) != 0) {
                    self->flag3b0 = 1;
                    fn_828AAF70(object->vt->getData(object) + 0x2e8, 1);
                }
                fn_82248B90(&a.u.it);
            }
            Clear_82354128(&tree, &a.u.it);
            fn_8265CA20(tree.head);
        }
    } else if (mode == 1) {
        fn_8229E090(self->handle, 0, 1);
        self->handle = 0;
        reg = lbl_83297810 ? lbl_83297810 : fn_82511928();
        fn_825138E0(&b, reg, 1);
        if (b.u.entry != 0) {
            fn_82522588(&a, &b);
            fn_82246748(a.u.entry, 0);
            if (a.count != 0) {
                fn_822315A0(a.count);
            }
        }
        reg = lbl_83297810 ? lbl_83297810 : fn_82511928();
        a.u.it = reg->head->next;
        for (;;) {
            reg = lbl_83297810 ? lbl_83297810 : fn_82511928();
            if (a.u.it == reg->head) {
                break;
            }
            {
                unsigned char notOne = (fn_8228E578(&c, &a.u.it)->u.entry->kind - 1) != 0;
                if (c.count != 0) {
                    fn_822315A0(c.count);
                }
                if (notOne) {
                    fn_828AE818(fn_8228E578(&d, &a.u.it)->u.entry->target, 0);
                    if (d.count != 0) {
                        fn_822315A0(d.count);
                    }
                }
            }
            fn_82248B90(&a.u.it);
        }
        if (b.count != 0) {
            fn_822315A0(b.count);
        }
    } else if (mode == 2) {
        self->handle = 0;
    }
}
