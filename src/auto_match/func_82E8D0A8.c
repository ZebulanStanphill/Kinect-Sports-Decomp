typedef struct Ctx_82E8D0A8 Ctx_82E8D0A8;
typedef int (*Fn_82E8D0A8)(Ctx_82E8D0A8 *);

struct Ctx_82E8D0A8 {
    char pad0[0x2a4];
    int f2a4;
    char pad1[0x2d0 - 0x2a8];
    int width;
    char pad2[0x588 - 0x2d4];
    int f588;
    char pad3[0x618 - 0x58c];
    int f618;
    char pad4[0x634 - 0x61c];
    int f634;
    int f638;
    char pad5[0x69c - 0x63c];
    int firstRow;
    int secondRow;
    char pad6[0x84c - 0x6a4];
    int f84c;
    char pad7[0x9f4 - 0x850];
    short *vectors;
    char pad8[0xa04 - 0x9f8];
    int fa04;
    char pad9[0xa1c - 0xa08];
    int level;
    int defaultLevel;
    char pad10[0xa3c - 0xa24];
    int forcedLevel;
    int maxLevel;
    int minLevel;
    int minLevelA;
    int minLevelB;
    char pad11[0xa58 - 0xa50];
    int fa58;
    char pad12[0x1a80 - 0xa5c];
    int f1a80;
    char pad13[0x1acc - 0x1a84];
    int f1acc;
    char pad14[0x1b90 - 0x1ad0];
    Fn_82E8D0A8 f1b90;
    char pad15[0x1be4 - 0x1b94];
    int f1be4;
    char pad16[0x200c - 0x1be8];
    int f200c;
    char pad17[0x4c00 - 0x2010];
    int f4c00;
    char pad18[0x51a4 - 0x4c04];
    int f51a4;
    char pad19[0x6d54 - 0x51a8];
    int f6d54;
    char pad20[0x6d64 - 0x6d58];
    int f6d64;
    char pad21[0x6d6c - 0x6d68];
    int f6d6c;
    char pad22[0x6de4 - 0x6d70];
    int f6de4;
    char pad23[0x7b38 - 0x6de8];
    int f7b38;
};

extern void fn_82F00430(Ctx_82E8D0A8 *c);
extern void fn_82E83AC0(Ctx_82E8D0A8 *c, int a);
extern void fn_82F1DDA0(Ctx_82E8D0A8 *c, int a);
extern int fn_82EF6A40(Ctx_82E8D0A8 *c, int a);
extern void fn_82E859B0(Ctx_82E8D0A8 *c, int a);
extern unsigned int fn_82F65350(void);
extern void fn_82E86EF8(Ctx_82E8D0A8 *c, int a);
extern void fn_82E85268(Ctx_82E8D0A8 *c, int *a, int *b, int d, int e);
extern void fn_82E85448(Ctx_82E8D0A8 *c, int a, int b);
extern void fn_82F0F9A0(Ctx_82E8D0A8 *c, int a);
extern void fn_82E89640(Ctx_82E8D0A8 *c, int a);

void fn_82E8D0A8(Ctx_82E8D0A8 *c, int allowSkip)
{
    Ctx_82E8D0A8 *self = c;
    short fill;
    int params[2];
    unsigned int i;

    fn_82F00430(self);
    fn_82E83AC0(self, self->f2a4);
    fn_82F1DDA0(self, self->f588);
    self->f51a4 = fn_82EF6A40(self, self->f588);
    if (self->f7b38 != 0 || self->f6d54 == 0) {
        fn_82E859B0(self, self->f7b38);
    }
    if (self->fa58 == 0) {
        self->level = self->defaultLevel;
    }
    if (self->forcedLevel != -1) {
        self->level = self->forcedLevel;
    }
    if (self->fa04 != 0) {
        if (self->f1a80 != 0) {
            self->level = fn_82F65350() & 3;
        }
        if (self->level > self->maxLevel) {
            self->level = self->maxLevel;
        }
        if (self->f7b38 != 0) {
            if (self->f6de4 == 0) {
                if (self->level < self->minLevelA)
                    self->level = self->minLevelA;
            } else {
                if (self->level < self->minLevelB)
                    self->level = self->minLevelB;
            }
        } else {
            if (self->level < self->minLevel)
                self->level = self->minLevel;
        }
        if (self->level > self->maxLevel) {
            self->level = self->maxLevel;
        }
        fn_82E86EF8(self, self->level);
    }
    params[0] = 0;
    params[1] = 0;
    fn_82E85268(self, &params[0], &params[1], self->f1acc, self->f84c);
    fn_82E85448(self, params[0], params[1] == 7);
    self->f6d6c = 1;
    if (self->f6d54 == 0) {
        self->f200c = self->f618 != 0 ? self->f634 : self->f638;
    }
    self->f4c00 = self->f1b90(self);
    if (self->firstRow >= 0 && self->secondRow >= 0) {
        if (self->f6d64 != 0) {
            fill = 0;
        } else {
            fill = (short)(self->f6de4 != 0 ? -1 : 1);
        }
        for (i = 0; i < (unsigned int)self->width * 2; i++) {
            if (self->vectors[self->firstRow * self->width * 4 + i] != 0x4000) {
                self->vectors[self->firstRow * self->width * 4 + i] = fill;
            }
            if (self->vectors[(self->firstRow * 2 + 1) * self->width * 2 + i] != 0x4000) {
                self->vectors[(self->firstRow * 2 + 1) * self->width * 2 + i] = fill;
            }
            if (self->vectors[self->secondRow * self->width * 4 + i] != 0x4000) {
                self->vectors[self->secondRow * self->width * 4 + i] = fill;
            }
            if (self->vectors[(self->secondRow * 2 + 1) * self->width * 2 + i] != 0x4000) {
                self->vectors[(self->secondRow * 2 + 1) * self->width * 2 + i] = fill;
            }
        }
    }
    if (self->f1be4 == 0 || allowSkip == 0) {
        fn_82F0F9A0(self, 1);
        fn_82E89640(self, self->f2a4);
    }
    fn_82F00430(self);
}
