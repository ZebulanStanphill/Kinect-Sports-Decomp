typedef struct Slot_82475DB8 {
    int state;       /* 0x00 */
    float time;      /* 0x04 */
    float threshold; /* 0x08 */
    float value0c;   /* 0x0c */
    float value10;   /* 0x10 */
    int count;       /* 0x14 */
} Slot_82475DB8;

typedef struct Pair_82475DB8 {
    int count;   /* 0x00 */
    float value; /* 0x04 */
} Pair_82475DB8;

typedef struct Body_82475DB8 {
    unsigned char data[0x50]; /* 0x00 */
    int owner;                /* 0x50 */
    Slot_82475DB8 slots[2];   /* 0x54 */
    Pair_82475DB8 pairs[2];   /* 0x84 */
    int count;                /* 0x94 */
    float value;              /* 0x98 */
} Body_82475DB8;

typedef struct Tracker_82475DB8 {
    void *vt;                   /* 0x00 */
    int kind;                   /* 0x04 */
    int value08;                /* 0x08 */
    float value0c;              /* 0x0c */
    Body_82475DB8 body;         /* 0x10 */
    int index;                  /* 0xac */
    float valueB0;              /* 0xb0 */
    int valueB4;                /* 0xb4 */
    float valueB8;              /* 0xb8 */
    int padBC;
    int owner2;                 /* 0xc0 */
    unsigned char second[0x50]; /* 0xc4 */
} Tracker_82475DB8;

extern char lbl_821BCEAC[];
typedef struct Tuning_82475DB8 {
    char pad0[0x34];
    float threshold; /* 0x34 */
} Tuning_82475DB8;

extern const Tuning_82475DB8 lbl_831C6664;
extern void *memcpy(void *dst, const void *src, unsigned int size);

Tracker_82475DB8 *fn_82475DB8(Tracker_82475DB8 *self, const void *source, int owner)
{
    float zero;
    Body_82475DB8 *body;
    int i;

    self->kind = 2;
    zero = 0.0f;
    self->vt = lbl_821BCEAC;
    self->value0c = zero;
    self->value08 = 0;
    body = &self->body;
    memcpy(body->data, source, 0x50);
    self->valueB0 = zero;
    self->valueB8 = zero;
    self->body.owner = owner;
    self->index = -1;
    self->valueB4 = 0;
    for (i = 0; i < 2; i++) {
        body->slots[i].state = 0;
        body->slots[i].time = zero;
        body->slots[i].threshold = lbl_831C6664.threshold;
        body->slots[i].value0c = zero;
        body->slots[i].value10 = zero;
        body->slots[i].count = 0;
        body->pairs[i].count = 0;
        body->pairs[i].value = zero;
    }
    body->value = zero;
    body->count = 0;
    self->owner2 = owner;
    memcpy(self->second, source, 0x50);
    return self;
}
