typedef struct Object_828B8408 {
    void *vtbl;
    char base[0x34];
    unsigned char flags[8]; /* 0x38 */
    int a;                  /* 0x40 */
    int b;                  /* 0x44 */
    int c;                  /* 0x48 */
    unsigned char done;     /* 0x4c */
    void *child;            /* 0x50 */
} Object_828B8408;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_828B7E20(Object_828B8408 *self, int p2, int p5, int p7);
extern void *fn_828ED4C0(void *memory);
extern char lbl_820252D0[];

Object_828B8408 *fn_828B8408(Object_828B8408 *self, int p2, int a, int b, int p5, int c, int p7)
{
    void *memory;
    int i;

    fn_828B7E20(self, p2, p5, p7);
    self->vtbl = lbl_820252D0;
    {
        unsigned char *flag = self->flags;

        for (i = 8; i != 0; i--) {
            *flag++ = 0;
        }
    }
    self->a = a;
    self->b = b;
    self->c = c;
    self->done = 0;
    memory = fn_8265C9E0(0x448);
    self->child = memory != 0 ? fn_828ED4C0(memory) : 0;
    return self;
}
