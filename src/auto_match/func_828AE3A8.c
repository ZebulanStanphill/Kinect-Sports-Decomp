typedef unsigned char Bool;
typedef struct Peer Peer;
typedef struct Node Node;

struct Node {
    Node *next;
    char pad[12];
    Peer *value;
};

struct Peer {
    struct {
        void (*destroy)(Peer *, int);
        void *pad[2];
        Peer *(*get)(Peer *);
        void *unused;
        Bool (*ready)(Peer *);
        void (*close)(Peer *);
    } *methods;

    char pad[0x22];
    Bool flag;
    char pad2[0x64 - 0x27];
    void *data;
};

extern void fn_82381BC0(Node **);
extern int fn_823AA970(void *);
extern void *fn_8265C9E0(unsigned);
extern void fn_82886518(void *, int, int);
extern int fn_82897BD0(Peer *);
extern Peer *fn_8289D8D0(void *);
extern Bool fn_8289DAD0(Peer *);
extern void *fn_8289E030(void *);
extern Peer *fn_8289EEE0(void *);
extern Bool fn_828ACCE8(void *);
extern void fn_828ACDB8(void *, int);
extern Bool fn_828AD0F8(void *);
extern Bool fn_828AD488(void *);
extern void fn_828AECC0(Peer *, int);
extern Bool fn_828B0528(void *);
extern Peer *fn_828B0DB8(void *);
extern int fn_828BE158(void *, void *, int, int);
extern Bool fn_828C4240(void *);
extern void *fn_828C8008(void *, int, int, int);
extern int fn_82A4AAA8(Peer *);

static __forceinline void notify(Peer *self, Peer *source, Peer *recipient, int kind, int reason)
{
    void *storage = fn_8265C9E0(0x90);
    void *msg = storage ? fn_828C8008(storage, kind, fn_823AA970(source), reason) : 0;
    fn_82886518(msg, -1, -1);
    fn_828BE158(self, msg, fn_82897BD0(recipient), 0);
}

#define HEAD(offset) (*(Node **)((char *)self + (offset)))

Bool fn_828AE3A8(Peer *self, int reason)
{
    Bool ok = fn_828ACCE8(self) && *(void **)((char *)self + 0x8c);
    ok = ok && (fn_828AD488(self) || fn_828AD0F8(self) || fn_828C4240(self));
    ok = ok && fn_8289D8D0(self);
    ok = ok && fn_8289E030(self);
    *((char *)self + 0x94) = 1;
    if (ok) {
        Peer *source, *other;
        Node *it;
        *(int *)((char *)self + 0xb4) = reason;
        source = fn_8289D8D0(self);
        other = fn_8289EEE0(self);
        if (fn_8289DAD0(source)) {
            Bool active = self->methods->ready(self) && fn_828B0528(self);
            Peer *chosen = 0;
            if (active)
                chosen = fn_828B0DB8(fn_8289D8D0(self)->data);
            active = active && chosen && !chosen->flag;
            if (active) {
                for (it = HEAD(0x230)->next; it != HEAD(0x230);) {
                    Peer *p = it->value;
                    Bool remove = 1;
                    if (p == chosen) {
                        notify(self, source, chosen, 0, reason);
                        remove = 0;
                    }
                    if (fn_82A4AAA8(p) != 2)
                        fn_828AECC0(p, 2);
                    fn_82381BC0(&it);
                    if (remove && p)
                        p->methods->destroy(p, 1);
                }
            } else {
                for (it = HEAD(0x230)->next; it != HEAD(0x230); fn_82381BC0(&it)) {
                    Peer *p = it->value;
                    if (fn_82A4AAA8(p) != 2) {
                        notify(self, source, p, 0, 12);
                        fn_828AECC0(p, 2);
                    }
                }
            }
        } else {
            notify(self, source, other, 1, reason);
            for (it = HEAD(0x220)->next; it != HEAD(0x220);) {
                Peer *p = it->value;
                if (p == source) {
                    fn_82381BC0(&it);
                    continue;
                }
                fn_828AECC0(p->methods->get(p), 2);
                fn_82381BC0(&it);
                if (p != other)
                    p->methods->destroy(p, 1);
            }
        }
        source->methods->close(source);
        *((char *)self + 0xc8) = 0;
        fn_828ACDB8(self, 6);
    }
    *((char *)self + 0x94) = 0;
    return ok;
}
