typedef unsigned char Byte;
struct Device;
struct Actor;
struct Target;

struct DeviceOps {
    void *pad[26];
    Byte (*ready)(Device *);
};

struct Device {
    DeviceOps *ops;
    char pad[36];
    unsigned id;
};

struct Session {
    char pad[8];
    Device *device;
};

extern "C" void fn_822315A0(void *);

struct Ref {
    Session *ptr;
    void *rep;

    ~Ref()
    {
        if (rep)
            fn_822315A0(rep);
    }
};

struct Message {
    int code, size;
    Byte status, valid, pad[2];
};

struct ActorOps {
    void *pad[3];
    void (*query)(Actor *, Message *);
};

struct Actor {
    ActorOps *ops;
    int type;
    char pad[20];
    int active;
    Target *target;
    unsigned enabled;
};

struct TargetOps {
    void *pad[18];
    void (*start)(Target *);
    void *gap[4];
    void (*lock)(Target *, int);
};

struct Target {
    TargetOps *ops;
    char pad[124];
    Actor *owner;
};

struct Factory {
    void *pad[4];
    Target *(*create)(Device *);
};

struct Entry {
    void *pad[2];
    Factory *(*get)();
};

struct Owner {
    char pad[0xd48];
    void *player;
};

struct Node {
    Node *next;
    char pad[8];
    Actor *actor;
    Owner *owner;
};

struct List {
    void *unused;
    Node *head;
    unsigned count;
};

extern "C" {
extern List lbl_83297004;
Byte fn_828ACC40(Device *);
Byte fn_828ACCE8(Device *);
Ref fn_8255BB98(void *);
void XMemSet(void *, int, unsigned);
Byte fn_8288B760(Target *);
Entry *fn_82587B68(int);
void fn_82381BC0(Node **);
}

static __forceinline Byte query(Actor *actor)
{
    Message m;
    XMemSet(&m.status, 0, 4);
    m.code = 107;
    m.size = 12;
    actor->ops->query(actor, &m);
    Byte result = m.status;
    if (m.valid)
        return result;
    return 1;
}

extern "C" void fn_82594C50(Device *d)
{
    Node *n;
    if (!lbl_83297004.count)
        return;
    bool disconnected = !fn_828ACC40(d);
    bool ready = fn_828ACCE8(d) && d->ops->ready(d);
    for (n = lbl_83297004.head->next; n != lbl_83297004.head; fn_82381BC0(&n)) {
        Actor *a = n->actor;
        Target *prev = a->target;
        void *player = n->owner->player;
        bool matches = ready && (int)fn_8255BB98(player).ptr && fn_8255BB98(player).ptr->device->id == d->id;
        bool allowed = matches && query(a);
        if (disconnected && !prev && allowed) {
            Byte state;
            if (!a->target)
                state = (a->enabled != 0);
            else
                state = fn_8288B760(a->target);
            if (state == 1) {
                Target *target = fn_82587B68(a->type)->get()->create(d);
                target->ops->lock(target, 1);
                target->owner = a;
                target->ops->lock(target, 0);
                a->target = target;
                a->active = 1;
                target->ops->start(target);
            }
        }
    }
}
