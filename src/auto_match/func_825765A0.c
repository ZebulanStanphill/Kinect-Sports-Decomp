void __dcbt(int offset, const void *base);

typedef struct Item_825765A0 Item_825765A0;

typedef struct ItemVtbl_825765A0 {
    void *s0;
    void *s1;
    void *s2;
    void (*update)(Item_825765A0 *, void *, float);
} ItemVtbl_825765A0;

struct Item_825765A0 {
    const ItemVtbl_825765A0 *vt;
};

typedef struct ListNode_825765A0 {
    Item_825765A0 *item;
    struct ListNode_825765A0 *next;
} ListNode_825765A0;

typedef struct Entry_825765A0 {
    char pad00[0xe0];
    unsigned char flagE0;
    unsigned char padE1;
    unsigned char flagE2;
    char padE3[0x190 - 0xe3];
    int flag190;
    float weight194;
    char pad198[0x1d0 - 0x198];
    void *target1D0;
    float timer1D4;
    float lastTime1D8;
    char pad1DC[0x1e4 - 0x1dc];
    struct Entry_825765A0 *next;
} Entry_825765A0;

typedef struct Target_825765A0 {
    char pad00[0x1e8];
    float val1E8;
    float pad1EC;
    float val1F0;
} Target_825765A0;

typedef struct Context_825765A0 {
    char pad00[0x1a8];
    Target_825765A0 *target;
} Context_825765A0;

typedef struct Self_825765A0 {
    char pad00[0xc];
    ListNode_825765A0 *list0C;
    unsigned int pad10;
    ListNode_825765A0 *list14;
    ListNode_825765A0 *list18;
    ListNode_825765A0 *list1C;
    ListNode_825765A0 *list20;
    ListNode_825765A0 *list24;
    unsigned int pad28;
    float lastTime;       /* 0x2c */
    unsigned char active; /* 0x30 */
    char pad31[3];
    float val34;     /* 0x34 */
    float val38;     /* 0x38 */
    float rate3C;    /* 0x3c */
    float rate40;    /* 0x40 */
    float remaining; /* 0x44 */
    char pad48[0x50 - 0x48];
    float blend;     /* 0x50 */
    float blendRate; /* 0x54 */
    char pad58[0x60 - 0x58];
    Entry_825765A0 *head60; /* 0x60 */
    unsigned int pad64;
    Entry_825765A0 *head68; /* 0x68 */
    unsigned int pad6C;
    Entry_825765A0 *head70; /* 0x70 */
    unsigned int pad74;
    Entry_825765A0 *head78; /* 0x78 */
    unsigned int pad7C;
    Item_825765A0 *item80; /* 0x80 */
    Item_825765A0 *item84; /* 0x84 */
    Item_825765A0 *item88; /* 0x88 */
    Item_825765A0 *item8C; /* 0x8c */
    Item_825765A0 *item90; /* 0x90 */
    Item_825765A0 *item94; /* 0x94 */
    Item_825765A0 *item98; /* 0x98 */
    Item_825765A0 *item9C; /* 0x9c */
    Item_825765A0 *itemA0; /* 0xa0 */
    Item_825765A0 *itemA4; /* 0xa4 */
    Item_825765A0 *itemA8; /* 0xa8 */
    unsigned int padAC;
    float checkTime; /* 0xb0 */
} Self_825765A0;

extern void fn_82590DB8(void *, Context_825765A0 *, int);
extern unsigned char fn_82575DF0(Self_825765A0 *, Entry_825765A0 *);
extern void fn_82577330(Self_825765A0 *, float);

static __forceinline void UpdateItem(Item_825765A0 *item, Context_825765A0 *ctx, float time)
{
    if (item != 0) {
        item->vt->update(item, ctx, time);
    }
}

static __forceinline void UpdateList(ListNode_825765A0 *node, Context_825765A0 *ctx, float time)
{
    while (node != 0) {
        if (node->item != 0) {
            node->item->vt->update(node->item, ctx, time);
        }
        node = node->next;
    }
}

void fn_825765A0(Self_825765A0 *self, Context_825765A0 *ctx, float time)
{
    float dt;
    unsigned int bucket;

    if (self->lastTime == 0.0f) {
        dt = 0.0f;
    } else {
        dt = time - self->lastTime;
    }
    self->lastTime = time;

    if (self->active != 0) {
        Target_825765A0 *target = ctx->target;
        float rem = self->remaining;
        if (rem > dt) {
            self->blend += self->blendRate * dt;
            self->val34 += self->rate3C * dt;
            self->val38 += self->rate40 * dt;
            if (self->blend > 1.0f) {
                self->blend = 1.0f;
            }
            if (self->blend < 0.0f) {
                self->blend = 0.0f;
            }
            self->remaining = rem - dt;
        } else {
            float b = self->blend + self->blendRate * rem;
            self->val34 += self->rate3C * rem;
            self->val38 += self->rate40 * rem;
            self->blend = b;
            if (self->blend < 0.5f) {
                self->blend = 0.0f;
            } else {
                self->blend = 1.0f;
            }
            self->remaining = 0.0f;
            self->active = 0;
        }
        target->val1E8 = self->val34;
        target->val1F0 = self->val38;
    }

    UpdateList(self->list0C, ctx, time);
    UpdateItem(self->item90, ctx, time);
    UpdateItem(self->itemA4, ctx, time);

    for (bucket = 0; bucket < 4; bucket++) {
        Entry_825765A0 **head = 0;
        Entry_825765A0 *entry;
        switch (bucket) {
        case 0:
            head = &self->head60;
            break;
        case 1:
            head = &self->head70;
            break;
        case 2:
            head = &self->head68;
            break;
        case 3:
            head = &self->head78;
            break;
        }
        entry = *head;
        while (entry != 0) {
            void *t = entry->target1D0;
            __dcbt(0, t);
            entry->flagE2 = 0;
            if (entry->flag190 != 0 && entry->weight194 > 0.0f && entry->flagE0 == 0) {
                fn_82590DB8(t, ctx, 0);
            }
            if (entry->timer1D4 != -1.0f) {
                entry->timer1D4 -= time - entry->lastTime1D8;
                if (!(entry->timer1D4 > 0.0f)) {
                    Entry_825765A0 *next = entry->next;
                    if (fn_82575DF0(self, entry) != 0) {
                        entry = next;
                        continue;
                    }
                }
            }
            entry->lastTime1D8 = time;
            entry = entry->next;
        }
    }

    UpdateItem(self->item80, ctx, time);
    UpdateItem(self->item84, ctx, time);
    UpdateItem(self->item88, ctx, time);
    UpdateItem(self->item8C, ctx, time);
    UpdateItem(self->item94, ctx, time);
    UpdateItem(self->item98, ctx, time);
    UpdateItem(self->item9C, ctx, time);
    UpdateItem(self->itemA0, ctx, time);
    UpdateItem(self->itemA8, ctx, time);

    UpdateList(self->list14, ctx, time);
    UpdateList(self->list18, ctx, time);
    UpdateList(self->list1C, ctx, time);
    UpdateList(self->list20, ctx, time);
    UpdateList(self->list24, ctx, time);

    if (time - self->checkTime > 10.0f) {
        fn_82577330(self, time);
    }
}
