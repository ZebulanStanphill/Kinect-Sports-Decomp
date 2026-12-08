typedef struct Waiter_82FF46D8 {
    int pad0;
    unsigned int state;  /* 0x04 */
    int slots[31];       /* 0x08 */
    int count;           /* 0x84 */
    char pad88[0xa4 - 0x88];
    void *event;         /* 0xa4 */
} Waiter_82FF46D8;

extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern int SetEvent(void *event);
extern unsigned int lbl_831BC768;

int fn_82FF46D8(Waiter_82FF46D8 *self)
{
    int result;
    int i;
    unsigned int *p;

    self->event = fn_82A1E6A0(0, 1, 0, 0);
    result = self->event == 0 ? 2 : 1;
    if (result != 1) {
        return result;
    }
    SetEvent(self->event);
    self->count = 0;
    self->state = lbl_831BC768;
        for (i = 0; i < 31; i++) {
        self->slots[i] = 0;
    }
    return 1;
}
