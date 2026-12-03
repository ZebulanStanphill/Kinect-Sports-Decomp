typedef struct ProfTls_82CE8E78 {
    unsigned int pad0;
    unsigned int *cur;
    unsigned int pad8;
    unsigned int *end;
} ProfTls_82CE8E78;

typedef struct Sched_82CE8E78 Sched_82CE8E78;

struct Sched_82CE8E78 {
    unsigned char cs[0x1c];
    unsigned char *base;
    unsigned int pad20;
    int (*getJob)(Sched_82CE8E78 *self, unsigned char *base, unsigned char *job, unsigned int *out);
};

unsigned __int64 __mftb(void);
extern void *KeTlsGetValue(unsigned int index);
extern void RtlEnterCriticalSection(void *cs);
extern unsigned int lbl_8323B4A0;
extern int fn_82CE86F0(Sched_82CE8E78 *self, unsigned char *buf);
extern void fn_82CE9810(unsigned char *dst, unsigned char *buf);
extern void fn_82CE98C8(unsigned char *dst, unsigned char *buf);
extern int fn_82CE9978(Sched_82CE8E78 *self, int idx, unsigned char *base, int a, int b);

int fn_82CE8E78(Sched_82CE8E78 *self, unsigned char *job, int param_3, int param_4)
{
    ProfTls_82CE8E78 *t;
    unsigned int *e;
    unsigned char *base;
    unsigned char *dst;
    int idx;
    int r;
    unsigned int found;
    unsigned char buf[0x80];

    t = (ProfTls_82CE8E78 *)KeTlsGetValue(lbl_8323B4A0);
    e = t->cur;
    if (e < t->end) {
        e[0] = (unsigned int)"TtGetNextJob";
        e[1] = (unsigned int)__mftb();
        t->cur = e + 3;
    }
    do {
        RtlEnterCriticalSection(self);
        idx = -1;
        base = self->base;
        if (job != 0) {
            if (self->getJob(self, base, job, &found) == 0) {
                idx = fn_82CE86F0(self, buf);
                dst = base + idx * 0x14 + 0x2c;
                if (found == 0) {
                    fn_82CE98C8(dst, buf);
                } else {
                    fn_82CE9810(dst, buf);
                }
            }
            ((short *)base)[job[1]]--;
            job = 0;
        }
        r = fn_82CE9978(self, idx, base, param_4, param_3);
    } while (r == -1);
    t = (ProfTls_82CE8E78 *)KeTlsGetValue(lbl_8323B4A0);
    e = t->cur;
    if (e < t->end) {
        e[0] = (unsigned int)"Et";
        e[1] = (unsigned int)__mftb();
        t->cur = e + 3;
    }
    return r;
}
