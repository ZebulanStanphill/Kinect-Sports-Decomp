/* Flips the serving side when the rally is idle; when the new receiver's two sides disagree it
   hands the serve to the side that matches. */
typedef struct Side_82375B78 {
    char pad0[0x24];
    int active; /* 0x24 */
    char pad28[0x4];
    int player; /* 0x2c */
    char pad30[0x274];
    int left; /* 0x2a4 */
} Side_82375B78;

typedef struct Entry_82375B78 {
    char pad0[0x8];
    unsigned int sides; /* 0x8 */
} Entry_82375B78;

typedef struct List_82375B78 {
    Entry_82375B78 **items; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_82375B78;

typedef struct Lists_82375B78 {
    List_82375B78 **lists; /* 0x0 */
} Lists_82375B78;

typedef struct Court_82375B78 {
    char pad0[0x160];
    int state; /* 0x160 */
} Court_82375B78;

typedef struct Self_82375B78 {
    char pad0[0x8];
    Lists_82375B78 *teams; /* 0x008 */
    char padC[0x1d8];
    int toggle;     /* 0x1e4 */
    int serveSide;  /* 0x1e8 */
    int courtState; /* 0x1ec */
    char pad1F0[0x14];
    int local; /* 0x204 */
    char pad208[0x58];
    Court_82375B78 *court; /* 0x260 */
    char pad264[0xe4];
    int changed; /* 0x348 */
    char pad34C[0x30c];
    int busy; /* 0x658 */
} Self_82375B78;

extern int fn_82372F88(void);
extern Side_82375B78 *fn_822ABA88(Entry_82375B78 *entry, int key);
extern void fn_82375CA8(Self_82375B78 *self, int player, int flag);

static __forceinline Entry_82375B78 *Current(List_82375B78 *list)
{
    return list->items[list->current];
}

void fn_82375B78(Self_82375B78 *self)
{
    List_82375B78 *list;
    Side_82375B78 *first;
    Side_82375B78 *second;
    int side;
    int busy;

    if (self->local == 0) {
        busy = fn_82372F88() != -1;
    } else {
        busy = self->busy;
    }
    if (busy != 0) {
        return;
    }
    self->changed = 1;
    self->toggle = self->toggle == 0;
    if (self->toggle == 0) {
        side = 1 - self->serveSide;
        self->serveSide = side;
        list = self->teams->lists[self->toggle];
        if (Current(list)->sides > 1) {
            first = fn_822ABA88(Current(list), 0);
            second = fn_822ABA88(Current(list), 1);
            if ((first->active != 0) != (second->active != 0) && (side == 0) != first->left) {
                fn_82375CA8(self, first->player, 1);
            }
        }
    }
    self->courtState = self->court->state;
}
