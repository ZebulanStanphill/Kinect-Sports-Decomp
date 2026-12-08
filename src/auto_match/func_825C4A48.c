typedef struct Def_825C4A48 {
    char pad0[0x18];
    int frameCount; /* 0x18 */
    char pad1c[0x68];
    int loaded; /* 0x84 */
} Def_825C4A48;

typedef struct Entry_825C4A48 {
    Def_825C4A48 *def;           /* 0x0 */
    int refs;                    /* 0x4 */
    struct Entry_825C4A48 *next; /* 0x8 */
} Entry_825C4A48;

typedef struct Resource_825C4A48 {
    char pad0[0x10];
    int unique; /* 0x10 */
    char pad14[0x98];
    float scale; /* 0xac */
    char padB0[0x28];
    int layer; /* 0xd8 */
} Resource_825C4A48;

typedef struct Node_825C4A48 {
    void *instance;              /* 0x00 */
    float time;                  /* 0x04 */
    float scale;                 /* 0x08 */
    int layer;                   /* 0x0c */
    Entry_825C4A48 *entry;       /* 0x10 */
    struct Node_825C4A48 *next;  /* 0x14 */
} Node_825C4A48;

typedef struct Manager_825C4A48 {
    char pad0[0x8];
    Node_825C4A48 *nodes;     /* 0x08 */
    Entry_825C4A48 *entries;  /* 0x0c */
    unsigned int memoryUsed;  /* 0x10 */
    int context;              /* 0x14 */
} Manager_825C4A48;

extern unsigned char fn_825C4F40(Resource_825C4A48 *resource, Def_825C4A48 *def);
extern Def_825C4A48 *fn_825F1500(Resource_825C4A48 *resource);
extern void *fn_82522D98(unsigned int size);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82616B30(void *mem, int owner, Def_825C4A48 *def, Resource_825C4A48 *resource,
                         float time, int flags, int context);

void *fn_825C4A48(Manager_825C4A48 *self, Resource_825C4A48 *resource, int owner, float time,
                  int flags)
{
    Entry_825C4A48 *entry;
    Def_825C4A48 *def;
    void *mem;
    void *instance;
    Node_825C4A48 *node;

    if (self->memoryUsed > 0x100000) {
        return 0;
    }
    entry = self->entries;
    if (resource->unique == 0) {
        for (; entry != 0; entry = entry->next) {
            def = entry->def;
            if (entry->def->loaded != 0 && fn_825C4F40(resource, def)) {
                entry->refs++;
                if (def != 0) {
                    goto create;
                }
                break;
            }
        }
    }
    def = fn_825F1500(resource);
    if (def == 0) {
        return 0;
    }
    entry = (Entry_825C4A48 *)fn_82522D98(0xc);
    entry->def = def;
    entry->refs = 1;
    entry->next = self->entries;
    self->entries = entry;
    self->memoryUsed += def->frameCount * 0x120;
create:
    mem = fn_8265C9E0(0xd0);
    if (mem != 0) {
        instance = fn_82616B30(mem, owner, def, resource, time, flags, self->context);
    } else {
        instance = 0;
    }
    node = (Node_825C4A48 *)fn_82522D98(0x18);
    node->time = time;
    node->instance = instance;
    node->scale = resource->scale;
    node->layer = resource->layer;
    node->entry = entry;
    node->next = self->nodes;
    self->nodes = node;
    return instance;
}
