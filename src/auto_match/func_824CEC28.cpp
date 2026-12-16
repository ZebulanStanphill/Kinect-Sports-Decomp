#include <new>
#include <set>

struct Element_8224ED20 {
    int data[3];
};

inline bool operator<(const Element_8224ED20 &a, const Element_8224ED20 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8224ED20>::_Mybase SetTree_824CEC28;
template <> SetTree_824CEC28::iterator SetTree_824CEC28::erase(const_iterator, const_iterator);

typedef struct Counter_824CEC28 Counter_824CEC28;

typedef struct CounterVt_824CEC28 {
    char pad[0x3c];
    unsigned int (*get)(Counter_824CEC28 *self); /* 0x3c */
} CounterVt_824CEC28;

struct Counter_824CEC28 {
    CounterVt_824CEC28 *vt;
};

typedef struct Stats_824CEC28 {
    char pad0[0x924];
    Counter_824CEC28 team; /* 0x924 */
    char pad928[0x978 - 0x928];
    Counter_824CEC28 player; /* 0x978 */
} Stats_824CEC28;

typedef struct Actor_824CEC28 Actor_824CEC28;

typedef struct ActorVt_824CEC28 {
    void *pad0[2];
    Stats_824CEC28 *(*getStats)(Actor_824CEC28 *self); /* 0x08 */
    void *padC[13];
    void (*activate)(Actor_824CEC28 *self); /* 0x40 */
} ActorVt_824CEC28;

struct Actor_824CEC28 {
    ActorVt_824CEC28 *vt;
};

typedef struct Node_824CEC28 {
    struct Node_824CEC28 *next;
    char pad4[0x10];
    Actor_824CEC28 *actor; /* 0x14 */
} Node_824CEC28;

struct Iter_824CEC28 {
    Node_824CEC28 *ptr;

    bool operator==(const Iter_824CEC28 &right) const
    {
        return ptr == right.ptr;
    }

    bool operator!=(const Iter_824CEC28 &right) const
    {
        return !(*this == right);
    }
};

typedef struct Tree_824CEC28 {
    Iter_824CEC28 end()
    {
        Iter_824CEC28 it;
        it.ptr = head;
        return it;
    }

    unsigned int pad0;
    Node_824CEC28 *head;
    unsigned int pad8[2];
} Tree_824CEC28;

static __forceinline void Clear_824CEC28(Tree_824CEC28 *tree, void *result)
{
    SetTree_824CEC28 *set = (SetTree_824CEC28 *)tree;
    new (result) SetTree_824CEC28::iterator(set->erase(set->begin(), set->end()));
}

typedef struct Spawner_824CEC28 Spawner_824CEC28;

typedef struct SpawnerVt_824CEC28 {
    char pad[0x1c];
    Actor_824CEC28 *(*create)(Spawner_824CEC28 *self, void *session); /* 0x1c */
    int (*getKind)(Spawner_824CEC28 *self);                           /* 0x20 */
} SpawnerVt_824CEC28;

struct Spawner_824CEC28 {
    SpawnerVt_824CEC28 *vt;
    char pad4[0xc];
    void *session;          /* 0x10 */
    int actor;              /* 0x14 */
    int playerIndex;        /* 0x18 */
    unsigned int teamIndex; /* 0x1c */
};

typedef struct Inst_824CEC28 {
    char pad0[4];
    unsigned char active; /* 0x4 */
} Inst_824CEC28;

extern "C" Inst_824CEC28 *lbl_832975B0;
extern "C" Inst_824CEC28 *fn_82250A18(void);
extern "C" unsigned char fn_828ACCE8(void *session);
extern "C" unsigned char fn_828AD740(void *session);
extern "C" void *fn_828A12E8(void *session);
extern "C" void *fn_8288F948(void *owner, int kind);
extern "C" void fn_8224E928(Tree_824CEC28 *tree, void *p);
extern "C" __declspec(noalias) void fn_82248B90(Node_824CEC28 **it);
extern "C" void fn_8265CA20(void *p);
extern "C" void fn_824CD0C0(Spawner_824CEC28 *self, Actor_824CEC28 *actor);
extern "C" void fn_828904D8(Actor_824CEC28 *actor);

static __forceinline Inst_824CEC28 *GetInst_824CEC28(void)
{
    return lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
}

extern "C" void fn_824CEC28(Spawner_824CEC28 *self)
{
    unsigned char local;
    Actor_824CEC28 *actor;
    Counter_824CEC28 *counter;
    Tree_824CEC28 tree;
    Iter_824CEC28 it;
    void *session;
    int kind;

    if (GetInst_824CEC28()->active == 0) {
        return;
    }
    if (self->actor != 0) {
        return;
    }
    if (fn_828ACCE8(self->session) == 0) {
        return;
    }
    local = 0;
    if (fn_828AD740(self->session) != 0) {
        if (self->playerIndex == 0) {
            local = 1;
        }
    } else if (self->playerIndex > 0) {
        local = 1;
    }
    if (local != 0) {
        actor = self->vt->create(self, self->session);
        if (actor != 0) {
            fn_824CD0C0(self, actor);
            actor->vt->activate(actor);
            fn_828904D8(actor);
        }
    } else {
        session = self->session;
        kind = self->vt->getKind(self);
        fn_8224E928(&tree, fn_8288F948(fn_828A12E8(session), kind));
        it.ptr = tree.head->next;
        while (it != tree.end()) {
            actor = it.ptr->actor;
            counter = &actor->vt->getStats(actor)->player;
            if (counter->vt->get(counter) == (unsigned int)self->playerIndex) {
                counter = &actor->vt->getStats(actor)->team;
                if (counter->vt->get(counter) == self->teamIndex) {
                    fn_824CD0C0(self, actor);
                    actor->vt->activate(actor);
                    break;
                }
            }
            fn_82248B90(&it.ptr);
        }
        Clear_824CEC28(&tree, &it);
        fn_8265CA20(tree.head);
    }
}
