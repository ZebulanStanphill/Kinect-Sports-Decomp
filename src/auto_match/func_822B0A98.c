typedef struct Behaviour_822B0A98 Behaviour_822B0A98;

typedef struct BehaviourVtbl_822B0A98 {
    void *slots0[3];
    void (*activate)(Behaviour_822B0A98 *self); /* 0xc */
} BehaviourVtbl_822B0A98;

struct Behaviour_822B0A98 {
    BehaviourVtbl_822B0A98 *vtbl;
    char pad4[0x18];
    unsigned int type; /* 0x1c */
};

typedef struct Entity_822B0A98 {
    char pad0[0x110];
    Behaviour_822B0A98 *behaviour; /* 0x110 */
} Entity_822B0A98;

typedef struct Map_822B0A98 {
    char pad0[8];
    unsigned int size; /* 0x8 */
} Map_822B0A98;

typedef struct Registry_822B0A98 {
    Map_822B0A98 **maps; /* 0x0 */
    char pad4[0xc];
    int current;         /* 0x10 */
} Registry_822B0A98;

typedef struct Tracker_822B0A98 Tracker_822B0A98;

typedef struct TrackerVtbl_822B0A98 {
    void *slots0[0xc8 / 4];
    int (*getMode)(Tracker_822B0A98 *self); /* 0xc8 */
} TrackerVtbl_822B0A98;

struct Tracker_822B0A98 {
    TrackerVtbl_822B0A98 *vtbl;
};

typedef struct Self_822B0A98 {
    char pad0[0xc];
    Registry_822B0A98 *registry; /* 0xc */
    Tracker_822B0A98 *tracker;   /* 0x10 */
} Self_822B0A98;

typedef struct Config_822B0A98 {
    char pad0[4];
    unsigned char enabled; /* 0x4 */
} Config_822B0A98;

extern Config_822B0A98 *lbl_832975B0;

extern Entity_822B0A98 *fn_822ABA88(Map_822B0A98 *map, unsigned int key);
extern void fn_8236BA88(Registry_822B0A98 *registry);
extern void fn_8236A928(Tracker_822B0A98 *tracker, Entity_822B0A98 *entity, int state);
extern Config_822B0A98 *fn_82250A18(void);

static __forceinline Config_822B0A98 *GetConfig(void)
{
    return lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
}

void fn_822B0A98(Self_822B0A98 *self)
{
    Registry_822B0A98 *registry = self->registry;
    unsigned int count = registry->maps[registry->current]->size;
    unsigned int i;
    Entity_822B0A98 *entity;

    if (count != 0) {
        Map_822B0A98 *map = registry->maps[registry->current];

        for (i = 0; i < count; i++) {
            unsigned int type;

            entity = fn_822ABA88(registry->maps[registry->current], i);
            type = fn_822ABA88(map, i)->behaviour->type;
            if (type == 8 || type == 0x18) {
                goto found;
            }
        }
    }
    fn_8236BA88(registry);
    return;

found:
    fn_8236A928(self->tracker, entity, 6);
    if (self->tracker->vtbl->getMode(self->tracker) == 1) {
        if (GetConfig()->enabled != 0) {
            return;
        }
    } else if (GetConfig()->enabled == 0) {
        return;
    }
    entity->behaviour->vtbl->activate(entity->behaviour);
}
