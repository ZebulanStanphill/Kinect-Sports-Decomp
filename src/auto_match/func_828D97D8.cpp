#include <vector>

struct Element_8288C1B8 {
    char pad[0x26];
    bool active;
    char pad27[0x4c - 0x27];
    int state;
};

typedef Element_8288C1B8 Player;
typedef std::vector<Player *> Players;

// The STL operations here update the vector or iterator supplied by the caller.
template <> __declspec(noalias) void Players::reserve(size_type);
extern "C" void fn_8265CA20(void *);

template <> __forceinline void std::allocator<Player *>::deallocate(pointer p, size_type)
{
    fn_8265CA20(p);
}

struct Node {
    Node *next;
    int pad[3];
    Player *player;
};

struct Target {
    char pad[0x230];
    Node *head;
    unsigned count;
};

struct State {
    char pad[0x14];
    Target *target;
};

extern "C" {
bool fn_828B0528(Target *);
Player *fn_828B0488(State *);
int fn_828B0ED0(int, int, int);
__declspec(noalias) void fn_8288CBD8(Players *, Player **);
__declspec(noalias) void fn_82381BC0(Node **);
int fn_82A4AAA8(Player *);
void *fn_8265C9E0(unsigned);
unsigned fn_823AA970(Player *);
void *fn_828C8008(void *, int, unsigned, int);
void fn_82886518(void *, int, int);
unsigned fn_82897BD0(Player *);
void fn_828BE158(Target *, void *, unsigned, int);
void fn_828AECC0(Player *, int);
void fn_828B1538(State *);
void fn_828B04D0(Target *, int);
void fn_828B1468(State *, int);
}

extern "C" void fn_828D97D8(State *s, unsigned __int64 elapsed)
{
    if (!fn_828B0528(s->target)) {
        fn_828B1468(s, 7);
        return;
    }
    Player *current = fn_828B0488(s);
    if (!current) {
        fn_828B1468(s, 7);
        return;
    }
    if (current->active) {
        Players pending;

        struct {
            Player *player;
            Node *node;
        } cursor;

        pending.reserve(s->target->count);
        Target **owner = &s->target;
        for (cursor.node = (*owner)->head->next; cursor.node != (*owner)->head; fn_82381BC0(&cursor.node)) {
            cursor.player = cursor.node->player;
            if (!cursor.player->state || fn_828B0ED0(cursor.player->state + 0x38, 0, 0) != 6)
                fn_8288CBD8(&pending, &cursor.player);
        }
        bool done = false;
        if (pending.size() == 0)
            done = true;
        else if (elapsed >= 5500) {
            for (Players::iterator i = pending.begin(), end = pending.end(); i != end; ++i) {
                Player *p = *i;
                if (fn_82A4AAA8(p) != 2) {
                    for (cursor.node = (*owner)->head->next; cursor.node != (*owner)->head;
                         fn_82381BC0(&cursor.node)) {
                        Player *other = cursor.node->player;
                        void *mem = fn_8265C9E0(0x90);
                        void *msg = mem ? fn_828C8008(mem, 3, fn_823AA970(p), 16) : 0;
                        fn_82886518(msg, -1, -1);
                        fn_828BE158(s->target, msg, fn_82897BD0(other), 0);
                    }
                    fn_828AECC0(p, 2);
                }
            }
            done = true;
        }
        if (done) {
            fn_828B1538(s);
            fn_828B04D0(s->target, 1);
            fn_828B1468(s, 0);
        }
    } else if (fn_828B0ED0(current->state + 0x38, 0, 0) == 0) {
        fn_828B04D0(s->target, 1);
        fn_828B1468(s, 0);
    } else if (elapsed > 7500)
        fn_828B1468(s, 7);
}
