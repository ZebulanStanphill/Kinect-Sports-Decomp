typedef struct Progress_830679A8 {
    char pad0[0x10];
    int total;   /* 0x10 */
    int dots;    /* 0x14 */
    int next;    /* 0x18 */
    int count;   /* 0x1c */
    int printed; /* 0x20 */
} Progress_830679A8;

extern void fn_830676A8(Progress_830679A8 *self, const char *format, ...);

void fn_830679A8(Progress_830679A8 *self)
{
    if (++self->count == self->next) {
        self->printed++;
        self->next = (self->printed + 1) * self->dots / self->total;
        fn_830676A8(self, ".");
    }
}
