void fn_82379958(int, const void *);
void fn_8237A598(int, int, unsigned);
void fn_8237C400(int, int, int);
float lbl_8218E8E8;

void fn_8237A078(int self, int index, unsigned int state, float angle, float speed, unsigned int action)

{
    int entry;
    int *preferred;
    int side;
    int hasPreferred;
    int *selected;

    entry = index * 0x148 + self;
    side = entry + 0x1dc;
    if (angle >= lbl_8218E8E8) {
        side += 0xa4;
    }
    fn_8237A598(self, side, action);
    fn_8237C400(self, side + 0x48, side + 0x54);
    preferred = (int *)(self + 0xf8);
    if (preferred != (int *)0x0) {
        hasPreferred = *preferred != 0;
    } else {
        hasPreferred = 0;
    }
    selected = hasPreferred ? preferred : (int *)(side + 0x58);
    fn_82379958(self, selected);
    fn_82379958(self, (void *)(side + 0x5c));
    *(float *)(self + 0x2140) = (float)angle;
    *(float *)(self + 0x2144) = (float)speed;
    *(unsigned int *)(self + 0xc8) = 0;
    *(unsigned int *)(self + 0xcc) = 0;
    *(unsigned int *)(self + 0xd0) = 0;
    *(unsigned int *)(self + 0xb8) = 0;
    *(unsigned int *)(self + 0x2130) = 0;
    *(unsigned int *)(self + 0x2134) = 0;
    *(unsigned int *)(self + 0x2138) = 0;
    *(unsigned int *)(self + 0x213c) = state;
}
