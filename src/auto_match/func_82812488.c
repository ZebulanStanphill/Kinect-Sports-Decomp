typedef struct Callback_82812488 {
    struct {
        void (*start)(struct Callback_82812488 *);
    } *vt;
} Callback_82812488;

typedef struct Worker_82812488 {
    unsigned int id;
    void *handle;
    Callback_82812488 *callback;
    char name[32];
    unsigned char started;
} Worker_82812488;

typedef struct Processor_82812488 {
    char pad[8];
    char primary[64];
    char secondary[48];
    unsigned char stop;
    char pad79[15];
    char background[68];
    Worker_82812488 *workers;
    int count;
} Processor_82812488;

typedef struct Job_82812488 {
    char pad[21];
    unsigned char queued;
} Job_82812488;

extern long _InterlockedIncrement(long *);
extern long _InterlockedDecrement(long *);
extern unsigned int strlen(const char *);
extern void fn_828123C0(char *);
extern void fn_828132A8(Job_82812488 *);
extern unsigned char fn_82813AE0(void *, Job_82812488 **);
extern unsigned int fn_82A1BB18(void);
extern void fn_82A1E300(void);
/* Other threads change the mode while workers poll it, so each read is volatile. */
extern volatile int lbl_8320A3F0;
extern long lbl_8320A3F4;

int fn_82812488(Processor_82812488 *self)
{
    Worker_82812488 *worker = 0;
    Job_82812488 *job;
    int i;
    for (i = self->count - 1; i >= 0; --i) {
        Worker_82812488 *workers = self->workers;
        if (workers[i].id == fn_82A1BB18()) {
            worker = &workers[i];
            break;
        }
    }
    if (strlen(worker->name))
        fn_828123C0(worker->name);
    if (worker->callback)
        worker->callback->vt->start(worker->callback);
    worker->started = 1;
    for (;;) {
        switch (lbl_8320A3F0) {
        case 0:
        case 3:
            while (lbl_8320A3F0 == 0 || lbl_8320A3F0 == 3) {
                fn_82A1E300();
                if (self->stop)
                    return 0;
            }
            break;
        case 1:
        case 2:
            _InterlockedIncrement(&lbl_8320A3F4);
            while (lbl_8320A3F0 == 1) {
                if (fn_82813AE0(self->primary, &job) || fn_82813AE0(self->secondary, &job))
                    fn_828132A8(job);
                else if (fn_82813AE0(self->background, &job)) {
                    Job_82812488 *pending = job;
                    pending->queued = 0;
                    fn_828132A8(pending);
                } else
                    fn_82A1E300();
                if (self->stop) {
                    _InterlockedDecrement(&lbl_8320A3F4);
                    return 0;
                }
            }
            while (lbl_8320A3F0 == 2) {
                if (fn_82813AE0(self->primary, &job) || fn_82813AE0(self->secondary, &job))
                    fn_828132A8(job);
                else
                    fn_82A1E300();
                if (self->stop) {
                    _InterlockedDecrement(&lbl_8320A3F4);
                    return 0;
                }
            }
            while (fn_82813AE0(self->primary, &job) || fn_82813AE0(self->secondary, &job)) {
                fn_828132A8(job);
                if (self->stop) {
                    _InterlockedDecrement(&lbl_8320A3F4);
                    return 0;
                }
            }
            _InterlockedDecrement(&lbl_8320A3F4);
            break;
        }
    }
}
