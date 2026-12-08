typedef struct Desc_824C1930 {
    int kind;           /* 0x00 */
    char pad4[0x20];
    int mode;           /* 0x24 */
    int f28;            /* 0x28 */
    int bits;           /* 0x2c */
    int enabled;        /* 0x30 */
} Desc_824C1930;

typedef struct Slot_824C1930 {
    int type;                /* 0x00 */
    unsigned char active;    /* 0x04 */
    char pad5[7];
    char target[0x40];       /* 0x0c */
    unsigned char hasDesc;   /* 0x4c */
    unsigned char f4d;       /* 0x4d */
    char pad4e[2];
    int f50;                 /* 0x50 */
    unsigned char ready;     /* 0x54 */
} Slot_824C1930;

typedef struct Self_824C1930 {
    Desc_824C1930 *desc;     /* 0x00 */
    Slot_824C1930 *slot;     /* 0x04 */
    int id;                  /* 0x08 */
    int type;                /* 0x0c */
    unsigned int retriesB;   /* 0x10 */
    unsigned int retriesA;   /* 0x14 */
    int failedB;             /* 0x18 */
    int failedA;             /* 0x1c */
} Self_824C1930;

extern unsigned int lbl_83265988;
extern unsigned char lbl_832659D4;
extern int lbl_83265A58;
extern unsigned int lbl_83265A5C;

extern int fn_823AB470(unsigned int p);
extern unsigned int fn_828EB518(int index);
extern void fn_82593A50(unsigned int p);
extern void fn_82512308(void);
extern void *fn_828BB4B8(void *buf, int id);
extern void fn_82519EF0(Desc_824C1930 *desc, void *info);
extern void fn_82521120(Slot_824C1930 *slot);
extern void fn_8251A108(void *target, Desc_824C1930 *desc);

static __forceinline unsigned char IsState(unsigned int session, int state)
{
    if (fn_823AB470(session) == state) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int GetSession(unsigned int index)
{
    if (index == 0xff) {
        return lbl_83265988;
    }
    return fn_828EB518(index);
}

void fn_824C1930(Self_824C1930 *self)
{
    unsigned int session;
    unsigned int found;
    int i;
    Slot_824C1930 *slot;
    Desc_824C1930 *desc;
    int type;
    char buf[8];

    session = lbl_83265988;
    i = 0;
    self->failedB = 0;
    self->failedA = 0;
    if (session != 0 && (self->type != 2 || IsState(session, 2))) {
        self->retriesB = 0;
        if (self->retriesA == 0) {
            self->failedA = 1;
        } else {
            fn_82519EF0(self->desc, fn_828BB4B8(buf, self->id));
            self->desc->kind = 0;
            self->desc->mode = 2;
            self->desc->f28 = 0;
            self->desc->bits = 8;
            self->desc->enabled = 1;
            slot = self->slot;
            desc = self->desc;
            type = self->type;
            fn_82521120(slot);
            slot->type = type;
            slot->ready = 1;
            slot->active = 1;
            slot->f4d = 0;
            slot->f50 = 0;
            if (desc != 0) {
                slot->hasDesc = 1;
                fn_8251A108(slot->target, desc);
            } else {
                slot->hasDesc = 0;
            }
            self->retriesA--;
        }
    } else if (lbl_832659D4 == 0 && lbl_83265A58 != 1 && lbl_83265A5C == 0) {
        if (self->retriesB == 0) {
            self->failedB = 1;
        } else {
            if (session == 0) {
                do {
                    found = GetSession(i);
                    if (found != 0) {
                        fn_82593A50(found);
                        break;
                    }
                    i++;
                } while (i < 4);
            } else {
                fn_82512308();
            }
            self->retriesB--;
        }
    }
}
