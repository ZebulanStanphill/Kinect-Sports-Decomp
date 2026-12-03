typedef struct State_830491F8 {
    unsigned char pad0[0x1c];
    unsigned short count; /* 0x1c */
    unsigned short pad1e;
    unsigned int x20; /* 0x20 */
    unsigned int x24; /* 0x24 */
    unsigned char pad28[0x34 - 0x28];
    unsigned int x34; /* 0x34 */
    unsigned int pad38;
    unsigned int pos; /* 0x3c */
} State_830491F8;

int fn_830491F8(State_830491F8 *s, unsigned int *len, unsigned char *flag)
{
    int ret = 0x2d;
    unsigned int limit;

    s->pos = *len + s->pos;
    if (s->count != 1) {
        limit = s->x24;
    } else {
        limit = s->x34;
    }
    if (s->pos >= limit) {
        if (s->count != 1) {
            s->pos = s->x20 - s->x24 + s->pos - 1;
            if (s->count != 0) {
                s->count = s->count - 1;
            }
            *flag = 1;
        } else {
            *len = *len - s->pos + limit;
            s->pos = limit;
            ret = 0x11;
        }
    }
    return ret;
}
