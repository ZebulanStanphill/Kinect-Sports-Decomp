typedef struct State_82C531B8 {
    char pad00[0x198];
    int mode;
    int xBits;
    int yBits;
    int xStep;
    int yStep;
    int xMask;
    int yMask;
} State_82C531B8;

extern const int lbl_820FC060[4];
extern const int lbl_820FC070[10];

void fn_82C531B8(State_82C531B8 *self, int mode)
{
    int xBits;
    int yBits;
    int xStep;
    int yStep;

    self->mode = mode;
    self->xBits = lbl_820FC060[mode];
    self->yBits = lbl_820FC070[mode];
    xBits = self->xBits;
    yBits = self->yBits;
    xStep = 1 << (xBits - 1);
    yStep = 1 << (yBits - 1);
    self->xStep = xStep;
    self->yStep = yStep;
    self->xMask = 2 * xStep - 1;
    self->yMask = 2 * yStep - 1;
}
