#include <new>
#include <set>

struct Element_8224ED20 {
    int data[3];
};

inline bool operator<(const Element_8224ED20 &a, const Element_8224ED20 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8224ED20>::_Mybase SetTree_82354368;
template <> SetTree_82354368::iterator SetTree_82354368::erase(const_iterator, const_iterator);

typedef struct Object_82354368 Object_82354368;

typedef struct ObjectVt_82354368 {
    void *pad[2];
    char *(*getData)(Object_82354368 *self);
} ObjectVt_82354368;

struct Object_82354368 {
    ObjectVt_82354368 *vt;
};

typedef struct Node_82354368 {
    struct Node_82354368 *next;
    char pad4[0x10];
    Object_82354368 *object;
} Node_82354368;

struct Iter_82354368 {
    Node_82354368 *ptr;

    bool operator==(const Iter_82354368 &right) const
    {
        return ptr == right.ptr;
    }

    bool operator!=(const Iter_82354368 &right) const
    {
        return !(*this == right);
    }
};

typedef struct Tree_82354368 {
    Iter_82354368 end()
    {
        Iter_82354368 it;
        it.ptr = head;
        return it;
    }

    unsigned int pad0;
    Node_82354368 *head;
    unsigned int pad8[2];
} Tree_82354368;

static __forceinline void Clear_82354368(Tree_82354368 *tree, void *result)
{
    SetTree_82354368 *set = (SetTree_82354368 *)tree;
    new (result) SetTree_82354368::iterator(set->erase(set->begin(), set->end()));
}

typedef struct Holder_82354368 {
    char pad[0x10];
    void *source;
} Holder_82354368;

typedef struct Owner_82354368 {
    char pad0[4];
    void *handle;
    char pad8[0x3b4 - 8];
    int flag3b4;
    char pad3b8[0x3f4 - 0x3b8];
    Holder_82354368 *holder;
} Owner_82354368;

typedef struct Entry_82354368 {
    char pad[4];
    unsigned int kind;
    unsigned int target;
} Entry_82354368;

typedef struct Ref_82354368 {
    union {
        Entry_82354368 *entry;
        Node_82354368 *it;
        Iter_82354368 iter;
    } u;

    int *count;
} Ref_82354368;

typedef struct Registry_82354368 {
    char pad[8];
    Node_82354368 *head;
} Registry_82354368;

extern "C" void fn_8229E090(void *handle, int a, int b);
extern "C" void *fn_828A12E8(void *source);
extern "C" void *fn_8288F948(void *p, int a);
extern "C" void fn_8224E928(Tree_82354368 *tree, void *p);
extern "C" unsigned char fn_8288B760(Object_82354368 *object);
extern "C" void fn_828AAF70(void *p, int a);
extern "C" __declspec(noalias) void fn_82248B90(Node_82354368 **it);

extern "C" void fn_8265CA20(void *p);
extern "C" Registry_82354368 *fn_82511928(void);
extern "C" void fn_825138E0(Ref_82354368 *out, Registry_82354368 *singleton, int a);
extern "C" void fn_82522588(Ref_82354368 *out, Ref_82354368 *ref);
extern "C" void fn_82246748(Entry_82354368 *p, int a);
extern "C" void fn_822315A0(int *count);
extern "C" Ref_82354368 *fn_8228E578(Ref_82354368 *out, Node_82354368 **it);
extern "C" void fn_828AE818(unsigned int target, int a);
extern "C" Registry_82354368 *lbl_83297810;

extern "C" void fn_82354368(int mode, Owner_82354368 *self)
{
    Tree_82354368 tree;
    Object_82354368 *object;
    Ref_82354368 a, b, c, d;
    Registry_82354368 *reg;

    if (mode == 0) {
        fn_8229E090(self->handle, 0, 1);
        self->handle = 0;
        if (self->holder != 0) {
            fn_8224E928(&tree, fn_8288F948(fn_828A12E8(self->holder->source), 1));
            a.u.it = tree.head->next;
            while (a.u.iter != tree.end()) {
                object = a.u.it->object;
                if (fn_8288B760(object) != 0) {
                    self->flag3b4 = 1;
                    fn_828AAF70(object->vt->getData(object) + 0x390, 1);
                }
                fn_82248B90(&a.u.it);
            }
            Clear_82354368(&tree, &a.u.it);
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
