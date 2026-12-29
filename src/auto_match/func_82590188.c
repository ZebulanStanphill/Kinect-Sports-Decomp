#include "xdk/vectorintrinsics.h"

typedef struct {
    int id, type, source, index;
    __vector4 position;
    int flags;
    float weight;
    int count, pad, slot;
    float time;
    int values[4];
    unsigned handle;
} Payload;

typedef struct {
    int flags, index;
    Payload *data;
} Message;
typedef struct Listener Listener;

typedef struct {
    char pad[0x24];
    void (*notify)(Listener *, Message *);
    void (*dispatch)(Listener *, Message *);
} ListenerVt;

struct Listener {
    ListenerVt *vt;
    int pad, type;
};

typedef struct Link {
    struct Link *prev, *next;
} Link;

typedef struct Node {
    struct Node *next, *prev;
    Listener *item;
} Node;

typedef struct {
    Link head;
    char pad[0x20];
    Node *root;
} List;
typedef struct Pass Pass;

typedef struct {
    char pad[8];
    void (*run)(Pass *);
} PassVt;

struct Pass {
    PassVt *vt;
};

typedef struct {
    char pad[0x34];
    int mode;
} Config;

typedef struct {
    char pad[0x14];
    unsigned flags;
    char pad18[0xc];
    void *owner;
    int pad28;
    Config *config;
    char pad30[0xbae4 - 0x30];
    Pass *layers[3][2][4];
    Pass *passes[2], *post[2], *overlay[2], *final[2];
    int padBB64;
    Pass *start[2], *end[2], *setup[2];
    char gap[12];
    Pass *mainPass[2];
    char pad94[8];
    Pass *last[2];
    char padA4[0x18];
    unsigned first;
} Renderer;

typedef struct {
    char pad[0x44];
    int source;
    char pad48[0x30];
    List list;
    char padA4[0x828 - 0xa4];
    float time;
    char pad82C[0x894 - 0x82c];
    void *extra;
    char pad898[0x14];
    Renderer *renderer;
    char pad8B0[0x14];
    int *items;
    char pad8C8[0x93c - 0x8c8];
    void *owner;
} Scene;

typedef void (*Callback)(Scene *, int, int);

typedef struct {
    unsigned __int64 fence;
    char pad[8];
    void *event, *lock;
} Sync;

extern void *lbl_8320A898;
extern void fn_82631C78(void *device, int mode, unsigned start, unsigned count);
extern void fn_82A1E7D8(void *lock);
extern unsigned __int64 fn_82647738(void *device);
extern int SetEvent(void *event);

static __forceinline void Run(Pass *pass)
{
    pass->vt->run(pass);
}

static __forceinline void Signal(Sync *sync)
{
    if (!sync->fence) {
        fn_82A1E7D8(sync->lock);
        sync->fence = fn_82647738(lbl_8320A898);
        SetEvent(sync->event);
    }
}

static __forceinline void Notify(List *list, Message *msg)
{
    Link *link;
    Node *node;
    for (link = list->head.next; link; link = link->next) {
        Listener *listener = (Listener *)((char *)link - 0x38);
        listener->vt->dispatch(listener, msg);
    }
    for (node = list->root->next; node != list->root; node = node->next) {
        Listener *listener = node->item;
        if (listener->type == 2)
            listener->vt->notify(listener, msg);
    }
}

extern int lbl_8327F8A0;
extern Callback lbl_8326C000;
extern void fn_82645EA8(void *device, unsigned mask);
extern void *fn_8258C000(void);
extern void fn_8258C840(void *obj, int index);
extern void fn_82576AD8(void *owner, float time, int index);
extern void fn_82577848(int *items, int index);
extern void fn_825268A8(int mode);

void fn_82590188(Scene *scene, int index)
{
    Message msg;
    Payload data;
    Renderer *r;
    data.id = lbl_8327F8A0;
    data.type = 4;
    data.source = scene->source;
    data.index = index;
    data.position = __VMXGetReg(75);
    data.flags = 0;
    data.weight = 0.0f;
    data.count = 0;
    data.slot = -1;
    data.time = 0.0f;
    data.values[0] = 0;
    data.values[1] = 0;
    data.values[2] = 0;
    data.values[3] = 0;
    data.handle = -1;
    msg.flags = 0;
    msg.index = index;
    msg.data = &data;

    r = scene->renderer;
    if (r->flags & 0x04000000) {
        fn_82631C78(lbl_8320A898, 0, 112, 16);
        Run(r->setup[index]);
    }
    fn_82631C78(lbl_8320A898, 0, 64, 64);
    Run(r->mainPass[index]);
    if (r->flags & 0x20000000) {
        int layer;
        fn_82631C78(lbl_8320A898, 0, r->first, 128 - r->first);
        for (layer = 2; layer >= 0; --layer) {
            int j;
            switch ((unsigned)layer) {
            case 0:
                fn_82645EA8(lbl_8320A898, 3);
                break;
            case 1:
                fn_82645EA8(lbl_8320A898, 12);
                break;
            default:
                fn_82645EA8(lbl_8320A898, 0);
                break;
            }
            for (j = 0; j < 4; ++j)
                Run(r->layers[layer][index][j]);
        }
        fn_82645EA8(lbl_8320A898, 0);
        Run(r->passes[index]);
    }
    fn_82631C78(lbl_8320A898, 0, 64, 64);
    Run(r->overlay[index]);
    fn_8258C840(fn_8258C000(), index);
    fn_82631C78(lbl_8320A898, 0, 40, 88);
    Run(r->last[index]);
    if (r->flags & 0x08000000) {
        Signal((Sync *)((char *)&lbl_8326C000 - 0xb68));
        Run(r->start[index]);
    }
    if (scene->owner)
        fn_82576AD8(scene->owner, scene->time, index);
    if (scene->items[2] > 0)
        fn_82577848(scene->items, index);
    if (lbl_8326C000)
        lbl_8326C000(scene, index, 0);
    Notify(&scene->list, &msg);
    fn_825268A8(1);
}
