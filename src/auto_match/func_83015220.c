typedef struct State_83015220 {
    int pad0;
    unsigned int slots[32];     /* 0x04 */
    int count;                  /* 0x84 */
    char pad88[0x94 - 0x88];
    unsigned char flags[5];     /* 0x94 */
} State_83015220;

extern unsigned int lbl_831BC768;

int fn_83015220(State_83015220 *self)
{
    int i;

    self->flags[2] = 0;
    { unsigned char *pFlagsElem = &self->flags[3]; *pFlagsElem = 0; }
    self->flags[4] = 0;
    self->slots[0] = lbl_831BC768;
    self->flags[1] = 0;
    self->count = 0;
    self->flags[0] = 0;
    for (i = 1; i < 32; i++)
        self->slots[i] = 0;
    return 1;
}
