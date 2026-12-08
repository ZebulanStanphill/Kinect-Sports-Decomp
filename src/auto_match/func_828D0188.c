typedef struct Info_828D0188 {
    unsigned char flags;     /* 0x00 */
    unsigned char pad01;     /* 0x01 */
    unsigned short type;     /* 0x02 */
    unsigned short sub;      /* 0x04 */
    unsigned short len;      /* 0x06 */
    int ptr;                 /* 0x08 */
    unsigned short pad0c;    /* 0x0c */
    unsigned short count;    /* 0x0e */
    int rest[2];             /* 0x10 */
} Info_828D0188;

typedef struct Data_828D0188 {
    int pad00[2];            /* 0x00 */
    Info_828D0188 info;      /* 0x08 */
} Data_828D0188;

typedef struct Obj_828D0188 {
    int pad00[2];            /* 0x00 */
    unsigned char flag8;     /* 0x08 */
    unsigned char pad09[0x58 - 0x09];
    unsigned char member58[0x7c - 0x58]; /* 0x58 */
    int state;               /* 0x7c */
    int result;              /* 0x80 */
    Data_828D0188 *data;     /* 0x84 */
    int pad88[4];            /* 0x88 */
    Info_828D0188 info;      /* 0x98 */
} Obj_828D0188;

typedef struct Local_828D0188 {
    unsigned char buf[16];   /* 0x00 */
    int ptr;                 /* 0x10 */
    unsigned int len;        /* 0x14 */
    int a;                   /* 0x18 */
    int b;                   /* 0x1c */
    int c;                   /* 0x20 */
} Local_828D0188;

extern void fn_828E9D28(Local_828D0188 *s, int ptr, unsigned int len);
extern void fn_828CFCD8(void *dst, Local_828D0188 *s);
extern void fn_8223B6E0(Local_828D0188 *s);
extern void XNetQosRelease(Data_828D0188 *d);
void *memcpy(void *dst, const void *src, unsigned int n);

void fn_828D0188(Obj_828D0188 *p)
{
    int state;
    Data_828D0188 *d;
    unsigned int flags;
    unsigned int b1;
    unsigned char isTwo;
    unsigned char ok;
    Local_828D0188 s;

    state = p->state;
    if (state < 2) {
        return;
    }
    if (state > 3) {
        return;
    }
    d = p->data;
    flags = d->info.flags;
    b1 = (flags >> 1) & 1;
    isTwo = (b1 != 0 && state == 2);
    if (isTwo) {
        p->state = 3;
    }
    if ((flags & 1) == 0) {
        return;
    }
    p->state = 4;
    if (b1 != 0) {
        if ((flags & 4) == 0) {
            ok = 0;
            if ((flags & 8) != 0) {
                unsigned int len = d->info.len;
                if (len != 0) {
                    int ptr = d->info.ptr;
                    s.ptr = ptr;
                    s.len = len;
                    s.a = 0;
                    s.b = 0;
                    s.c = 0;
                    fn_828E9D28(&s, ptr, len);
                    fn_828CFCD8(p->member58, &s);
                    ok = 1;
                    fn_8223B6E0(&s);
                }
            }
            if (ok || p->flag8 != 0) {
                p->result = 1;
                memcpy((unsigned char *)&p->info, (unsigned char *)&p->data->info, 0x18);
                p->info.ptr = 0;
                p->info.len = 0;
                if (p->info.count < 0x14 &&
                    (p->info.type == 9 || p->info.type == 10) &&
                    p->info.sub == 8) {
                    p->info.type = 8;
                }
            } else {
                p->result = 2;
            }
        } else {
            p->result = 3;
        }
    } else {
        p->result = 2;
    }
    if (p->data != 0) {
        XNetQosRelease(p->data);
        p->data = 0;
    }
}
