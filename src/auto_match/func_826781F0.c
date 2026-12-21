typedef struct Key_826781F0 {
    unsigned char bytes[32];
} Key_826781F0;

typedef struct Desc_826781F0 {
    int id;          /* 0x00 */
    float values[6]; /* 0x04 */
    int extraA;      /* 0x1c */
    int extraB;      /* 0x20 */
} Desc_826781F0;

typedef struct Request_826781F0 {
    int state;               /* 0x00 */
    int owner;               /* 0x04 */
    int result;              /* 0x08 */
    Key_826781F0 key;        /* 0x0c */
    Desc_826781F0 primary;   /* 0x2c */
    Desc_826781F0 secondary; /* 0x50 */
} Request_826781F0;

static __forceinline void CopyDesc(Desc_826781F0 *dst, const Desc_826781F0 *src)
{
    dst->id = src->id;
    dst->values[0] = src->values[0];
    dst->values[1] = src->values[1];
    dst->values[2] = src->values[2];
    dst->values[3] = src->values[3];
    dst->values[4] = src->values[4];
    dst->values[5] = src->values[5];
    dst->extraA = src->extraA;
    dst->extraB = src->extraB;
}

void fn_826781F0(Request_826781F0 *request, int owner, const Desc_826781F0 *primary,
                 const Desc_826781F0 *secondary, const void *other, const Key_826781F0 *key)
{
    if (primary == 0 && secondary == 0 && other == 0) {
        request->key = *key;
        request->primary.id = 0;
    } else {
        const Desc_826781F0 *source = primary;

        if (source == 0) {
            source = secondary;
        }

        request->state = 2;
        CopyDesc(&request->primary, source);
        request->result = -1;
        request->key = *key;
        if (secondary != 0) {
            Desc_826781F0 *dst = &request->secondary;

            request->secondary.id = secondary->id;
            dst->values[0] = secondary->values[0];
            dst->values[1] = secondary->values[1];
            dst->values[2] = secondary->values[2];
            dst->values[3] = secondary->values[3];
            dst->values[4] = secondary->values[4];
            dst->values[5] = secondary->values[5];
            dst->extraA = secondary->extraA;
            dst->extraB = secondary->extraB;
        }
    }
    request->owner = owner;
    request->state = 3;
}
