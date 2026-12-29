typedef unsigned __int64 Tick;
typedef unsigned char Bool;
typedef struct Clock Clock;

struct Clock {
    struct {
        void *pad[3];
        Tick (*now)(Clock *);
    } *methods;
};

extern void fn_82BA02A8(void *);
extern Clock *fn_825089A0(void);
extern Bool fn_8289DB88(void *, float);
extern Bool fn_828ACC50(void *);
extern void *fn_8265C9E0(unsigned);
extern void *fn_828AEB08(void *);
extern void fn_82886518(void *, int, int);
extern int fn_82897BD0(void *);
extern void fn_828BE158(void *, void *, int, int);
extern Bool fn_828ACCE8(void *);
extern void fn_828DA2A8(void *, int);
extern Bool fn_82882290(int);
extern Bool fn_828D9A48(void *);
extern void fn_828AEDA8(void *);
extern Bool fn_82882370(int);
extern void fn_82881F50(int);
extern char *fn_8289D8D0(void *);
extern Bool fn_8289DAD0(void *);
extern float fn_828C0038(int);
extern Bool fn_8289DBF0(void *, float);
extern int fn_823AA970(void *);
extern void fn_828D8B60(void *, int, int);
extern Bool fn_82882300(int);
extern Bool fn_828D8FD8(void *, int);
extern void fn_828C8058(void *, int);
extern void fn_828AF4F8(void *);
#define SESSION (*(void **)(p + 0x50))
#define STATE (*(int *)(p + 0x88))
#define LAST (*(Tick *)(p + 0xc0))

void fn_828AF890(unsigned char *p)
{
    Clock *clock;
    Tick now;
    char *peer;
    void *session;
    fn_82BA02A8(p);
    clock = fn_825089A0();
    now = clock->methods->now(clock);
    if (STATE != 2 && fn_8289DB88(p, 1.0f) && !fn_828ACC50(SESSION) && now - LAST >= 1000) {
        void *mem = fn_8265C9E0(128);
        void *msg = mem ? fn_828AEB08(mem) : 0;
        fn_82886518(msg, -1, -1);
        session = SESSION;
        fn_828BE158(session, msg, fn_82897BD0(p), 0);
        LAST = now;
    }
    if (fn_828ACCE8(SESSION) && STATE == 1) {
        session = SESSION;
        fn_828DA2A8(session, fn_82897BD0(p));
    }
    if (fn_82897BD0(p) != -1 && fn_82882290(fn_82897BD0(p))) {
        if (STATE != 2 && !fn_828D9A48(SESSION))
            fn_828AEDA8(p);
    } else if (fn_82897BD0(p) != -1 && fn_82882370(fn_82897BD0(p))) {
        if (p[0xb3])
            fn_82881F50(fn_82897BD0(p));
        p[0xb3] = 0;
        *(int *)(p + 0xb4) = 0;
    }
    peer = fn_8289D8D0(SESSION);
    if (!peer || fn_828D9A48(SESSION))
        return;
    if (fn_8289DAD0(peer)) {
        if (fn_8289DBF0(p, fn_828C0038(1))) {
            if (!p[0xb2]) {
                session = SESSION;
                fn_828D8B60(session, 0, fn_823AA970(p));
                p[0xb2] = 1;
            }
        } else if (fn_8289DBF0(p, fn_828C0038(0)) && fn_82897BD0(p) != -1 && !fn_82882300(fn_82897BD0(p)))
            fn_828AEDA8(p);
    } else if (fn_8289DBF0(p, fn_828C0038(3))) {
        if (!p[0xb2]) {
            if (fn_8289DAD0(p)) {
                if (*(int *)(peer + 4) != 1 || !fn_828D8FD8(*(void **)(peer + 100), 0))
                    fn_828C8058(SESSION, 12);
            } else {
                session = SESSION;
                fn_828D8B60(session, 0, fn_823AA970(p));
            }
            p[0xb2] = 1;
        }
    } else if (fn_8289DBF0(p, fn_828C0038(2))) {
        fn_828AEDA8(p);
        fn_828AF4F8(p);
    } else if (fn_8289DAD0(p) && fn_8289DBF0(p, fn_828C0038(0)))
        fn_828AEDA8(p);
    else
        p[0xb0] = 0;
}
