typedef bool Flag;

typedef struct {
    unsigned status;
    unsigned data[6];
} Request_828EE1B8;

struct Session_828EE1B8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void changing(int, int, int, int);
    virtual void changed();
    int reserved, state, user, phase;
    char current[60], pad50[8];
    int handle;
    Request_828EE1B8 main;
    char pad78[28], next[60], previous[60];
    Request_828EE1B8 update;
    Flag updating, updated;
    char pad12a[2];
    unsigned error;
    int detail;
    char pad134[2];
    Flag a, b, c, d;
    Flag oldA, oldB, oldC, oldD;
    int oldPublic, oldPrivate;
    char pad148[4];
    Flag newA, newB, newC, newD;
    int newPublic, newPrivate;
    Flag sentA, sentB, sentC, sentD;
    int sentPublic, sentPrivate;
    Flag modifying;
    Request_828EE1B8 modify;
    char pad184[0x1e0 - 0x184];
    Flag busy;
};

extern "C" {
extern Flag fn_828ED1A0(Session_828EE1B8 *);
extern void *memset(void *, int, unsigned);
extern unsigned fn_82CE1408(int, unsigned, int, int, Request_828EE1B8 *);

void fn_828EE1B8(Session_828EE1B8 *s)
{
    unsigned flags;
    if ((s->state != 2 && s->state != 4) || fn_828ED1A0(s) || s->phase != 1 || s->modifying || s->busy)
        return;
    if (s->newA == s->oldA && s->newB == s->oldB && s->newC == s->oldC && s->newD == s->oldD &&
        s->newPublic == s->oldPublic && s->newPrivate == s->oldPrivate)
        return;
    memset((unsigned __int64 *)&s->modify, 0, sizeof(s->modify));
    s->changing(s->oldPublic, s->newPublic, s->oldPrivate, s->newPrivate);
    flags = (s->d ? 32 : 0) | (s->c ? 8 : 0) | (s->b ? 4 : 0) | (s->a ? 2 : 0) | (s->newC ? 512 : 0) |
            (s->newB ? 256 : 0) | (s->newA ? 16 : 0) | (s->newD ? 1024 : 0) | (s->state == 2 ? 1 : 0);
    if (fn_82CE1408(s->handle, flags, s->newPublic, s->newPrivate, &s->modify) == 997) {
        s->modifying = 1;
        s->sentA = s->newA;
        s->sentB = s->newB;
        s->sentC = s->newC;
        s->sentD = s->newD;
        s->sentPublic = s->newPublic;
        s->sentPrivate = s->newPrivate;
    } else {
        s->changed();
    }
}
}
