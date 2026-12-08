typedef unsigned char Bool;

typedef struct Peer_82246A40 {
    char pad00[0x10];
    unsigned int key;
} Peer_82246A40;

typedef struct Node_82246A40 {
    struct Node_82246A40 *next;
    char pad04[0xc];
    Peer_82246A40 *peer;
    const char *state;
} Node_82246A40;

typedef struct Lookup_82246A40 {
    int reserved;
    Node_82246A40 *end;
} Lookup_82246A40;

typedef struct Context_82246A40 {
    char pad00[0x200];
    Node_82246A40 *end; /* 0x200 */
    unsigned int first; /* 0x204 */
    char pad208[0x1c];
    unsigned int second; /* 0x224 */
} Context_82246A40;

typedef struct Service_82246A40 Service_82246A40;
typedef struct Final_82246A40 Final_82246A40;

struct Final_82246A40 {
    struct {
        void *pad[15];
        Bool (*check)(Final_82246A40 *);
    } *vt;
};

struct Service_82246A40 {
    struct {
        void *pad[2];
        char *(*state)(Service_82246A40 *);
    } *vt;
};

typedef struct Owner_82246A40 {
    char pad00[8];
    Context_82246A40 *context; /* 0x08 */
    char pad0c[0x2c];
    Service_82246A40 *service; /* 0x38 */
    char pad3c[0x10];
    void *resource; /* 0x4c */
    unsigned char reserved;
    unsigned char enabled; /* 0x51 */
} Owner_82246A40;

extern int fn_82247000(Service_82246A40 *);
extern void fn_82248B90(Node_82246A40 **);
extern void fn_82381BC0(Node_82246A40 **);
extern Lookup_82246A40 *fn_8288F948(char *, unsigned int);
extern unsigned int fn_8289DE38(Peer_82246A40 *);
extern char *fn_828A12E8(Context_82246A40 *);
extern Bool fn_828ACCE8(Context_82246A40 *);
extern Bool fn_828B1BA8(Context_82246A40 *);

static __forceinline Bool IsEnabled(Owner_82246A40 *self)
{
    if (self->enabled != 0) {
        return 1;
    }
    return 0;
}

Bool fn_82246A40(Owner_82246A40 *self)
{
    Bool ready = IsEnabled(self) && fn_828ACCE8(self->context);
    Bool compatible;
    Bool complete;
    Bool lastCheck = 0;
    int serviceStatus = 0;
    Node_82246A40 *it;
    Node_82246A40 *listIt;

    ready = ready && self->context->second == self->context->first;
    if (ready && !fn_828B1BA8(self->context)) {
        ready = 1;
    } else {
        ready = 0;
    }
    if (ready) {
        compatible = 1;
        it = self->context->end->next;
        while (it != self->context->end) {
            Peer_82246A40 *peer = it->peer;
            unsigned int key = peer->key;
            compatible = compatible && (fn_8289DE38(peer) == key);
            fn_82381BC0(&it);
        }
        complete = compatible;
        if (compatible) {
            Context_82246A40 *context = self->context;
            listIt = fn_8288F948(fn_828A12E8(context), 1)->end->next;
            while (listIt != fn_8288F948(fn_828A12E8(context), 1)->end) {
                complete &= *(const int *)(listIt->state + 0x470) != 0;
                fn_82248B90(&listIt);
            }
        }
        ready = compatible && complete;
    }
    if (self->service != 0) {
        Final_82246A40 *final;
        serviceStatus = fn_82247000(self->service);
        final = (Final_82246A40 *)(self->service->vt->state(self->service) + 0x144);
        lastCheck = final->vt->check(final);
    }
    ready = ready && serviceStatus == 0;
    ready = ready && self->resource != 0;
    return ready && !lastCheck;
}
