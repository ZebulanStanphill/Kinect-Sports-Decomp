typedef struct Pt_8277C7D8 {
    float x;
    float y;
} Pt_8277C7D8;

typedef struct Obj_8277C7D8 {
    char pad0[0x110];
    Pt_8277C7D8 **points;      /* 0x110 */
    char pad1[0x1b4 - 0x114];
    unsigned int count;        /* 0x1b4 */
    char pad2[0x1c0 - 0x1b8];
    unsigned int **indices;    /* 0x1c0 */
} Obj_8277C7D8;

#define IDX_8277C7D8(o, i) ((o)->indices[(i) >> 8][(i) & 0xff])
#define PT_8277C7D8(o, v) (&(o)->points[(v) >> 10][(v) & 0x3ff])

void fn_8277C7D8(Obj_8277C7D8 *o, unsigned int *pa, unsigned int *pb)
{
    unsigned int b = *pb;
    unsigned int a = *pa;
    Pt_8277C7D8 *p1 = PT_8277C7D8(o, IDX_8277C7D8(o, b));
    Pt_8277C7D8 *p0 = PT_8277C7D8(o, IDX_8277C7D8(o, a));
    float dx = p1->x - p0->x;
    float dy = p1->y - p0->y;
    float bestDist = dx * dx + dy * dy;
    unsigned int count = o->count;
    unsigned int i;

    for (i = 0; i < count; i++) {
        unsigned int a1 = a + 1;
        unsigned int b1 = b + 1;
        Pt_8277C7D8 *qa;
        Pt_8277C7D8 *qb;
        Pt_8277C7D8 *qa1;
        Pt_8277C7D8 *qb1;
        float d0;
        float d1;
        float d2;
        float best;
        unsigned int sel;

        if (a1 >= count) {
            a1 -= count;
        }
        if (b1 >= count) {
            b1 -= count;
        }
        qa = PT_8277C7D8(o, IDX_8277C7D8(o, a));
        qb = PT_8277C7D8(o, IDX_8277C7D8(o, b));
        qa1 = PT_8277C7D8(o, IDX_8277C7D8(o, a1));
        qb1 = PT_8277C7D8(o, IDX_8277C7D8(o, b1));

        dx = qb->x - qa1->x;
        dy = qb->y - qa1->y;
        d0 = dx * dx + dy * dy;
        dx = qb1->x - qa->x;
        dy = qb1->y - qa->y;
        d1 = dx * dx + dy * dy;
        dx = qb1->x - qa1->x;
        dy = qb1->y - qa1->y;
        d2 = dx * dx + dy * dy;

        best = d0;
        sel = 0;
        if (d1 > best) {
            best = d1;
            sel = 1;
        }
        if (d2 > best) {
            best = d2;
            sel = 2;
        }
        switch (sel) {
        case 2:
            b = b1;
            i++;
        case 0:
            a = a1;
            break;
        case 1:
            b = b1;
            break;
        }
        if (best > bestDist) {
            *pa = a;
            *pb = b;
            bestDist = best;
        }
    }
}
