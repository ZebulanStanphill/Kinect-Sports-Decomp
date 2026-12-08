typedef struct Model_8260E528 {
    char pad0[0xd4];
    unsigned char nibbles[0x10]; /* 0xd4: four bits per slot */
} Model_8260E528;

typedef struct Obj_8260E528 {
    char pad0[0x300];
    float timer; /* 0x300 */
    char pad304[0x5bc];
    Model_8260E528 *model; /* 0x8c0 */
} Obj_8260E528;

typedef struct Entry_8260E528 {
    char pad0[0x10];
    Obj_8260E528 *obj;
    char pad14[0x1c];
} Entry_8260E528;

typedef struct Owner_8260E528 {
    char pad0[0xd8];
    Entry_8260E528 *entries;
} Owner_8260E528;

typedef struct Msg_8260E528 {
    char pad0[0x10];
    unsigned char id;    /* 0x10 */
    char pad11[3];
    float scale;         /* 0x14 */
    int setSlot;         /* 0x18 */
    unsigned char slot;  /* 0x1c */
    unsigned char value; /* 0x1d */
} Msg_8260E528;

extern int fn_82569980(Owner_8260E528 *owner, unsigned char id);
extern void fn_8252CAF8(Obj_8260E528 *obj, unsigned char slot, unsigned char value);
extern int fn_8261D908(Obj_8260E528 *obj, float scale, float *timer);

static __forceinline unsigned char GetSlot(Obj_8260E528 *obj, unsigned char slot)
{
    Model_8260E528 *model = obj->model;

    if (model == 0) {
        return 0;
    }
    return (model->nibbles[(slot * 4) / 8] >> (unsigned char)((slot * 4) % 8)) & 0xf;
}

void fn_8260E528(Owner_8260E528 *owner, int unused, Msg_8260E528 *msg, int unused2, int state)
{
    int idx;
    Obj_8260E528 *obj;

    idx = fn_82569980(owner, msg->id);
    if (idx == -1) {
        return;
    }
    obj = owner->entries[idx].obj;
    if (obj == 0) {
        return;
    }
    switch (state) {
    case 0:
        obj->timer = 0.0f;
        break;
    case 2: {
        float *timer = &obj->timer;
        int old = 0;

        if (msg->setSlot != 0) {
            old = GetSlot(obj, msg->slot);
            fn_8252CAF8(obj, msg->slot, msg->value);
        }
        fn_8261D908(obj, msg->scale, timer);
        if (msg->setSlot != 0) {
            fn_8252CAF8(obj, msg->slot, (unsigned char)old);
        }
        break;
    }
    }
}
