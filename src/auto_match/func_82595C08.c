#include "xdk/vectorintrinsics.h"

typedef struct Scene Scene;

typedef struct Link {
    struct Link *prev, *next;
} Link;
typedef struct Listener Listener;

typedef struct {
    char pad[0x14];
    void (*update)(Listener *, Scene *, float);
} ListenerVt;

struct Listener {
    ListenerVt *vt;
};

typedef struct {
    char pad[0x1c];
    Link *pending;
    char pad20[0x14];
    Scene *scene;
    int pad38[2];
    void *owner;
} List;
typedef struct Item Item;

typedef struct {
    char pad[0x14];
    void (*update)(Item *, Scene *);
} ItemVt;

struct Item {
    ItemVt *vt;
    char pad[0x34];
    int disabled;
    char pad3C[0xb3c - 0x3c];
    float delta, rate;
};

typedef struct {
    Item **begin, **end;
    int pad[2];
    unsigned short count;
} Queue;
typedef struct Hook Hook;

typedef struct {
    char pad[0x18];
    void (*invoke)(Hook *, Scene *);
} HookVt;

struct Hook {
    HookVt *vt;
};

typedef struct {
    Scene *scene;
    char pad4[0x8c];
    Queue queue;
    char padA4[0x30];
    void *owner;
    Hook *hook;
} Group;

typedef struct {
    char pad[0x1c0];
    float duration, elapsed, nextDuration;
    int state;
    char tail[0x20];
} Timer;

typedef struct {
    char pad[0x10];
    Timer timers[2];
    int index;
    char pad3F4[0x10];
    int enabled;
} Timers;

typedef struct {
    char pad[0x1f8];
    void *world;
} Physics;

typedef struct {
    Physics *physics;
    char pad[0x1c];
    __vector4 value;
    int pad30, dirty;
} Motion;

typedef struct {
    char pad[0x44];
    int active;
} Manager;

typedef struct {
    int active, pad;
    char fades[3][0x20];
    float remaining;
} Effects;

typedef struct Node {
    int pad;
    struct Node *next;
} Node;

struct Scene {
    char pad[0x10];
    int mode;
    char pad14[0x64];
    List list;
    char padBC[0x1a8 - 0xbc];
    Timers *timers;
    int pad1AC;
    Motion motion;
    Manager manager;
    char pad238[0x30c - 0x238];
    Group group;
    char pad3E8[0x450 - 0x3e8];
    Effects effects;
    int pad4BC;
    char extra[0x7fc - 0x4c0];
    char objects[0x24];
    float speed, elapsed, time, delta;
    int frame, counter;
    float pause;
    char pad83C[0x10];
    int context, pad850;
    Node *head;
};

typedef struct {
    int id;
    Scene *scene;
    char pad[0x28];
} Slot;
typedef struct Device Device;

typedef struct {
    void (*begin)(Device *);
    int pad;
    void (*end)(Device *);
} DeviceVt;

struct Device {
    DeviceVt *vt;
};

extern float lbl_8327F880[];

extern struct {
    char pad[0x18];
    void (*before)(Scene *);
    void (*after)(Scene *);
} lbl_832659F4;

extern struct {
    char pad[0x28];
    Slot slots[4];
    int padE8;
    Slot *current, *selected;
} lbl_832960A0;

extern Device *lbl_8327F870;
extern void fn_8253D108(Manager *, Scene *);
extern void fn_8253D6D0(Manager *, Scene *);
extern void fn_82D80A30(void *, __vector4 *);
extern void fn_8251DFA0(void *, Scene *);
extern void fn_8257C978(List *);
extern void fn_8257DFF0(void *);
extern void fn_8257CD70(List *, Scene *);
extern void fn_8251DD18(Group *);
extern void fn_8257CED8(List *);
extern void fn_8251DEE8(Group *);
extern void fn_82599958(void *);
extern void fn_8257CC40(List *, Scene *);
extern void fn_8251E0B8(Group *, int);
extern void fn_8253D030(Manager *, Scene *, float);
extern void fn_825269D0(int, Scene *);
extern void fn_82552E78(Node *);
extern void fn_825F81B8(Scene *);
extern void fn_825F8F80(void *, float);
extern void fn_825662E0(Scene *, void *);

static __forceinline float Delta(Scene *scene)
{
    return scene->pause > 0.0f ? 0.0f : scene->speed * lbl_8327F880[5];
}

static __forceinline void Drain(List *list)
{
    Scene *scene = list->scene;
    float dt = Delta(scene);
    Link *link;
    while ((link = list->pending) != 0) {
        Listener *listener = (Listener *)((char *)link - 0x40);
        if (link->prev)
            link->prev->next = link->next;
        if (link->next)
            link->next->prev = link->prev;
        link->prev = 0;
        link->next = 0;
        listener->vt->update(listener, scene, dt);
    }
}

static __forceinline void Process(Group *group)
{
    Queue *queue = &group->queue;
    if (queue->end != group->queue.begin) {
        Scene *scene = group->scene;
        Item **it, **end = group->queue.end;
        for (it = queue->begin; it < end; ++it) {
            Item *item = *it;
            if (!item->disabled) {
                item->delta = item->rate * Delta(scene);
                item->vt->update(item, scene);
            }
        }
        queue->end = group->queue.begin;
        queue->count = 0;
    }
}

static __forceinline void Advance(Timers *timers, float dt)
{
    Timer *timer = &timers->timers[timers->index];
    if (timer->duration > 0.0f) {
        if (!timer->state) {
            timer->state = timers->enabled != 0;
        } else if (timer->state == 1 && !timers->enabled && timer->nextDuration > 0.0f) {
            timer->duration = timer->nextDuration;
            timer->elapsed = 0.0f;
            timer->state = 2;
        }
        if (timer->state)
            timer->elapsed += dt;
    }
}

static __forceinline void UpdateEffects(Effects *effects, float dt)
{
    fn_825F8F80(effects->fades[0], dt);
    fn_825F8F80(effects->fades[1], dt);
    fn_825F8F80(effects->fades[2], dt);
    if (effects->remaining > 0.0f) {
        effects->remaining -= dt;
        if (effects->remaining <= 0.0f) {
            effects->remaining = 0.0f;
            effects->active = 0;
        }
    }
}

void fn_82595C08(Scene *scene)
{
    List *list = &scene->list;
    Group *group = &scene->group;
    float dt;
    Manager *manager;
    Scene *current;
    Node *node;
    int i;
    dt = scene->mode != 1 ? 0.0f : Delta(scene);
    manager = &scene->manager;
    if (manager->active)
        fn_8253D108(manager, scene);
    if (scene->mode == 1 && lbl_832659F4.before)
        lbl_832659F4.before(scene);
    if (scene->mode == 1) {
        Motion *motion;
        void *world;
        Hook *hook;
        Scene *owner;
        fn_8253D6D0(manager, scene);
        motion = &scene->motion;
        if (motion->dirty && (world = motion->physics->world) != 0) {
            __vector4 value = motion->value;
            fn_82D80A30(world, &value);
            motion->dirty = 0;
        }
        owner = group->scene;
        hook = group->hook;
        if (hook)
            hook->vt->invoke(hook, owner);
        fn_8251DFA0(group->owner, owner);
        fn_8257C978(list);
        fn_8257DFF0(scene->list.owner);
        if (lbl_832659F4.after)
            lbl_832659F4.after(scene);
    }
    fn_8257CD70(list, scene);
    fn_8251DD18(group);
    fn_8257CED8(list);
    fn_8251DEE8(group);
    Drain(list);
    Process(group);
    if (scene->mode == 1)
        fn_82599958(scene->objects);
    fn_8257CC40(list, scene);
    fn_8251E0B8(group, 0);
    current = lbl_832960A0.current ? lbl_832960A0.current->scene : 0;
    if (current && &current->context) {
        lbl_8327F870->vt->begin(lbl_8327F870);
        lbl_8327F870->vt->end(lbl_8327F870);
    }
    fn_8253D030(manager, scene, dt);
    if (scene->mode == 1 || scene->mode == 5)
        fn_825269D0(23, scene);
    for (node = scene->head; node; node = node->next)
        fn_82552E78(node);
    fn_825F81B8(scene);
    Advance(scene->timers, dt);
    if (scene->mode == 1) {
        float step = Delta(scene);
        scene->elapsed += step;
        scene->time += step;
        scene->delta += step;
        scene->frame = ++scene->counter;
    }
    for (i = 3; i >= 0; --i) {
        Slot *slot = &lbl_832960A0.slots[i];
        if (slot->scene && lbl_832960A0.selected == slot && slot->scene == scene) {
            UpdateEffects(&scene->effects, scene->delta);
            fn_825662E0(scene, scene->extra);
            break;
        }
    }
}
