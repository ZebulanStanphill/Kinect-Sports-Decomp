typedef struct Cfg_82484BF0 {
    int mode;      /* 0x00 */
    int pad04;     /* 0x04 */
    int state;     /* 0x08 */
    int pad0c[4];  /* 0x0c */
    int f1c;       /* 0x1c */
    int f20;       /* 0x20 */
    int f24;       /* 0x24 */
    int f28;       /* 0x28 */
    int pad2c[12]; /* 0x2c */
    int active;    /* 0x5c */
} Cfg_82484BF0;

typedef struct Slot_82484BF0 {
    char pad0[4];
    int status;
    char pad8[0x418];
} Slot_82484BF0;

typedef struct Obj_82484BF0 {
    char pad0[0xc];
    int fc;
    char pad10[0xc];
    unsigned int f1c;
    char pad20[0x14];
    char name0[0x100];
    char name1[0x100];
    char pad234[0x100];
    char name3[0x100];
    char src0[0x100];
    char src1[0x100];
    char src2[0x100];
    char src3[0x100];
    Slot_82484BF0 slots[4];
} Obj_82484BF0;

extern Cfg_82484BF0 *fn_8225F160(void);
extern void fn_82485850(Obj_82484BF0 *self, char *src);

static __forceinline void CopyStr_82484BF0(char *dst, const char *src, int size)
{
    char *end = dst + size;
    char c;

    do {
        if (dst >= end) {
            break;
        }
        c = *src++;
        *dst++ = c;
    } while (c != 0);
    if (dst == end) {
        dst[-1] = 0;
    }
}

void fn_82484BF0(Obj_82484BF0 *self)
{
    Cfg_82484BF0 *cfg;
    int count;
    int i;

    CopyStr_82484BF0(self->name0, self->src0, 0x100);
    if (self->f1c != 0) {
        self->fc = self->f1c;
    }
    if (fn_8225F160()->mode != 2) {
        CopyStr_82484BF0(self->name1, self->src1, 0x100);
        fn_82485850(self, self->src2);
        CopyStr_82484BF0(self->name3, self->src3, 0x100);
    }
    cfg = fn_8225F160();
    cfg->f1c = 0;
    cfg->f20 = 0;
    cfg->mode = 2;
    cfg->f24 = 0;
    cfg->f28 = 4;
    fn_8225F160()->state = 2;
    count = 0;
    for (i = 0; i < 4; i++) {
        if (self->slots[i].status != 4) {
            count++;
        }
    }
    fn_8225F160()->active = count;
}
