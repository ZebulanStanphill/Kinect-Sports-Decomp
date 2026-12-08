typedef struct Ref_823AB980 Ref_823AB980;

typedef struct Item_823AB980 {
    unsigned int id; /* 0x0 */
    int pad4;
    unsigned char active; /* 0x8 */
} Item_823AB980;

typedef struct ItemPtr_823AB980 {
    Item_823AB980 *px;
    Ref_823AB980 *rep;
} ItemPtr_823AB980;

typedef struct ItemVec_823AB980 {
    ItemPtr_823AB980 *first;
    ItemPtr_823AB980 *last;
    ItemPtr_823AB980 *end;
    int pad;
} ItemVec_823AB980;

typedef struct Manager_823AB980 Manager_823AB980;

typedef struct ManagerVtbl_823AB980 {
    void *slots[33];
    int (*Contains)(Manager_823AB980 *self, unsigned int id); /* 0x84 */
} ManagerVtbl_823AB980;

struct Manager_823AB980 {
    ManagerVtbl_823AB980 *vt; /* 0x00 */
    int state;                /* 0x04 */
    char pad8[0x6c - 0x8];
    ItemVec_823AB980 pending; /* 0x6c */
    ItemVec_823AB980 queued;  /* 0x7c */
    float timer;              /* 0x8c */
    char pad90[0x9c - 0x90];
    int current; /* 0x9c */
};

typedef struct Context_823AB980 {
    char pad0[0x2dc];
    void *audio; /* 0x2dc */
} Context_823AB980;

extern ItemPtr_823AB980 *fn_82365BD8(ItemPtr_823AB980 *out, ItemPtr_823AB980 *src);
extern void fn_822315A0(Ref_823AB980 *rep);
extern ItemPtr_823AB980 **fn_8256D470(ItemPtr_823AB980 **out, ItemVec_823AB980 *v, ItemPtr_823AB980 *where);
extern void fn_8239FF60(void *audio, int sound);

int fn_823AB980(Manager_823AB980 *self, Context_823AB980 *context, unsigned int id)
{
    ItemPtr_823AB980 *pending;
    ItemPtr_823AB980 *queued;
    ItemPtr_823AB980 item;
    ItemPtr_823AB980 *next;

    if (self->vt->Contains(self, id) == 0) {
        return 1;
    }
    for (pending = self->pending.first; pending != self->pending.last; pending++) {
        if (pending->px->id == id) {
            break;
        }
    }
    for (queued = self->queued.first; queued != self->queued.last; queued++) {
        if (queued->px->id == id) {
            break;
        }
    }
    if (pending != self->pending.last) {
        fn_82365BD8(&item, pending);
        if (item.px->active) {
            self->current = 0;
            fn_8239FF60(context->audio, 0x1b);
            fn_8256D470(&next, &self->pending, pending);
            if (self->timer <= 0.0f) {
                self->state = 2;
            }
        }
        if (item.rep != 0) {
            fn_822315A0(item.rep);
        }
        return 1;
    }
    if (queued != self->queued.last) {
        fn_82365BD8(&item, queued);
        if (!item.px->active) {
            fn_8256D470(&next, &self->queued, queued);
            if (self->timer <= 0.0f) {
                self->state = 2;
            }
            if (item.rep != 0) {
                fn_822315A0(item.rep);
            }
            return 1;
        }
        if (item.rep != 0) {
            fn_822315A0(item.rep);
        }
    }
    return 0;
}
