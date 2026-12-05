/* Sibling of the voice stop function (flag 0x2000000 instead of 0x4000000), under the global audio
   lock: a timed request, a fade, or a direct call through the interface at +4. */

typedef struct Vt_82FF0BA8 {
    int (*f0)(void *self, int a, int b);
} Vt_82FF0BA8;

typedef struct Sub_82FF0BA8 {
    Vt_82FF0BA8 *vt;
} Sub_82FF0BA8;

typedef struct Obj_82FF0BA8 {
    int f0;                    /* 0x00 */
    Sub_82FF0BA8 sub;          /* 0x04 */
    unsigned char pad08[0x50]; /* 0x08 */
    unsigned int fadeHandle;   /* 0x58 */
    unsigned int f5c;          /* 0x5c */
    unsigned char b60;         /* 0x60 */
    unsigned char pad61[0x17]; /* 0x61 */
    float f78;                 /* 0x78 */
    float f7c;                 /* 0x7c */
    float f80;                 /* 0x80 */
    unsigned char pad84[0x52]; /* 0x84 */
    unsigned char bd6;         /* 0xd6 */
    unsigned char bd7;         /* 0xd7 */
    unsigned char state;       /* 0xd8 */
    unsigned char bd9;         /* 0xd9 */
    unsigned char bda;         /* 0xda */
} Obj_82FF0BA8;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_82FF0478(Obj_82FF0BA8 *p, int a, int b, unsigned __int64 c, int d);
extern void fn_82FF5400(unsigned int a, unsigned int b, int c, float f, int d, int e, int g);
extern char lbl_83264558[];
extern float lbl_8216C698;
extern unsigned int lbl_832642F4;

int fn_82FF0BA8(Obj_82FF0BA8 *p, int *time)
{
    int ret = 1;

    RtlEnterCriticalSection(lbl_83264558);
    if ((p->bda & 0x80) == 0 && (p->f5c == 0 || (p->b60 & 0x40) == 0)) {
        p->bd9 |= 1;
        if (*time != 0) {
            fn_82FF0478(p, 1, 0x2000000, *(unsigned __int64 *)time, 1);
        } else if ((p->state & 0x1e) == 0) {
            ret = p->sub.vt->f0(&p->sub, 0, 0);
        } else if (p->fadeHandle != 0) {
            fn_82FF5400(lbl_832642F4, p->fadeHandle, 0x2000000, lbl_8216C698, 0, 4, 0);
        } else {
            if ((p->bda & 2) == 0) {
                p->bd6 = 0;
                p->f78 = lbl_8216C698;
                p->f80 = p->f78;
            }
            p->sub.vt->f0(&p->sub, 0, 1);
        }
    } else {
        ret = p->sub.vt->f0(&p->sub, 0, 0);
    }
    RtlLeaveCriticalSection(lbl_83264558);
    return ret;
}
