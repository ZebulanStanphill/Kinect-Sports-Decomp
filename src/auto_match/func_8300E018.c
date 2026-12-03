typedef struct Info_8300E018 {
    char pad00[0xc];
    unsigned int key; /* 0x0c */
} Info_8300E018;

typedef struct Res_8300E018 {
    Info_8300E018 *info;
} Res_8300E018;

typedef struct Item_8300E018 {
    char pad00[8];
    void *res; /* 0x08 */
} Item_8300E018;

typedef struct Holder_8300E018 {
    char pad00[0xfc];
    Item_8300E018 *item; /* 0xfc */
} Holder_8300E018;

typedef struct Link_8300E018 {
    char pad00[0x14];
    Holder_8300E018 *holder; /* 0x14 */
} Link_8300E018;

typedef struct Event_8300E018 {
    char pad00[4];
    Link_8300E018 *link; /* 0x04 */
    char pad08[0x398];
    void *pending;           /* 0x3a0 */
    unsigned char immediate; /* 0x3a4 */
} Event_8300E018;

extern Res_8300E018 *fn_82FEFD50(void *res);
extern void *fn_8300DB40(void *self, unsigned int key);
extern unsigned int fn_8300D348(void *self, void *res);
extern void fn_83036A08(void *target, Event_8300E018 *event, unsigned int slot);
extern void fn_83036ED0(void *target, Event_8300E018 *event, unsigned int slot);

void fn_8300E018(void *self, Event_8300E018 *event)
{
    Holder_8300E018 *holder = event->link->holder;
    void *res;
    Res_8300E018 *found;
    void *target;
    unsigned int slot;

    if (holder != 0) {
        res = holder->item->res;
    } else {
        res = 0;
    }
    found = fn_82FEFD50(res);
    if (found != 0) {
        target = fn_8300DB40(self, found->info->key);
        if (target != 0) {
            slot = fn_8300D348(self, res);
            if (event->immediate != 0) {
                fn_83036ED0(target, event, slot);
            } else if (event->pending != 0) {
                fn_83036A08(target, event, slot);
            }
        }
    }
}
