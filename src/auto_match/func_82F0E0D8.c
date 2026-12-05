typedef struct Ctx_82F0E0D8 {
    char pad0[0x1b24];
    unsigned int cost[4]; /* 0x1b24 */
    char pad1[0x5140 - 0x1b34];
    void *tableA; /* 0x5140 */
    void *tableB; /* 0x5144 */
    char pad2[0x5160 - 0x5148];
    int mode; /* 0x5160 */
    char pad3[0x7958 - 0x5164];
    int forced; /* 0x7958 */
} Ctx_82F0E0D8;

extern unsigned int lbl_831AE520;
extern unsigned int lbl_831AE620;
extern unsigned int lbl_831AE660;
extern unsigned int lbl_831AE760;
extern unsigned int lbl_831AE7A0;
extern unsigned int lbl_831AE8A0;
extern unsigned int lbl_831AE8E0;
extern unsigned int lbl_831AE9E0;

void fn_82F0E0D8(Ctx_82F0E0D8 *p)
{
    unsigned int best;
    int idx;
    int f;

    idx = 0;
    best = p->cost[0];
    if (p->cost[1] < best) {
        best = p->cost[1];
        idx = 1;
    }
    if (p->cost[2] < best) {
        best = p->cost[2];
        idx = 2;
    }
    if (p->cost[3] < best) {
        idx = 3;
    }

    f = p->forced;
    if (f != -1) {
        idx = (f > 3) ? f - 4 : f;
    }

    switch (idx) {
    case 0:
        p->tableA = &lbl_831AE520;
        p->tableB = &lbl_831AE620;
        p->mode = 0;
        break;
    case 1:
        p->tableA = &lbl_831AE660;
        p->tableB = &lbl_831AE760;
        p->mode = 1;
        break;
    case 2:
        p->tableA = &lbl_831AE7A0;
        p->tableB = &lbl_831AE8A0;
        p->mode = 2;
        break;
    case 3:
        p->tableA = &lbl_831AE8E0;
        p->tableB = &lbl_831AE9E0;
        p->mode = 3;
        break;
    }
}
