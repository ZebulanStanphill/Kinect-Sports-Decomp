typedef struct Entry_82E92350 {
    int unk0;
    float *p;
    int pad[8];
} Entry_82E92350; /* 0x28 bytes */

typedef struct Ring_82E92350 {
    Entry_82E92350 *data; /* 0x00 */
    unsigned int count;   /* 0x04 */
    int pad8;             /* 0x08 */
    int padC;             /* 0x0c */
    int pad10;            /* 0x10 */
    unsigned int head;    /* 0x14 */
    int pad18;            /* 0x18 */
    unsigned int size;    /* 0x1c */
} Ring_82E92350;

extern float lbl_82002C5C;
extern float lbl_8207F4E0;
extern float lbl_8215F718;

void fn_82E92350(Ring_82E92350 *r)
{
    float k = lbl_82002C5C;
    float a = lbl_8207F4E0;
    float b = lbl_8215F718;
    unsigned int i;
    unsigned int j;
    unsigned int o;
    float *p1;
    float *p2;
    float t;

    if (r->size >= 2) {
        i = r->head;
        if (i == 0)
            i = r->count;
        i--;
        j = i ? i - 1 : r->count - 1;
        p1 = r->data[i].p;
        p2 = r->data[j].p;
        t = p1[0] * a + p2[0] * b;
        p2[0] = t;
        p1[0] = (p1[0] + t) * k;
        p1 = r->data[i].p;
        p2 = r->data[j].p;
        t = p2[2] * b + p1[2] * a;
        p2[2] = t;
        p1[2] = (t + p1[2]) * k;
    }
    if (r->size >= 3) {
        o = j;
        if (j == 0)
            j = r->count;
        j--;
        p1 = r->data[j].p;
        p1[1] = r->data[o].p[0] - p1[0];
        p1 = r->data[j].p;
        p1[3] = r->data[o].p[2] - p1[2];
    }
    if (r->size < 4)
        return;
    o = j;
    if (j == 0)
        j = r->count;
    j--;
    p1 = r->data[o].p;
    p2 = r->data[j].p;
    t = p2[1] * b + p1[1] * a;
    p2[1] = t;
    p1[1] = (t + p1[1]) * k;
    p2 = r->data[j].p;
    p1 = r->data[o].p;
    t = p2[3] * b + p1[3] * a;
    p2[3] = t;
    p1[3] = (p1[3] + t) * k;
}
