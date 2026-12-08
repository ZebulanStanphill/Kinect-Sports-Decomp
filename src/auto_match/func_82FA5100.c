typedef struct Slot_82FA5100 {
    char pad[0x24];
    char cs[0x1c];
    int f40;
    unsigned int f44;
    int f48;
    int pad2;
} Slot_82FA5100;

extern void *fn_82FA6550(int a, int b, void *buffer);
extern int fn_82FA6408();
extern Slot_82FA5100 *lbl_83264210;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

void *fn_82FA5100(int idx, void *buffer, int size)
{
    void *r;
    Slot_82FA5100 *s;
    if (buffer == 0) {
        return 0;
    }
    s = &lbl_83264210[idx];
    RtlEnterCriticalSection(s->cs);
    r = fn_82FA6550(s->f40, size, buffer);
    if (r != 0) {
        int k = fn_82FA6408() + 8;
        s->f48 += k;
    }
    RtlLeaveCriticalSection(s->cs);
    return r;
}
