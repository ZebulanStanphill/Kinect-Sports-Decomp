/* The island's narrow phase (timer "TtNarrowPhase"): walks the agent entries of every sector of the agent
 * track, points the process input at the entry's pair, runs the entry (fn_82D7D528), calls the agent when
 * the output holds results and fn_82DB61C8 when the output's time (reset to HK_REAL_MAX) changed. A set
 * abort flag ends the walk. */
typedef struct TimerEntry_82DB6A90 {
    const char *name;
    unsigned int time;
    int pad;
} TimerEntry_82DB6A90;

typedef struct MonitorStream_82DB6A90 {
    int pad0;
    TimerEntry_82DB6A90 *cur;
    int pad8;
    TimerEntry_82DB6A90 *end;
} MonitorStream_82DB6A90;

struct ProcessOutput_82DB6A90;
struct ProcessInput_82DB6A90;
struct Agent_82DB6A90;

typedef struct AgentVtbl_82DB6A90 {
    void *slot0[6];
    void (*f18)(struct Agent_82DB6A90 *self, int a, int b, struct ProcessInput_82DB6A90 *ctx,
                struct ProcessOutput_82DB6A90 *buf);
} AgentVtbl_82DB6A90;

typedef struct Agent_82DB6A90 {
    AgentVtbl_82DB6A90 *vt;
} Agent_82DB6A90;

typedef struct AgentEntry_82DB6A90 {
    unsigned char pad0[3];
    unsigned char size;
    int pad4;
    Agent_82DB6A90 *obj;
    signed char idx;
    unsigned char padd[3];
    int a;
    int b;
} AgentEntry_82DB6A90;

typedef struct AgentTrack_82DB6A90 {
    unsigned int bytesUsedInLastSector;
    unsigned char **sectors;
    int numSectors;
} AgentTrack_82DB6A90;

typedef struct Island_82DB6A90 {
    unsigned char pad[0x58];
    AgentTrack_82DB6A90 agentTrack; /* +0x58 */
} Island_82DB6A90;

typedef struct ProcessInput_82DB6A90 {
    char *base;
    int pad4[4];
    int f14;
    int pad18[18];
    char *f60;
} ProcessInput_82DB6A90;

typedef struct ProcessOutput_82DB6A90 {
    unsigned char *cur;
    Island_82DB6A90 *owner;
    int pad8[2];
    unsigned char data[0x3020];
    float f;
    int pad1[7];
    float g0;
    float g1;
    int pad2[10];
    int z;
    int pad3[3];
} ProcessOutput_82DB6A90;

extern void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);
void __dcbt(int offset, void const *base);

extern unsigned int lbl_8323B4A0;
extern int lbl_8323B520;

extern void fn_82D7D528(unsigned char *rec, ProcessInput_82DB6A90 *ctx, ProcessOutput_82DB6A90 *buf,
                        Agent_82DB6A90 *obj);
extern void fn_82DB61C8(void *self, ProcessOutput_82DB6A90 *buf, unsigned char *rec);

static __forceinline char toiChanged_82DB6A90(const ProcessOutput_82DB6A90 *b, float v)
{
    return (char)(b->f != v);
}

void fn_82DB6A90(void *self, Island_82DB6A90 *owner, ProcessInput_82DB6A90 *ctx)
{
    MonitorStream_82DB6A90 *pc;
    TimerEntry_82DB6A90 *pe;
    AgentTrack_82DB6A90 *track;
    ProcessOutput_82DB6A90 output;
    float init;
    int i;
    unsigned char *p;
    unsigned char *end;

    pc = (MonitorStream_82DB6A90 *)KeTlsGetValue(lbl_8323B4A0);
    pe = pc->cur;
    if (pe < pc->end) {
        pe->name = "TtNarrowPhase";
        pe->time = (unsigned int)__mftb();
        pc->cur = pe + 1;
    }

    init = 3.40282e38f; /* HK_REAL_MAX */
    output.f = init;
    output.g0 = 0.0f;
    output.g1 = 0.0f;
    output.owner = owner;
    track = &owner->agentTrack;

    i = 0;
    if (owner->agentTrack.numSectors > 0) {
        do {
            p = track->sectors[i];
            i++;
            if (i == track->numSectors) {
                end = p + track->bytesUsedInLastSector;
            } else {
                end = p + 0x200;
            }
            while (p < end) {
                AgentEntry_82DB6A90 *r = (AgentEntry_82DB6A90 *)p;
                int a = r->a;
                int b = r->b;
                char *e;
                __dcbt(0, r->obj);
                __dcbt(0, p + 0x80);
                e = ctx->base + r->idx * 0x40;
                ctx->f60 = e + 0x1c20;
                ctx->f14 = *(int *)(ctx->f60 + 0x10);
                output.cur = output.data;
                output.f = init;
                output.z = 0;
                fn_82D7D528(p, ctx, &output, r->obj);
                if (lbl_8323B520 == 1)
                    goto done;
                if (output.cur != output.data) {
                    r->obj->vt->f18(r->obj, a, b, ctx, &output);
                }
                if (toiChanged_82DB6A90(&output, init)) {
                    fn_82DB61C8(self, &output, p);
                }
                p = p + r->size;
            }
        } while (i < track->numSectors);
    }
done:
    pc = (MonitorStream_82DB6A90 *)KeTlsGetValue(lbl_8323B4A0);
    pe = pc->cur;
    if (pe < pc->end) {
        pe->name = "Et";
        pe->time = (unsigned int)__mftb();
        pc->cur = pe + 1;
    }
}
