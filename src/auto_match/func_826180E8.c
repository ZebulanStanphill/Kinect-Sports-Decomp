typedef struct Name_826180E8 {
    int data[6];
} Name_826180E8;

typedef struct Entry_826180E8 {
    int kind;
    unsigned int name; /* 0x4 */
} Entry_826180E8;

typedef struct Effect_826180E8 {
    char pad0[0x1b0];
    int handle; /* 0x1b0 */
} Effect_826180E8;

typedef struct Node_826180E8 Node_826180E8;

struct Node_826180E8 {
    Effect_826180E8 *effect; /* 0x0 */
    int handle;              /* 0x4 */
    Node_826180E8 *next;     /* 0x8 */
};

typedef struct Owner_826180E8 {
    char pad0[0x10];
    char desc[0x180];  /* 0x10 */
    int group;         /* 0x190 */
} Owner_826180E8;

typedef struct EffectSet_826180E8 {
    void *vtbl;              /* 0x0 */
    Owner_826180E8 *owner;   /* 0x4 */
    void *effects;           /* 0x8 */
    float scale;             /* 0xc */
    float baseScale;         /* 0x10 */
    int group;               /* 0x14 */
    Node_826180E8 *head;     /* 0x18 */
} EffectSet_826180E8;

extern char lbl_821CACDC[];
extern void *lbl_83265A24;
extern const float lbl_82192730[7];

extern unsigned int fn_8251FBA8(void *resource);
extern Name_826180E8 *fn_825200F0(Name_826180E8 *out, unsigned int *name);
extern unsigned char fn_827D6968(void *table, Name_826180E8 *name, int index);
extern Effect_826180E8 *fn_82575FA8(void *effects, unsigned int *name, void *desc, int a, int id, float scale, int b,
                                    float c, int d, int e);
extern Node_826180E8 *fn_82522D98(unsigned int size);

EffectSet_826180E8 *fn_826180E8(EffectSet_826180E8 *self, Owner_826180E8 *owner, Entry_826180E8 *entries,
                                float scale, int id, void *effects)
{
    unsigned int count;
    Entry_826180E8 *entry;
    Node_826180E8 *last;
    Name_826180E8 name;

    self->baseScale = scale;
    self->scale = scale;
    self->effects = effects;
    self->head = 0;
    self->vtbl = lbl_821CACDC;
    self->owner = owner;
    count = fn_8251FBA8(entries) >> 3;
    last = 0;
    if (count != 0) {
        unsigned int left = count;
        float none = lbl_82192730[1];

        entry = entries;
        do {
            if (entry->name != 0) {
                fn_825200F0(&name, &entry->name);
                if (fn_827D6968(lbl_83265A24, &name, -1)) {
                    Effect_826180E8 *effect = fn_82575FA8(effects, &entry->name, self->owner->desc, 1, 0, scale,
                                                          id, none, 0, 0);

                    if (effect != 0) {
                        if (last == 0) {
                            last = fn_82522D98(0xc);
                            self->head = last;
                        } else {
                            last->next = fn_82522D98(0xc);
                            last = last->next;
                        }
                        last->effect = effect;
                        last->handle = effect->handle;
                        last->next = 0;
                    }
                }
            }
            left--;
            entry++;
        } while (left != 0);
    }
    self->group = owner->group;
    return self;
}
