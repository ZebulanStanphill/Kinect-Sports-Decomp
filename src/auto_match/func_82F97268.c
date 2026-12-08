typedef struct Obj_82F97268 {
    unsigned char pad0[0xc];
    float scale;            /* 0x0c */
    unsigned int count;     /* 0x10 */
    unsigned char pad14[0x34 - 0x14];
    unsigned char flag;     /* 0x34 */
} Obj_82F97268;

typedef struct Buf_82F97268 {
    float *data;            /* 0x00 */
    unsigned int flags;     /* 0x04 */
    unsigned int pad8;      /* 0x08 */
    unsigned short stride;  /* 0x0c */
    unsigned short len;     /* 0x0e */
} Buf_82F97268;

void fn_82F97268(Obj_82F97268 *o, Buf_82F97268 *b)
{
    unsigned int n;
    if ((b->flags & 8) != 0 && o->flag == 0)
        n = o->count - 1;
    else
        n = o->count;
    if (n == 0)
        return;
    {
        float *data = b->data;
        float s = o->scale;
        float *end = data + b->len;
        unsigned int stride = b->stride;
        float *row = data;
        do {
            float *p;
            for (p = row; p < end; p++)
                *p = *p * s;
            row += stride;
            end += stride;
        } while (--n != 0);
    }
}
