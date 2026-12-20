extern const float lbl_821CA45C[2];
extern const float lbl_821917A8[];

typedef struct Msg_8252D240 {
    unsigned int tag; /* 0x00 */
    float volume;     /* 0x04 */
    float b;          /* 0x08 */
    int priority;     /* 0x0c */
    float fadeIn;     /* 0x10 */
    float pitch;      /* 0x14 */
    int flag;         /* 0x18 */
    int group;        /* 0x1c */
    float fadeOut;    /* 0x20 */
    int z[7];         /* 0x24 */
} Msg_8252D240;

extern int fn_8252D2F8(void *o, int kind, Msg_8252D240 *msg, void *target);

static __forceinline unsigned int HasId(int v)
{
    return v != 0;
}

void fn_8252D240(void *o, void *target, int *id)
{
    Msg_8252D240 m;

    m.volume = lbl_821CA45C[1];
    m.b = 0.0f;
    m.pitch = 0.0f;
    m.tag = 0x4d697850;
    m.fadeIn = lbl_821917A8[6];
    m.priority = 0x20;
    m.fadeOut = lbl_821917A8[6];
    m.flag = 0;
    m.group = 0x40;
    m.z[0] = 0;
    m.z[3] = 0;
    m.z[4] = 0;
    m.z[1] = 0;
    m.z[2] = 0;
    if (id != 0 && HasId(*id) > 0)
        m.z[0] = *id;
    fn_8252D2F8(o, 0, &m, target);
}
