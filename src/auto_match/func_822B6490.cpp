// Per-frame update of a spawner that owns one actor of a network session: when it has none it
// either creates the local player's actor or adopts the matching one from the session's actor
// set (a std::set<Element_8224ED20> returned by value and destroyed here: range erase plus the
// head node's free). Same shape as the spawner update at 0x824CEC28.
#include <new>
#include <set>
#include "game/Element_8224ED20.h"

typedef std::set<Element_8224ED20>::_Mybase SetTree_822B6490;
template <> SetTree_822B6490::iterator SetTree_822B6490::erase(const_iterator, const_iterator);

struct Spawner_822B6490;
struct Actor_822B6490;
struct Counter_822B6490;

struct CounterVt_822B6490 {
    char pad[0x3c];
    unsigned int (*get)(Counter_822B6490 *self); /* 0x3c */
};

struct Counter_822B6490 {
    CounterVt_822B6490 *vt;
};

struct Stats_822B6490 {
    char pad0[0x48];
    Counter_822B6490 team; /* 0x48 */
    char pad4c[0x9c - 0x4c];
    Counter_822B6490 player; /* 0x9c */
};

struct ActorVt_822B6490 {
    void *pad0[2];
    Stats_822B6490 *(*getStats)(Actor_822B6490 *self); /* 0x08 */
    void *padC[13];
    void (*activate)(Actor_822B6490 *self); /* 0x40 */
    void (*onAttach)(Actor_822B6490 *self); /* 0x44 */
};

struct Actor_822B6490 {
    ActorVt_822B6490 *vt;
    char pad4[0xbc - 4];
    Spawner_822B6490 *owner; /* 0xbc */
};

struct Node_822B6490 {
    Node_822B6490 *next;
    char pad4[0x10];
    Actor_822B6490 *actor; /* 0x14 */
};

struct Iter_822B6490 {
    Node_822B6490 *ptr;

    bool operator==(const Iter_822B6490 &right) const
    {
        return ptr == right.ptr;
    }

    bool operator!=(const Iter_822B6490 &right) const
    {
        return !(*this == right);
    }
};

struct Tree_822B6490 {
    Iter_822B6490 end()
    {
        Iter_822B6490 it;
        it.ptr = head;
        return it;
    }

    unsigned int pad0;
    Node_822B6490 *head;
    unsigned int pad8[2];
};

static __forceinline void Clear_822B6490(Tree_822B6490 *tree, void *result)
{
    SetTree_822B6490 *set = (SetTree_822B6490 *)tree;
    new (result) SetTree_822B6490::iterator(set->erase(set->begin(), set->end()));
}

struct Round_822B6490 {
    char pad[0x10];
    int kind; /* 0x10 */
};

struct Rounds_822B6490 {
    Round_822B6490 **data;
    char pad4[0xc];
    int current; /* 0x10 */
};

struct SpawnerVt_822B6490 {
    char pad[0x1c];
    Actor_822B6490 *(*create)(Spawner_822B6490 *self, void *session); /* 0x1c */
    int (*getKind)(Spawner_822B6490 *self);                           /* 0x20 */
};

struct Spawner_822B6490 {
    SpawnerVt_822B6490 *vt;
    char pad4[0xc];
    void *session; /* 0x10 */
    char pad14[8];
    Rounds_822B6490 *rounds; /* 0x1c */
    char pad20[8];
    unsigned int playerIndex; /* 0x28 */
    unsigned int teamIndex;   /* 0x2c */
    char pad30[0x168 - 0x30];
    Actor_822B6490 *actor; /* 0x168 */
    int actorLocal;        /* 0x16c */
};

struct Inst_822B6490 {
    char pad0[4];
    unsigned char active; /* 0x4 */
};

extern "C" Inst_822B6490 *lbl_832975B0;
extern "C" Inst_822B6490 *fn_82250A18(void);
extern "C" unsigned char fn_8288B760(Actor_822B6490 *actor);
extern "C" unsigned char fn_828ACCE8(void *session);
extern "C" unsigned char fn_828AD740(void *session);
extern "C" void fn_828904D8(Actor_822B6490 *actor);
extern "C" void *fn_828A12E8(void *session);
extern "C" void *fn_8288F948(void *owner, int kind);
extern "C" void fn_8224E928(Tree_822B6490 *tree, void *p);
// The folded std::_Tree iterator ++; the original's whole-program build knew it writes only *it.
extern "C" __declspec(noalias) void fn_82248B90(Node_822B6490 **it);
extern "C" void fn_8265CA20(void *p);

static __forceinline Inst_822B6490 *GetInst_822B6490(void)
{
    return lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
}

extern "C" void fn_822B6490(Spawner_822B6490 *self)
{
    unsigned char local;
    Actor_822B6490 *actor;
    Counter_822B6490 *counter;
    Tree_822B6490 tree;
    Iter_822B6490 it;
    void *session;
    int kind;

    if (GetInst_822B6490()->active == 0) {
        return;
    }
    // The original tests this slot with a signed compare.
    if ((int)self->actor == 0) {
        if (fn_828ACCE8(self->session) == 0) {
            return;
        }
        local = 0;
        if (fn_828AD740(self->session) != 0) {
            if (self->rounds->data[self->rounds->current]->kind != 1) {
                local = 1;
            }
        } else if (self->rounds->data[self->rounds->current]->kind == 1) {
            local = 1;
        }
        if (local != 0) {
            actor = self->vt->create(self, self->session);
            if (actor != 0) {
                if (self->actor != 0) {
                    self->actor->owner = 0;
                }
                self->actor = actor;
                actor->owner = self;
                self->actorLocal = fn_8288B760(self->actor);
                actor->vt->onAttach(actor);
                fn_828904D8(actor);
            }
        } else {
            session = self->session;
            kind = self->vt->getKind(self);
            fn_8224E928(&tree, fn_8288F948(fn_828A12E8(session), kind));
            it.ptr = tree.head->next;
            while (it != tree.end()) {
                actor = it.ptr->actor;
                counter = &actor->vt->getStats(actor)->team;
                if (counter->vt->get(counter) == self->teamIndex) {
                    counter = &actor->vt->getStats(actor)->player;
                    if (counter->vt->get(counter) == self->playerIndex) {
                        if (self->actor != 0) {
                            self->actor->owner = 0;
                        }
                        self->actor = actor;
                        actor->owner = self;
                        self->actorLocal = fn_8288B760(self->actor);
                        actor->vt->onAttach(actor);
                        break;
                    }
                }
                fn_82248B90(&it.ptr);
            }
            Clear_822B6490(&tree, &it);
            fn_8265CA20(tree.head);
        }
    } else {
        if (fn_8288B760(self->actor) == 0) {
            self->actor->vt->activate(self->actor);
        }
    }
}
