typedef unsigned int uint;
typedef unsigned char byte;
typedef struct Session Session;
typedef struct Task Task;
typedef struct Endpoint Endpoint;
typedef struct Provider Provider;
typedef struct Listener Listener;

typedef struct Link {
    void *next, *prev, *owner;
} Link;

typedef struct Pair {
    uint key;
    Link link;
} Pair;

typedef union EndpointAction {
    byte (*get)(Endpoint *);
    byte (*getAt)(Endpoint *, uint);
    void (*notify)(Endpoint *, uint);
} EndpointAction;

typedef struct EndpointOps {
    void *unused[7];

    EndpointAction action;

    void *pad;
    void (*select)(Endpoint *, uint);
    void (*update)(Endpoint *, uint, void *);
    void *pad2[12];
    byte (*equal)(Endpoint *, uint, void *);
} EndpointOps;

struct Endpoint {
    EndpointOps *ops;
    uint id;
    byte mode, flag, pad[2];
    byte data[0x1c];
    byte entries[1];
};

typedef struct ProviderOps {
    void *reserved;
    Endpoint *(*query[6])(Provider *);
} ProviderOps;

struct Provider {
    ProviderOps *ops;
};

typedef struct ListenerOps {
    void *reserved;
    byte (*check)(Listener *, Session *, uint);
} ListenerOps;

struct Listener {
    ListenerOps *ops;
};

typedef struct TaskOps {
    void (*destroy)(Task *, int);
} TaskOps;

struct Task {
    TaskOps *ops;
    byte pad[0x14];
    uint key;
    byte pad1c[0x34];
    byte link[0x38];
    byte data[1];
};

struct Session {
    void *ops;
    byte data[0x14];
    void *owner;
    Listener *listener;
    Provider *provider;
    byte pending;
    byte pad[3];
    void *manager;
    byte pad2c[0x18];
    byte tree[1];
};

extern byte fn_82897B38(void *);
extern void *fn_8236D750(void *);
extern byte fn_82898C40(void *, int, void *, int);
extern void *fn_8265C9E0(uint);
extern void *fn_82899A70(void *, void *, Session *, void *);
extern uint fn_8240D928(uint);
extern Task *fn_8289BD98(Session *, uint);
extern void fn_82897BE0(void *);
extern Task *fn_8289AA20(void *, Session *, void *, byte, uint);
extern void fn_82886518(Task *, int, int);
extern void fn_82898770(Session *, uint, int);
extern uint fn_82897BD0(uint);
extern void fn_828BE158(void *, Task *, uint, int);
extern Link *fn_82899120(Link *, void *);
extern void **fn_8289CA40(void **, void *, Pair *);
extern void fn_82899660(Pair *);
extern void fn_82898900(Link *);
extern Task *fn_8289BFA8(Session *);
extern void fn_82243568(void *, int, void *, int);
extern void fn_82898878(Session *, int);
extern byte fn_828997F0(void *, uint, void *, uint);
extern byte fn_82898E38(void *, int, void *, uint);
extern void fn_82898B18(void *, uint, void *, uint);
extern void *fn_82899780(void *, void *, Session *, void *, uint);
extern Task *fn_8289A718(void *, Session *, void *, uint, byte, uint);

static __forceinline Endpoint *query(Session *s, uint slot)
{
    Provider *p = s->provider;
    return p ? p->ops->query[slot](p) : 0;
}

static __forceinline void record(Session *s, Task *task, uint id, Link *link, Pair *pair, void **iter)
{
    uint key;
    void *manager = s->manager;
    fn_828BE158(manager, task, fn_82897BD0(id), 0);
    key = task->key;
    fn_82899120(link, task->link);
    pair->key = key;
    fn_82899120(&pair->link, link->owner);
    fn_8289CA40(iter, s->tree, pair);
    fn_82899660(pair);
    fn_82898900(link);
}

static __forceinline void *request(Session *s, void *data)
{
    void *mem = fn_8265C9E0(0x24);
    return mem ? fn_82899A70(mem, s->manager, s, data) : 0;
}

void *fn_8289CB70(Session *s, uint id, byte force, byte skip)
{
    byte valid = s->listener->ops->check(s->listener, s, id);
    uint index;
    Link link1, link2, link3;
    Pair pairs[3];
    void *iter;
    Endpoint *ep;
    Task *task;
    void *block;
    if (s->pending) {
        byte busy = 0;
        void *result;
        s->pending = 0;
        if (query(s, 1)) {
            query(s, 1);
            busy = fn_82897B38(s->owner);
        } else if (query(s, 2)) {
            query(s, 2);
        } else if (query(s, 5)) {
            query(s, 5);
            busy = fn_82897B38(s->owner);
        }
        result = 0;
        {
            void *data = fn_8236D750(s->owner);
            if (!fn_82898C40(s->data, 0, data, 0) && !busy)
                result = request(s, s->data);
            return result;
        }
    }
    if (!valid && !force)
        return 0;
    index = fn_8240D928(id);
    if (query(s, 0)) {
        ep = query(s, 0);
        task = fn_8289BD98(s, id);
        if (!task) {
            if (ep->ops->equal(ep, index, s->data))
                goto done;
        } else if (!fn_82898C40(task->data, 0, s->data, 0))
            task->ops->destroy(task, 1);
        else if (!force)
            return 0;
        ep->ops->select(ep, index);
        ep->ops->update(ep, index, s->data);
        fn_82897BE0(s->owner);
        if (force) {
            byte busy = 0;
            if (!skip)
                busy = fn_82897B38(s->owner);
            if (!busy)
                return request(s, s->data);
            return 0;
        }
        block = fn_8265C9E0(0xb8);
        task = block ? fn_8289AA20(block, s, s->data, ep->ops->action.getAt(ep, index), index) : 0;
        fn_82886518(task, -1, -1);
        fn_82898770(s, fn_8240D928(id), 1);
        record(s, task, id, &link3, &pairs[0], &iter);
    } else if (query(s, 2)) {
        ep = query(s, 2);
        if (id != ep->id)
            return 0;
        task = fn_8289BFA8(s);
        if (!task) {
            if (fn_82898C40(ep->data, 0, s->data, 0))
                goto done;
        } else if (!fn_82898C40(task->data, 0, s->data, 0))
            task->ops->destroy(task, 1);
        else if (!force)
            return 0;
        ep->ops->action.get(ep);
        fn_82243568(ep->data, 0, s->data, 0);
        if (force)
            return request(s, s->data);
        block = fn_8265C9E0(0xb8);
        task = block ? fn_8289AA20(block, s, s->data, ep->flag, fn_8240D928(id)) : 0;
        fn_82886518(task, -1, -1);
        fn_82898878(s, 1);
        record(s, task, id, &link2, &pairs[1], &iter);
    } else if (query(s, 4)) {
        ep = query(s, 4);
        task = fn_8289BD98(s, id);
        if (!task) {
            if (fn_828997F0(ep->entries, index, ep->data, index))
                goto done;
        } else if (!fn_82898E38(task->data, 0, ep->data, index))
            task->ops->destroy(task, 1);
        else if (!force)
            return 0;
        ep->ops->action.notify(ep, index);
        fn_82898B18(ep->entries, index, ep->data, index);
        if (force) {
            byte busy = 0;
            if (!skip)
                busy = fn_82897B38(s->owner);
            if (busy)
                return 0;
            block = fn_8265C9E0(0x24);
            return block ? fn_82899780(block, s->manager, s, ep->data, index) : 0;
        }
        block = fn_8265C9E0(0xb8);
        task = block ? fn_8289A718(block, s, ep->data, index, ((byte *)ep)[index + 5], index) : 0;
        fn_82886518(task, -1, -1);
        fn_82898770(s, fn_8240D928(id), 1);
        record(s, task, id, &link1, &pairs[2], &iter);
    }
done:
    return 0;
}
