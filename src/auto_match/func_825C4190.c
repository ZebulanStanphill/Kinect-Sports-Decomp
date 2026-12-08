typedef struct Config_825C4190 {
    char pad0[0x1A4];
    unsigned char hidden;   /* 0x1a4 */
    unsigned char disabled; /* 0x1a5 */
    unsigned char tracked;  /* 0x1a6 */
} Config_825C4190;

typedef struct Target_825C4190 {
    unsigned char flags[2]; /* 0x00 */
    char pad2[0xE];
    unsigned int state; /* 0x10 */
    float limit;        /* 0x14 */
} Target_825C4190;

typedef struct Item_825C4190 {
    int pad0;
    Config_825C4190 *config; /* 0x04 */
    char pad8[0x7C];
    float distances[2]; /* 0x84 */
    int slot;           /* 0x8c */
} Item_825C4190;

typedef struct Node_825C4190 {
    Item_825C4190 *item;        /* 0x00 */
    struct Node_825C4190 *next; /* 0x04 */
} Node_825C4190;

typedef struct Self_825C4190 {
    int pad0;
    void *owner;                  /* 0x04 */
    Node_825C4190 *head;          /* 0x08 */
    Target_825C4190 **targets[3]; /* 0x0c */
} Self_825C4190;

extern void fn_82575DF0(void *owner, Config_825C4190 *config);
extern void fn_82612D08(Item_825C4190 *item, float time);

static __forceinline unsigned char InRange(Target_825C4190 *target, float time)
{
    unsigned char inRange;

    inRange = 0;
    if (time <= target->limit)
        inRange = 1;
    return inRange;
}

void fn_825C4190(Self_825C4190 *self, float time)
{
    Node_825C4190 *node;
    Target_825C4190 *target;
    unsigned char enabled;
    int i;
    int k;

    node = self->head;
    for (k = 0; k < 3; k++) {
        if (self->targets[k] != 0 && *self->targets[k] != 0) {
            target = *self->targets[k];
            enabled = InRange(target, time) && target->state == 0;
            for (i = 0; i < 2; i++)
                (*self->targets[k])->flags[i] = enabled;
        }
    }
    while (node != 0) {
        if (node->item->config->hidden == 0 && node->item->config->disabled == 0 &&
            node->item->config->tracked != 0) {
            target = *self->targets[node->item->slot];
            if (InRange(target, time) && target->state == 1) {
                for (i = 0; i < 2; i++)
                    (*self->targets[node->item->slot])->flags[i] = 1;
            }
            {
                Item_825C4190 *item = node->item;
                node = node->next;
                fn_82575DF0(self->owner, item->config);
            }
        } else {
            fn_82612D08(node->item, time);
            for (i = 0; i < 2; i++) {
                if (node->item->distances[i] < 9.0e6f)
                    (*self->targets[node->item->slot])->flags[i] = 1;
            }
            node = node->next;
        }
    }
}
