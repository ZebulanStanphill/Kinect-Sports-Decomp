typedef struct Job_828B65E0 {
    char pad0[8];
    int pending;
} Job_828B65E0;

struct Task_828B65E0;
typedef struct VT_828B65E0 {
    void *f0;
    unsigned char (*IsReady)(struct Task_828B65E0 *self);
} VT_828B65E0;

typedef struct Task_828B65E0 {
    VT_828B65E0 *vt;
    char pad4[0x1c];
    int state;
    int f24;
    char pad28[0x10];
    char buf38[8];
    int f40;
    int f44;
    int f48;
    unsigned char mode;
    char pad4d[3];
    Job_828B65E0 *job;
} Task_828B65E0;

extern void fn_828ED508(Job_828B65E0 *job, int a, int b, int c, int d);
extern void fn_828EF918(Job_828B65E0 *job, int b, void *buf);
static __forceinline unsigned char IsIdle(Task_828B65E0 *self)
{
    return self->job != 0 && self->job->pending == 0;
}
static __forceinline unsigned char CanStart(Task_828B65E0 *self)
{
    unsigned char r = 1;
    if (!IsIdle(self) || !self->vt->IsReady(self))
        r = 0;
    return r;
}
unsigned char fn_828B65E0(Task_828B65E0 *self)
{
    if (!CanStart(self)) {
        self->state = 3;
        return 0;
    }
    if (self->mode == 0)
        fn_828ED508(self->job, self->f44, self->f40, self->f24, self->f48);
    else
        fn_828EF918(self->job, self->f40, self->buf38);
    self->state = 1;
    return 1;
}
