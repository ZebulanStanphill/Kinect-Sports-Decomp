/* fn_8225DD28: find key in a tree; if the entry is stale, erase it and notify,
   then (re)insert {obj, obj->active} for the key. */

struct Element_8225EC58;

namespace std {
template<class T> struct less;
template<class T> class allocator;
template<class K, class Pr, class Al, bool Mfl> class _Tset_traits;
template<class Tr> class _Tree_val;
template<class Tv> class _Tree_const_iterator {
public:
    void *_Ptr;
    _Tree_const_iterator(void *p) : _Ptr(p) {}
};
template<class Tr> class _Tree {
public:
    _Tree_const_iterator<_Tree_val<Tr> > erase(_Tree_const_iterator<_Tree_val<Tr> > where);
};
}

typedef std::_Tset_traits<Element_8225EC58, std::less<Element_8225EC58>,
                          std::allocator<Element_8225EC58>, false> Traits_8225DD28;
typedef std::_Tree<Traits_8225DD28> Tree_8225DD28;
typedef std::_Tree_const_iterator<std::_Tree_val<Traits_8225DD28> > Iter_8225DD28;

struct Obj_8225DD28 {
    char pad[0xd8];
    unsigned char active;
};

struct Val_8225DD28 {
    Obj_8225DD28 *obj;
    int flag;
};

struct Node_8225DD28 {
    Node_8225DD28 *left;
    Node_8225DD28 *parent;
    Node_8225DD28 *right;
    unsigned int key;
    Val_8225DD28 val;
};

struct Mgr_8225DD28 {
    int alloc;
    Node_8225DD28 *head;
    unsigned int size;
    int pad0c;
    Obj_8225DD28 **listBegin;
    Obj_8225DD28 **listEnd;
    char pad18[0x58 - 0x18];
    unsigned int f58;
    int pad5c;
    int f60;
};

extern "C" Node_8225DD28 **fn_8225E360(Node_8225DD28 **out, Mgr_8225DD28 *m, unsigned int *key);
extern "C" void fn_8225CB20(Mgr_8225DD28 *m, unsigned int key, int same);
extern "C" void fn_8225CDB0(Mgr_8225DD28 *m, Obj_8225DD28 *o);
extern "C" Val_8225DD28 *fn_8225DEB0(Mgr_8225DD28 *m, unsigned int *key);
extern "C" void fn_8225C900(Mgr_8225DD28 *m, unsigned int key);
extern "C" void fn_825269D0(int a, int b);
extern "C" Obj_8225DD28 *lbl_83265988;

static __forceinline Node_8225DD28 *find_8225DD28(Mgr_8225DD28 *m, unsigned int *key)
{
    Node_8225DD28 *t;
    return *fn_8225E360(&t, m, key);
}

extern "C" void fn_8225DD28(Mgr_8225DD28 *self, unsigned int key, Obj_8225DD28 *obj)
{
    unsigned int id = key;
    Node_8225DD28 *n;
    {
        Node_8225DD28 *t;
        fn_8225E360(&t, self, &key);
        n = t;
    }
    if (n != self->head &&
        (obj == 0 || obj != n->val.obj ||
         (obj->active == 0 && n->val.flag != 0))) {
        Obj_8225DD28 *o = n->val.obj;
        int isG = o == lbl_83265988;
        Obj_8225DD28 *found;
        if (self->f60 == 0) {
            Obj_8225DD28 **p;
            for (p = self->listBegin; p != self->listEnd; p++) {
                if (o == *p) {
                    found = o;
                    goto done;
                }
            }
        }
        found = 0;
done:
        fn_8225CB20(self, id, obj == o);
        ((Tree_8225DD28 *)self)->erase(Iter_8225DD28(n));
        if (isG || found != 0) {
            fn_8225CDB0(self, found);
        }
        fn_825269D0(0x45, 0);
    }
    if (obj != 0 && find_8225DD28(self, &key) == self->head) {
        Val_8225DD28 v;
        v.obj = obj;
        v.flag = obj->active;
        *fn_8225DEB0(self, &key) = v;
        fn_8225C900(self, id);
        fn_825269D0(0x44, 0);
        if (self->f58 == 0xff) {
            self->f58 = id;
        }
    }
}
