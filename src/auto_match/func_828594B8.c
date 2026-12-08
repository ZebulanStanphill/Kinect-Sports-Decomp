typedef struct {
    int id;
    int kind;
    unsigned char state[0xa8];
    unsigned char view[0x28];
} Entry_828594B8;

typedef struct {
    unsigned short count;
    unsigned short capacity;
    unsigned char flag;
    Entry_828594B8 *entries;
} Table_828594B8;

extern Table_828594B8 lbl_83211320;
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_828611B8(void *out, void *arg, int w, int h, void *state);

void fn_828594B8(void *arg, const void *state)
{
    int i;
    Entry_828594B8 *entries = lbl_83211320.entries;
    memcpy(entries[0].state, state, 0xa8);
    for (i = 1; i < lbl_83211320.count; i++) {
        Entry_828594B8 *e = &entries[i];
        memcpy(e->state, state, 0xa8);
        fn_828611B8(e->view, arg, 0xf0, 0xf0, e->state);
        entries = lbl_83211320.entries;
    }
}
