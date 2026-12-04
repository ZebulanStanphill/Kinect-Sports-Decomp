/* Spin-then-wait lock: the low 16 bits of state are changed by other
   threads, so the field is volatile (the spin loop rereads it). */
typedef struct S {
    volatile unsigned int state;
    char f4;
    unsigned char spins;
    char pad[0x20 - 6];
    int ev;
} S;

extern void fn_82A1E650(int ev, int timeout);

void fn_82813610(S *s)
{
    unsigned int i;
    for (i = 0; i < s->spins; i++) {
        if ((s->state & 0xffff) == 0) {
            return;
        }
    }
    while ((s->state & 0xffff) != 0) {
        fn_82A1E650(s->ev, -1);
    }
}
