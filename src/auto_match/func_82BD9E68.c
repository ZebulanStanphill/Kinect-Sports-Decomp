typedef struct Item_82BD9E68 Item_82BD9E68;

typedef struct ItemVtbl_82BD9E68 {
    void *slot0;
    void (*release)(Item_82BD9E68 *self); /* 0x4 */
} ItemVtbl_82BD9E68;

struct Item_82BD9E68 {
    ItemVtbl_82BD9E68 *vt;
};

typedef struct Value_82BD9E68 {
    int kind;    /* 0x0 */
    void *value; /* 0x4 */
} Value_82BD9E68;

typedef struct Desc_82BD9E68 {
    int type;              /* 0x0 */
    Value_82BD9E68 *value; /* 0x4 */
} Desc_82BD9E68;

typedef struct Target_82BD9E68 Target_82BD9E68;

typedef struct TargetVtbl_82BD9E68 {
    void *slot0;
    int (*apply)(Target_82BD9E68 *self, Desc_82BD9E68 *desc); /* 0x4 */
    int (*reset)(Target_82BD9E68 *self, int arg);             /* 0x8 */
    void *slots[9];
    int (*setLevel)(Target_82BD9E68 *self, float level, int arg); /* 0x30 */
    void *slots34[5];
    void (*release)(Target_82BD9E68 *self); /* 0x48 */
} TargetVtbl_82BD9E68;

struct Target_82BD9E68 {
    TargetVtbl_82BD9E68 *vt;
};

typedef struct Self_82BD9E68 {
    char pad[0xc];
    Item_82BD9E68 *items[2];  /* 0xc */
    unsigned int itemCount;   /* 0x14 */
    void *buffers[2];         /* 0x18 */
    unsigned int bufferCount; /* 0x20 */
    char pad24[0x24];
    Target_82BD9E68 *target; /* 0x48 */
    unsigned int pending;    /* 0x4c */
    Target_82BD9E68 *source; /* 0x50 */
} Self_82BD9E68;

extern void fn_8265C990(void *p, unsigned int tag);
extern void fn_82BD7D68(void *buffer);

void fn_82BD9E68(Self_82BD9E68 *self)
{
    Value_82BD9E68 value = {0};
    Desc_82BD9E68 desc = {1, &value};
    unsigned int i;

    if (self != 0) {
        for (i = 0; i < self->bufferCount; i++) {
            fn_82BD7D68(self->buffers[i]);
            self->buffers[i] = 0;
        }
        for (i = 0; i < self->itemCount; i++) {
            self->items[i]->vt->release(self->items[i]);
            self->items[i] = 0;
        }
        if (self->pending != 0) {
            if (self->target != 0) {
                self->target->vt->setLevel(self->target, 0.0f, 0);
                self->target->vt->reset(self->target, 0);
                value.value = self->source;
                self->target->vt->apply(self->target, &desc);
            }
            self->pending = 0;
        }
        if (self->target != 0) {
            self->target->vt->release(self->target);
            self->target = 0;
        }
        if (self->source != 0) {
            self->source->vt->release(self->source);
            self->source = 0;
        }
        fn_8265C990(self, 0x618a8010);
    }
}
