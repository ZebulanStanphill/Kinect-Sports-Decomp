typedef struct Event_82572D18 {
    unsigned int owner;
    unsigned int id;
    unsigned int pad8;
} Event_82572D18;

typedef struct Big_82572D18 {
    char pad0[0x40];
    unsigned int owner; /* 0x40 */
    char pad44[8];
    unsigned int ownId; /* 0x4c */
    unsigned int id;    /* 0x50 */
    char pad54[0xc];
} Big_82572D18;

typedef struct Small_82572D18 {
    char pad0[0x40];
    unsigned int owner; /* 0x40 */
    unsigned int ownId; /* 0x44 */
    unsigned int id;    /* 0x48 */
    char pad4c[4];
} Small_82572D18;

typedef struct BigVec_82572D18 {
    Big_82572D18 *first;
    Big_82572D18 *last;
    Big_82572D18 *end;
    int pad[2];
} BigVec_82572D18;

typedef struct SmallVec_82572D18 {
    Small_82572D18 *first;
    Small_82572D18 *last;
    Small_82572D18 *end;
    int pad[2];
} SmallVec_82572D18;

typedef struct Slot_82572D18 {
    unsigned int owner; /* 0x00 */
    char pad4[8];
    unsigned int ownId; /* 0x0c */
    unsigned int id;    /* 0x10 */
    char pad14[0xc];
    unsigned char active; /* 0x20 */
    char pad21[0x4f];
} Slot_82572D18;

typedef struct Self_82572D18 {
    int pad0;
    BigVec_82572D18 big0;     /* 0x04 */
    BigVec_82572D18 big1;     /* 0x18 */
    SmallVec_82572D18 small0; /* 0x2c */
    SmallVec_82572D18 small1; /* 0x40 */
    char pad54[0x4c];
    Slot_82572D18 slot0; /* 0xa0 */
    Slot_82572D18 slot1; /* 0x110 */
} Self_82572D18;

extern void fn_8251E5A0(void *vec, void *where);

void fn_82572D18(Self_82572D18 *self, unsigned int owner, Event_82572D18 *first, Event_82572D18 *last)
{
    Event_82572D18 *ev;
    Big_82572D18 *b;
    Big_82572D18 *bend;
    Small_82572D18 *s;
    Small_82572D18 *send;

    for (ev = first; ev < last; ev++) {
        if (owner == ev->owner) {
            if (self->slot0.active != 0 && self->slot0.owner != 0 && self->slot0.ownId == ev->id) {
                self->slot0.active = 0;
                self->slot0.owner = 0;
            }
            if (self->slot1.active != 0 && self->slot1.owner != 0 && self->slot1.ownId == ev->id) {
                self->slot1.active = 0;
                self->slot1.owner = 0;
            }
            for (b = self->big0.first, bend = self->big0.last; b < bend; b++) {
                if (b->ownId == ev->id) {
                    fn_8251E5A0(&self->big0, b);
                    b--;
                    bend--;
                }
            }
            for (b = self->big1.first, bend = self->big1.last; b < bend; b++) {
                if (b->ownId == ev->id) {
                    fn_8251E5A0(&self->big1, b);
                    b--;
                    bend--;
                }
            }
            for (s = self->small0.first, send = self->small0.last; s < send; s++) {
                if (s->ownId == ev->id) {
                    fn_8251E5A0(&self->small0, s);
                    s--;
                    send--;
                }
            }
            for (s = self->small1.first, send = self->small1.last; s < send; s++) {
                if (s->ownId == ev->id) {
                    fn_8251E5A0(&self->small1, s);
                    s--;
                    send--;
                }
            }
        } else {
            if (self->slot0.owner != 0 && self->slot0.owner == ev->owner && self->slot0.id == ev->id) {
                self->slot0.active = 0;
                self->slot0.owner = 0;
            }
            if (self->slot1.owner != 0 && self->slot1.owner == ev->owner && self->slot1.id == ev->id) {
                self->slot1.active = 0;
                self->slot1.owner = 0;
            }
            for (b = self->big0.first, bend = self->big0.last; b < bend; b++) {
                if (b->owner == ev->owner && b->id == ev->id) {
                    fn_8251E5A0(&self->big0, b);
                    b--;
                    bend--;
                }
            }
            for (b = self->big1.first, bend = self->big1.last; b < bend; b++) {
                if (b->owner == ev->owner && b->id == ev->id) {
                    fn_8251E5A0(&self->big1, b);
                    b--;
                    bend--;
                }
            }
            for (s = self->small0.first, send = self->small0.last; s < send; s++) {
                if (s->owner == ev->owner && s->id == ev->id) {
                    fn_8251E5A0(&self->small0, s);
                    s--;
                    send--;
                }
            }
            for (s = self->small1.first, send = self->small1.last; s < send; s++) {
                if (s->owner == ev->owner && s->id == ev->id) {
                    fn_8251E5A0(&self->small1, s);
                    s--;
                    send--;
                }
            }
        }
    }
}
