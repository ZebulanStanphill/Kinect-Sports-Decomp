typedef struct Sub_828B9020 {
    unsigned char enabled;      /* 0x00 */
    unsigned char b;            /* 0x01 */
    unsigned char c;            /* 0x02 */
    unsigned char pad3;         /* 0x03 */
    unsigned short s;           /* 0x04 */
    unsigned short pad6;        /* 0x06 */
    int data[7];                /* 0x08 */
} Sub_828B9020;

typedef struct Self_828B9020 {
    char pad0[0x94];
    int obj;                    /* 0x94 */
    int pad98;                  /* 0x98 */
    unsigned char ready;        /* 0x9c */
    unsigned char active;       /* 0x9d */
    unsigned char seen;         /* 0x9e */
    unsigned char pad9f;        /* 0x9f */
    float value;                /* 0xa0 */
    unsigned char enabled;      /* 0xa4 */
    unsigned char b;            /* 0xa5 */
    unsigned char c;            /* 0xa6 */
    unsigned char pada7;        /* 0xa7 */
    unsigned short s;           /* 0xa8 */
    unsigned short padaa;       /* 0xaa */
    int padac[3];               /* 0xac */
    int target[1];              /* 0xb8 */
} Self_828B9020;

extern void fn_828AC508(void *dst, void *src);
extern float fn_828CF9E8(void);

static __forceinline unsigned char isActive_828B9020(int state)
{
    switch (state) {
    case 1:
        return 0;
    case 2:
        return 0;
    case 3:
        return 0;
    case 4:
        return 1;
    case 5:
        return 1;
    }
    return 0;
}

void fn_828B9020(Self_828B9020 *p)
{
    int o;
    Sub_828B9020 *s;

    if (p->ready == 0) {
        o = p->obj;
        if (o == 0) {
            p->active = 0;
            p->seen = 0;
            p->ready = 1;
            p->value = 0.0f;
            return;
        }
        if (isActive_828B9020(*(int *)(o + 0x7c))) {
            p->ready = 1;
            if (*(int *)(o + 0x80) == 1) {
                p->active = 1;
                p->seen = 1;
                p->value = fn_828CF9E8();
                s = (Sub_828B9020 *)(p->obj + 0x58);
                p->s = s->s;
                p->enabled = s->enabled;
                if (s->enabled != 0) {
                    p->b = s->b;
                    p->c = s->c;
                    fn_828AC508(p->target, s->data);
                }
            } else {
                p->active = 0;
            }
        } else if (*(int *)(o + 0x7c) == 3 && p->seen == 0) {
            p->seen = 1;
        }
    }
}
