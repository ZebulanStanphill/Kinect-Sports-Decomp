void *memmove(void *, const void *, unsigned int);

typedef struct Slot_82485BD8 {
    int status;        /* 0x00 */
    int f04;           /* 0x04 */
    int f08;           /* 0x08 */
    char pad0c[0x414]; /* 0x420 bytes total */
} Slot_82485BD8;

typedef struct Self_82485BD8 {
    char pad0[0x334];
    char name[0x100];       /* 0x334..0x433 */
    char pad434[0x404];     /* 0x434..0x837 */
    Slot_82485BD8 slots[4]; /* 0x838, 0xc58, 0x1078, 0x1498 */
    int f18b8;              /* 0x18b8 */
    int pad18bc;            /* 0x18bc */
    int f18c0;              /* 0x18c0 */
    int f18c4;              /* 0x18c4 */
    int f18c8;              /* 0x18c8 */
} Self_82485BD8;

typedef struct Session_82485BD8 {
    int f00;          /* 0x00 */
    int f04;          /* 0x04 */
    int f08;          /* 0x08 */
    char pad0c[0x08]; /* 0x0c */
    int f14;          /* 0x14 */
    int f18;          /* 0x18 */
    int f1c;          /* 0x1c */
    int f20;          /* 0x20 */
    int f24;          /* 0x24 */
    int f28;          /* 0x28 */
    int f2c;          /* 0x2c */
    int f30;          /* 0x30 */
    char pad34[0x0c]; /* 0x34 */
    int f40;          /* 0x40 */
    char pad44[0x18]; /* 0x44 */
    int f5c;          /* 0x5c */
    int f60;          /* 0x60 */
    int f64;          /* 0x64 */
    int f68;          /* 0x68 */
} Session_82485BD8;

typedef struct IntVec_82485BD8 {
    int *first;
    int *last;
    int *end;
} IntVec_82485BD8;

typedef struct Manager_82485BD8 {
    char pad0[0x10];
    IntVec_82485BD8 vec; /* 0x10 */
    char pad1c[0x14];    /* 0x1c */
    int f30;             /* 0x30 */
    char pad34[0x30];    /* 0x34 */
    int f64;             /* 0x64 */
} Manager_82485BD8;

extern Session_82485BD8 *fn_8225F160(void);
extern Manager_82485BD8 *fn_8225C590(void);
extern int fn_8225DA18(Manager_82485BD8 *mgr, int id);
extern void fn_8225D930(Manager_82485BD8 *mgr, int handle);
extern const char *lbl_831C64D0[];

static __forceinline void ClearVec(IntVec_82485BD8 *v)
{
    int *last = v->last;
    int *first = v->first;
    if (first != last) {
        int count = (int)(v->last - last);
        unsigned int bytes = (unsigned int)count * 4;
        memmove(first, last, bytes);
        v->last = (int *)((char *)first + bytes);
    }
}

static __forceinline int IsHuman(int s)
{
    return s == 0 || s == 1;
}

void fn_82485BD8(Self_82485BD8 *self, int apply)
{
    Session_82485BD8 *sess = fn_8225F160();
    int i;

    self->f18c4 = 0;
    sess->f30 = 0;

    switch ((unsigned int)self->f18c0) {
    case 0:
    case 6:
        sess->f04 = 4;
        break;
    case 1:
        sess->f04 = 5;
        break;
    case 2:
        sess->f04 = 2;
        break;
    case 3:
    case 4:
    case 5: {
        int cnt = 0;
        for (i = 0; i < 4; i++) {
            if ((unsigned int)self->slots[i].status < 4) {
                cnt++;
            }
        }
        if (cnt == 2) {
            sess->f04 = 2;
        } else {
            sess->f04 = 3;
        }
        break;
    }
    case 7:
        sess->f04 = 0;
        break;
    default:
        break;
    }

    switch ((unsigned int)self->f18b8) {
    case 0: {
        int s1 = self->slots[1].status;
        if (s1 == 2) {
            sess->f5c = 1;
            sess->f64 = 1;
            sess->f68 = 1;
            self->f18c4 = 1;
        } else if (IsHuman(s1)) {
            sess->f5c = 1;
            sess->f08 = 1;
            sess->f40 = 1;
            sess->f64 = 2;
            sess->f68 = 1;
            self->f18c4 = 2;
        } else {
            sess->f5c = 1;
            sess->f08 = 1;
            sess->f40 = 1;
            sess->f64 = 2;
            sess->f68 = 1;
            self->f18c4 = 4;
        }
        break;
    }
    case 1: {
        int s1 = self->slots[1].status;
        if (s1 != 0 && s1 != 1) {
            int s2 = self->slots[2].status;
            int s3;
            if (s2 == 3 || (s3 = self->slots[3].status, s3 == 3)) {
                sess->f5c = 1;
                sess->f08 = 1;
                sess->f40 = 1;
                sess->f64 = 2;
                sess->f68 = 1;
                self->f18c4 = 4;
            } else if (IsHuman(s2) || IsHuman(s3)) {
                sess->f5c = 1;
                sess->f08 = 1;
                sess->f40 = 1;
                sess->f64 = 2;
                sess->f68 = 1;
                self->f18c4 = 2;
            } else {
                sess->f08 = 3;
                sess->f40 = 3;
                sess->f5c = 1;
                sess->f64 = 1;
                sess->f68 = 1;
                self->f18c4 = 1;
            }
        } else {
            int s2 = self->slots[2].status;
            sess->f5c = 1;
            sess->f08 = 0;
            sess->f40 = 0;
            sess->f68 = 1;
            if (s2 == 3) {
                sess->f64 = 2;
                self->f18c4 = 5;
            } else {
                sess->f64 = 1;
                self->f18c4 = 3;
            }
        }
        break;
    }
    case 2: {
        int total = 0;
        int humans = 0;
        for (i = 0; i < 4; i++) {
            unsigned int st = (unsigned int)self->slots[i].status;
            if (st < 2) {
                humans++;
                total++;
            } else if (st == 3) {
                total++;
            }
        }
        sess->f68 = humans;
        sess->f5c = total;
        sess->f64 = 1;
        if (self->f18c0 == 6) {
            int s1 = (int)self->slots[1].status;
            if (s1 == 4) {
                self->f18c4 = 1;
                sess->f08 = 3;
                sess->f40 = 3;
            } else if (s1 == 3) {
                self->f18c4 = 4;
                sess->f08 = 1;
                sess->f40 = 1;
                sess->f64 = 2;
            } else {
                switch (total) {
                case 1:
                    self->f18c4 = 2;
                    sess->f64 = 1;
                    break;
                case 2:
                    self->f18c4 = 7;
                    sess->f64 = 2;
                    break;
                case 3:
                    self->f18c4 = 8;
                    sess->f64 = 3;
                    break;
                case 4:
                    self->f18c4 = 9;
                    sess->f64 = 4;
                    break;
                default:
                    break;
                }
                sess->f08 = 1;
                sess->f40 = 1;
            }
        } else {
            int m = self->f18c8;
            self->f18c4 = m;
            switch (m) {
            case 2:
                sess->f08 = 1;
                sess->f40 = 1;
                sess->f64 = sess->f5c;
                if (self->f18c0 == 0) {
                    sess->f30 = 1;
                }
                break;
            case 6:
                sess->f08 = 2;
                sess->f40 = 2;
                sess->f64 = 1;
                break;
            default:
                break;
            }
        }
        break;
    }
    default:
        break;
    }

    {
        char *dst = self->name;
        char *end = dst + 0x100;
        const char *src = lbl_831C64D0[self->f18c4];
        char c;
        do {
            if (dst >= end) {
                break;
            }
            c = *src++;
            *dst++ = c;
        } while (c != '\0');
        if (dst == end) {
            dst[-1] = '\0';
        }
    }

    if (apply != 0) {
        Manager_82485BD8 *mgr = fn_8225C590();

        if (mgr->f64 == 0) {
            mgr->f30 = 0;
            mgr->f64 = 1;
            ClearVec(&mgr->vec);
            mgr->f64 = 0;
        }

        {
            int setGuest = 0;
            for (i = 0; i < 4; i++) {
                Slot_82485BD8 *slot = &self->slots[i];
                if ((slot->status == 0 || slot->status == 1) && (self->f18b8 != 1 || i != 3)) {
                    int handle = fn_8225DA18(mgr, slot->f04);
                    if (handle != 0) {
                        fn_8225D930(mgr, handle);
                    }
                }
                if (slot->status == 2 && !setGuest) {
                    int id = slot->f08;
                    Session_82485BD8 *s = fn_8225F160();
                    setGuest = 1;
                    s->f14 = id;
                    s->f1c = 0;
                    s->f20 = 0;
                    s->f24 = 0;
                    s->f28 = id;
                }
            }
        }
    }
}
