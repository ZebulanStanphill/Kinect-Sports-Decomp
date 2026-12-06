typedef struct ListState_82BF92A8 {
    char pad0[0x18];
    unsigned short count;   /* 0x18 */
    unsigned short head;    /* 0x1A */
    unsigned short tail;    /* 0x1C */
    unsigned short current; /* 0x1E */
    char pad20[0x24 - 0x20];
    unsigned short selected; /* 0x24 */
    char pad26;
    unsigned char dirty; /* 0x27 */
} ListState_82BF92A8;

typedef struct Cursor_82BF92A8 {
    unsigned short reserved0[2];
    unsigned short index; /* 0x4 */
} Cursor_82BF92A8;

typedef struct Links_82BF92A8 {
    unsigned short pad0[0x1000];
    unsigned int values[0x400]; /* 0x2000 */
    unsigned short keys[0x400]; /* 0x3000 */
    unsigned short next[0x400]; /* 0x3800 */
} Links_82BF92A8;

extern ListState_82BF92A8 lbl_8322FD08;
extern Cursor_82BF92A8 lbl_8322FCF8;
extern Links_82BF92A8 lbl_8322BCF8;
extern unsigned short lbl_8322B4F8[0x400];
extern void *memmove(void *dst, const void *src, unsigned int size);

static __forceinline void ShiftArray(char *base, unsigned int position, unsigned int moved,
                                     unsigned int elementSize, int remove)
{
    char *at = base + position * elementSize;
    unsigned int size = moved * elementSize;

    if (remove != 0) {
        memmove(at, at + elementSize, size - elementSize);
    } else {
        memmove(at + elementSize, at, size);
    }
}

void fn_82BF92A8(unsigned int position, int remove)
{
    ListState_82BF92A8 *state = &lbl_8322FD08;
    int delta = remove != 0 ? -1 : 1;
    unsigned int count = state->count;
    unsigned int i;
    unsigned int previous;
    unsigned int next;

    for (i = 0; i < count; i++) {
        next = lbl_8322BCF8.next[i];
        previous = lbl_8322B4F8[i];
        if (next >= position && next < 0xFFF0) {
            lbl_8322BCF8.next[i] = next + delta;
        }
        if (previous >= position && previous < 0xFFF0) {
            lbl_8322B4F8[i] = previous + delta;
        }
    }
    if (state->tail != 0xFFFF) {
        if (state->tail >= position) {
            state->tail += delta;
        }
        if (state->head >= position) {
            state->head += delta;
        }
    }
    if (state->selected != 0xFFFF && state->selected >= position) {
        state->selected += delta;
    }
    if (state->current > position) {
        state->current += delta;
    }
    if (lbl_8322FCF8.index >= position && lbl_8322FCF8.index < count) {
        lbl_8322FCF8.index += delta;
    }
    ShiftArray((char *)lbl_8322BCF8.values, position, count - position, 4, remove);
    ShiftArray((char *)lbl_8322BCF8.keys, position, count - position, 2, remove);
    ShiftArray((char *)lbl_8322BCF8.next, position, count - position, 2, remove);
    ShiftArray((char *)lbl_8322B4F8, position, count - position, 2, remove);
    state->count = count + delta;
    state->dirty = 1;
}
