typedef struct Msg_8252D240 {
    unsigned int tag; /* 0x00 */
    float a;          /* 0x04 */
    float b;          /* 0x08 */
    int n1;           /* 0x0c */
    float c;          /* 0x10 */
    float d;          /* 0x14 */
    int flag;         /* 0x18 */
    int n2;           /* 0x1c */
    float e;          /* 0x20 */
    int z[6];         /* 0x24 */
} Msg_8252D240;

extern int fn_8252D2F8(void *o, int kind, Msg_8252D240 *msg, void *target);

static __forceinline int NotZero_8252D240(int v)
{
    return -(v != 0);
}

void fn_8252D240(void *o, void *target, int *id)
{
    Msg_8252D240 m;

    m.a = 1.0f;
    m.b = 0.0f;
    m.d = 0.0f;
    m.tag = 0x4d697850;
    m.c = 0.2f;
    m.n1 = 0x20;
    m.e = 0.2f;
    m.flag = 0;
    m.n2 = 0x40;
    m.z[0] = 0;
    m.z[3] = 0;
    m.z[4] = 0;
    m.z[1] = 0;
    m.z[2] = 0;
    if (id != 0 && NotZero_8252D240(*id))
        m.z[0] = *id;
    fn_8252D2F8(o, 0, &m, target);
}
