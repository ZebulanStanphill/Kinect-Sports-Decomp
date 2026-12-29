typedef struct {
    unsigned short stride, capacity, count, available;
    char *begin, *end;
} Buffer_825B7290;

typedef struct {
    int slots[4];
    int pad10;
    void **head;
    char pad18[0x24];
    void *current;
    unsigned char active;
    char pad41[0x23];
    void *pool;
    int pad68[2];
    Buffer_825B7290 *buffer;
    unsigned char ready;
    int index;
} State_825B7290;

typedef void Callback_825B7290(void);
extern void fn_825B3A50(int, Callback_825B7290 *, Callback_825B7290 *, Callback_825B7290 *);
extern State_825B7290 *fn_82569B10(void);
extern void *fn_825BCD10(int, int);
extern Buffer_825B7290 *fn_82522D98(unsigned int);
extern Callback_825B7290 fn_82547EA0;
extern Callback_825B7290 fn_82559818;
extern Callback_825B7290 fn_82559890;
extern Callback_825B7290 fn_8255FC70;
extern Callback_825B7290 fn_82574110;
extern Callback_825B7290 fn_82574180;
extern Callback_825B7290 fn_825741F8;
extern Callback_825B7290 fn_825A4D38;
extern Callback_825B7290 fn_825A4DD0;
extern Callback_825B7290 fn_825E4990;
extern Callback_825B7290 fn_825FD970;
extern Callback_825B7290 fn_8260BEA0;
extern Callback_825B7290 fn_8260BEF0;
extern Callback_825B7290 fn_8260BEF8;
extern Callback_825B7290 fn_8260BF98;
extern Callback_825B7290 fn_8260C000;
extern Callback_825B7290 fn_8260C0D8;
extern Callback_825B7290 fn_8260C0F0;
extern Callback_825B7290 fn_82BA02A8;

void fn_825B7290(void)
{
    State_825B7290 *state;
    Buffer_825B7290 *buffer;
    void **current;

    fn_825B3A50(2, fn_8260BEA0, 0, fn_8260BEF0);
    fn_825B3A50(0x20, fn_8255FC70, 0, fn_82BA02A8);
    fn_825B3A50(1, fn_82547EA0, 0, fn_82BA02A8);
    fn_825B3A50(4, fn_82574110, fn_82574180, fn_825741F8);
    fn_825B3A50(5, fn_825A4D38, 0, fn_825A4DD0);
    fn_825B3A50(8, fn_82559818, 0, fn_82559890);
    fn_825B3A50(0x73, fn_82559818, 0, fn_82559890);
    fn_825B3A50(0x16, fn_825E4990, 0, fn_82BA02A8);
    fn_825B3A50(0x11, fn_825FD970, 0, fn_82BA02A8);
    fn_825B3A50(0xe, fn_8260BEF8, fn_8260C0D8, fn_8260BF98);
    fn_825B3A50(0x61, 0, 0, 0);
    fn_825B3A50(0x41, fn_8260C0D8, 0, fn_82BA02A8);
    fn_825B3A50(0x42, fn_8260C0D8, 0, fn_82BA02A8);
    fn_825B3A50(0x6e, fn_8260C000, fn_8260C0D8, fn_8260C0F0);
    fn_825B3A50(0x6a, 0, 0, 0);

    state = fn_82569B10();
    state->slots[0] = 0;
    state->slots[1] = 0;
    state->slots[2] = 0;
    state->slots[3] = 0;
    fn_82569B10()->pool = fn_825BCD10(0x400, 0x2c);
    current = &fn_82569B10()->current;
    *current = *fn_82569B10()->head;
    fn_82569B10()->active = 0;
    buffer = fn_82522D98(0x2010);
    buffer->count = 0;
    buffer->begin = (char *)(buffer + 1);
    buffer->capacity = 0x400;
    buffer->stride = 8;
    buffer->end = buffer->begin + 0x2000;
    buffer->available = 0x400;
    fn_82569B10()->buffer = buffer;
    fn_82569B10()->ready = 0;
    fn_82569B10()->index = 0;
}
