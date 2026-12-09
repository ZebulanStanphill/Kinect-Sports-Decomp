typedef struct SportName_8225F1B8 {
    char name[32];
} SportName_8225F1B8;

typedef struct Slot_8225F1B8 {
    int pad[9];
    int value; /* 0x24 */
} Slot_8225F1B8;

typedef struct Settings_8225F1B8 {
    int f00, f04, f08, f0c, f10, f14, f18, f1c;
    int f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c;
    int f60, f64, f68;
    SportName_8225F1B8 sports[6]; /* 0x6c */
    Slot_8225F1B8 slots[4];       /* 0x12c */
} Settings_8225F1B8;

static __forceinline void CopyName_8225F1B8(char *dst, const char *src)
{
    char *end = dst + 32;
    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end)
        dst[-1] = 0;
}

void fn_8225F1B8(Settings_8225F1B8 *self)
{
    int i;

    self->f00 = 0;
    self->f04 = -1;
    self->f08 = 3;
    self->f0c = 2;
    self->f10 = 0;
    self->f14 = 1;
    self->f18 = 2;
    self->f1c = 0;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 4;
    self->f2c = 1;
    self->f30 = 0;
    self->f34 = 0;
    self->f38 = 2;
    self->f3c = 2;
    self->f40 = 3;
    self->f44 = 0;
    self->f48 = 0;
    self->f4c = 0;
    self->f50 = -1;
    self->f54 = 0;
    self->f58 = 0;
    self->f5c = 1;
    self->f60 = 1;
    self->f64 = 1;
    self->f68 = 1;
    CopyName_8225F1B8(self->sports[0].name, "volleyball");
    CopyName_8225F1B8(self->sports[1].name, "bowling");
    CopyName_8225F1B8(self->sports[2].name, "athletics");
    CopyName_8225F1B8(self->sports[3].name, "tabletennis");
    CopyName_8225F1B8(self->sports[4].name, "football");
    CopyName_8225F1B8(self->sports[5].name, "boxing");
    for (i = 0; i < 4; i++)
        self->slots[i].value = 0;
}
