#include <string>
#include <vector>

struct Element_82376640 {
    Element_82376640();
    Element_82376640(const Element_82376640 &other);
    Element_82376640 &operator=(const Element_82376640 &other);
    ~Element_82376640();
    int data;
    void *rc;
};
typedef Element_82376640 T;
template <> void std::vector<T>::push_back(const T &);

/* A counted pointer handed over by the caller: this function releases it. */
struct Ptr_822D4908 {
    char *p;
    void *rc;
};

extern "C" {
Element_82376640 *fn_82365BD8(Element_82376640 *self, const void *other);
void fn_822315A0(void *);
}

struct Obj_822D4908 {
    char pad[0x30];
    std::vector<T> v;
};

extern "C" {
std::string *fn_822C7578(void *, void *);
void fn_82230218(std::string *, std::string *, int, unsigned int);
void fn_822C8B40(void *, Ptr_822D4908 *);
void *fn_8265C9E0(unsigned int);
void fn_822D81D8(void *self, void *p2, void *p3, void *p4, int p5, std::string *name, int running,
                 Element_82376640 *target, int p9, int p10, int p11);
extern char lbl_821A8D8C[];
}

/* The action and its reference count share one block: the count first, the action 0x10 bytes in. */
static __forceinline int *NewAction_822D4908(void *p2, void *p3, void *p4, int p5, std::string *name, int running,
                                             Ptr_822D4908 *target, int p11, int p12, int p13)
{
    int *r = (int *)fn_8265C9E0(0xf8);

    if (r != 0) {
        r[1] = 1;
        r[0] = (int)lbl_821A8D8C;
        r[2] = 1;
        if (r + 4 != 0) {
            char copy[8];

            fn_822D81D8(r + 4, p2, p3, p4, p5, name, running, fn_82365BD8((T *)copy, target), p11, p12, p13);
        }
        return r;
    }
    return 0;
}

/* Creates the jump action that matches the jump height (block, low or low while running, medium or
   high) and registers it with the manager. */
extern "C" void fn_822D4908(void *manager, void *p2, void *p3, void *p4, int p5, int height, int running,
                            std::string *text, Ptr_822D4908 *owner, Ptr_822D4908 *target, int p11, int p12,
                            int p13)
{
    {
    std::string name;

    switch (height) {
    case 1:
        name = "jump_block";
        break;
    case 2:
        if (running) {
            name = "jump_lowrunning";
        } else {
            name = "jump_low";
        }
        break;
    case 4:
        name = "jump_medium";
        break;
    case 8:
    case 0x10:
    case 0x20:
        name = "jump_high";
        break;
    }
    int *r = NewAction_822D4908(p2, p3, p4, p5, &name, running, target, p11, p12, p13);
    Ptr_822D4908 action;
    char *ob = (char *)(r + 4);
    action.rc = r;
    action.p = ob;
    {
        std::string *s = fn_822C7578((char *)(r + 4) + 0x40, owner->p + 4);
        fn_82230218(s, text, 0, (unsigned int)-1);
    }
    {
        Obj_822D4908 *o = (Obj_822D4908 *)ob;
        char store[8];
        T *e = fn_82365BD8((T *)store, owner);
        o->v.push_back(*e);
        if (e->rc != 0)
            fn_822315A0(e->rc);
    }
    fn_822C8B40(manager, &action);
    if (action.rc != 0)
        fn_822315A0(action.rc);
    }
    if (owner->rc != 0)
        fn_822315A0(owner->rc);
    if (target->rc != 0)
        fn_822315A0(target->rc);
}
