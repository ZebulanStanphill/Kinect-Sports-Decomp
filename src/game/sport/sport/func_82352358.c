typedef struct Sport_82352358 {
    int pad0[2];
    int state;          /* 0x08 */
    int prevState;      /* 0x0C */
    char pad10[0x39C - 0x10];
    int f39c;           /* 0x39C */
    int pad3a0;
    int f3a4;           /* 0x3A4 */
    char pad3a8[0x3E4 - 0x3A8];
    int f3e4;           /* 0x3E4 */
} Sport_82352358;

typedef struct Callbacks_83276774 {
    int pad0;
    void (*begin)(int, int, int, const char *, const char *, int);   /* 0x04 */
    void (*end)(const char *, const char *, int);                    /* 0x08 */
    int pad0c[5];
    int (*query1)(void);                                             /* 0x20 */
    int (*query2)(void);                                             /* 0x24 */
} Callbacks_83276774;

extern Callbacks_83276774 lbl_83276774;
extern void fn_82355878(Sport_82352358 *p);

void fn_82352358(Sport_82352358 *p)
{
    int r;

    if (p->f3a4 != 0) {
        if (p->f39c == 0) {
            if (p->f3e4 == 0) {
                if (lbl_83276774.begin != 0) {
                    lbl_83276774.begin(0, 0, 1,
                        "olympus::sport::Sport::TickInterruption",
                        "D:\\Work\\Incubation\\Olympus_Testing\\Olympus\\Source\\Sport\\Sport.cpp",
                        0x9ac);
                }
                p->f3e4 = 1;
            }
            if (lbl_83276774.query1 != 0) {
                r = lbl_83276774.query1();
            } else {
                r = 0;
            }
            if (r == 0) {
                return;
            }
            fn_82355878(p);
            return;
        }
        if (p->f3e4 != 0) {
            if (lbl_83276774.end != 0) {
                lbl_83276774.end(
                    "olympus::sport::Sport::TickInterruption",
                    "D:\\Work\\Incubation\\Olympus_Testing\\Olympus\\Source\\Sport\\Sport.cpp",
                    0x9ba);
            }
            p->f3e4 = 0;
        }
        if (lbl_83276774.query2 != 0) {
            r = lbl_83276774.query2();
        } else {
            r = 0;
        }
        if (r == 0) {
            return;
        }
    } else {
        fn_82355878(p);
    }
    if (p->state != 0xc) {
        p->prevState = p->state;
        p->state = 0xc;
    }
}
