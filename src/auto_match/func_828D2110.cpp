struct Player {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual Player *get();
    virtual void f10();
    virtual void reset();
};

struct Node {
    Node *next;
    int pad[3];
    Player *player;
};

struct Ids {
    int *first, *last, *end;
};

struct Session {
    char pad[0x1e0];
    Ids ids;
    char pad1ec[0x230 - 0x1ec];
    Node *head;
    char pad234[0x258 - 0x234];
    char missing[16], known[16];
};

struct Result {
    void *entry;
    bool added;
};

extern "C" {
// The STL iterator and container helpers mutate only their supplied objects.
__declspec(noalias) void fn_82381BC0(Node **);
int fn_823AA970(Player *);
int fn_8240D928(Player *);
__declspec(noalias) void fn_8257A9F0(void *, const int *);
void *fn_8265C9E0(unsigned);
void fn_82880C60(int, void *, int);
void fn_82886518(void *, int, int);
unsigned fn_82897BD0(Player *);
Player *fn_8289D8D0(Session *);
bool fn_8289DAD0(Player *);
Player *fn_8289F2E0(Session *, int);
Player *fn_8289F350(Session *, int);
Player *fn_8289F3A8(Session *, int);
void fn_828A39C0(Session *, int);
int fn_828ACBD0(Session *);
bool fn_828ACC80(Session *);
bool fn_828ACCE8(Session *);
bool fn_828ACD00(Session *);
void fn_828ACDB8(Session *, int);
bool fn_828AEBC0(Player *);
void fn_828AEBC8(Player *);
void fn_828AEBD8(Player *);
bool fn_828AEC00(Player *);
void fn_828AEC70(Player *);
void fn_828AECC0(Player *, int);
int **fn_828AF090(int **, Ids *, int *);
Player *fn_828AF610(void *, Session *, unsigned char, int, int, int, void *, int, void *, bool);
void fn_828BE158(Session *, void *, unsigned, int);
void fn_828C8058(Session *, int);
__declspec(noalias) void fn_828C8300(Result *, void *, const int *);
void *fn_828D9D58(void *, int);
int fn_82A4AAA8(Player *);
void *memmove(void *, const void *, unsigned);
}

extern "C" int fn_828D2110(Session *s, int peer, int event, void *data, int selector, int address, int key,
                           unsigned char state, int arg, void *extra)
{
    const int id = key;
    Player *remote = fn_8289F2E0(s, peer)->get();
    fn_8289D8D0(s);
    Result result;
    int *tmp;
    switch (event) {
    case 1: {
        for (int *p = s->ids.first; p != s->ids.last;) {
            int *next = p + 1;
            if (*p == id) {
                memmove(p, next, (s->ids.last - next) * sizeof(int));
                --s->ids.last;
            } else {
                ++p;
            }
        }
        break;
    }
    case 0: {
        if (fn_828ACD00(s))
            break;
        if (!fn_8289D8D0(s))
            return 0;
        for (int *p = s->ids.first; p != s->ids.last;) {
            if (*p == id) {
                p = *fn_828AF090(&tmp, &s->ids, p);
            } else
                ++p;
        }
        Player *player = fn_8289F350(s, id);
        if (!player) {
            if (fn_8289F3A8(s, address)) {
                fn_828C8058(s, 3);
                break;
            }
            fn_828C8300(&result, s->known, &key);
            if (result.added) {
                fn_82880C60(0, data, selector);
                fn_828A39C0(s, address);
                void *mem = fn_8265C9E0(0xd0);
                Player *p =
                    mem ? fn_828AF610(mem, s, state, selector, address, id, data, arg, extra, false) : 0;
                if (fn_823AA970(p) < fn_823AA970(fn_8289D8D0(s))) {
                    mem = fn_8265C9E0(0x98);
                    void *msg = mem ? fn_828D9D58(mem, 0) : 0;
                    fn_82886518(msg, -1, -1);
                    fn_828BE158(s, msg, fn_82897BD0(p), 0);
                    fn_828AEC70(p);
                }
            }
        } else if (fn_8240D928(player) != address)
            fn_828C8058(s, 4);
        break;
    }
    case 2:
        if (fn_8289D8D0(s) && fn_8289DAD0(fn_8289D8D0(s)) && fn_82A4AAA8(remote) == 0 && !fn_828AEBC0(remote))
            fn_828AEBC8(remote);
        break;
    case 3: {
        Player *p = fn_8289F350(s, id);
        if (fn_8289D8D0(s) && p == fn_8289D8D0(s)) {
            if (fn_828ACBD0(s) == 3) {
                p->reset();
                fn_828ACDB8(s, 4);
                for (Node *n = s->head->next; n != s->head; fn_82381BC0(&n)) {
                    Player *other = n->player;
                    if (fn_828AEC00(other) && fn_82A4AAA8(other) == 0)
                        fn_828AECC0(other, 1);
                }
            }
        } else if (!p)
            fn_8257A9F0(s->missing, &key);
        else if (!fn_828ACCE8(s) && !fn_828ACC80(s))
            fn_828AEBD8(p->get());
        else if (fn_82A4AAA8(p->get()) == 0)
            fn_828AECC0(p->get(), 1);
        break;
    }
    }
    return 1;
}
