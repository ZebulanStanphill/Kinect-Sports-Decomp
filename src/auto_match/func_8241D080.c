typedef struct Expression_8241D080 Expression_8241D080;

typedef struct List_8241D080 {
    char pad0[4];
    Expression_8241D080 **items; /* 0x04 */
} List_8241D080;

typedef struct Entry_8241D080 {
    char pad0[8];
    List_8241D080 *expressions; /* 0x08 */
    int index;                  /* 0x0c */
    int pending;                /* 0x10 */
    char pad14[0x198];
} Entry_8241D080;

typedef struct Owner_8241D080 {
    char pad0[0xd4];
    void *display; /* 0xd4 */
} Owner_8241D080;

typedef struct State_8241D080 {
    Owner_8241D080 *owner; /* 0x00 */
    char pad4[4];
    Entry_8241D080 *entries; /* 0x08 */
    char padC[0xc];
    int active; /* 0x18 */
    char pad1C[0x214];
    float delay; /* 0x230 */
} State_8241D080;

extern unsigned char fn_82414F58(Expression_8241D080 *expr);
extern unsigned int fn_82415090(Expression_8241D080 *expr);
extern void fn_822939A8(void *display, int index, short *values);

void fn_8241D080(State_8241D080 *self, float dt)
{
    short values[10];

    if (self->delay <= 0.0f && self->entries[self->active].pending != 0) {
        unsigned int i;
        int index;
        for (i = 0; i < 10; ++i) {
            List_8241D080 *list = self->entries[self->active].expressions;
            Expression_8241D080 **items;
            items = list->items;
            if (fn_82414F58(items[i])) {
                unsigned int n;
                unsigned int total = 0;
                for (n = 0; n < i + 1; ++n) {
                    total += fn_82415090(list->items[n]);
                }
                values[i] = (short)total;
            } else {
                values[i] = -1;
            }
        }
        index = self->entries[self->active].index;
        if (index >= 0) {
            fn_822939A8(self->owner->display, index, values);
        }
        self->entries[self->active].pending = 0;
    }
    if (self->delay > 0.0f) {
        self->delay -= dt;
    }
}
