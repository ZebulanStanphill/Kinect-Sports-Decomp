typedef struct Task_827E15D8 Task_827E15D8;

typedef struct TaskVtbl_827E15D8 {
    void *slot0;
    unsigned int (*Begin)(Task_827E15D8 *self);          /* 0x4 */
    void *slot8;
    int (*Poll)(Task_827E15D8 *self, void *result);      /* 0xc */
    void (*Cancel)(Task_827E15D8 *self);                 /* 0x10 */
} TaskVtbl_827E15D8;

struct Task_827E15D8 {
    TaskVtbl_827E15D8 *vtbl;
};

typedef struct Ref_827E15D8 {
    void *object;
    void *count;
} Ref_827E15D8;

typedef struct Operation_827E15D8 {
    char pad0[0xc];
    int cancel;               /* 0xc */
    char pad10[4];
    Task_827E15D8 *task;      /* 0x14 */
    void *owner;              /* 0x18 */
    int started;              /* 0x1c */
    int keepResult;           /* 0x20 */
} Operation_827E15D8;

extern int fn_827D50F8(int handle);
extern void fn_827D98B8(Task_827E15D8 *task, int status);
extern unsigned int fn_827D98C0(Task_827E15D8 *task);
extern void fn_827D7BD8(void *result, unsigned int error);
extern void fn_827D7D48(void *result, Ref_827E15D8 *ref);
extern void fn_827D5630(void *result);
extern void fn_82517978(Ref_827E15D8 *ref, void *object, void *owner, int flags);

static __forceinline void Complete(Operation_827E15D8 *self, void *result, int status)
{
    Ref_827E15D8 ref;

    if (self->keepResult != 0) {
        if (status != 0) {
            ref.object = 0;
            ref.count = 0;
            fn_82517978(&ref, self->task, self->owner, 0);
            fn_827D7D48(result, &ref);
        }
        fn_827D5630(result);
    } else if (status != 0) {
        fn_827D7BD8(result, fn_827D98C0(self->task));
    }
}

int fn_827E15D8(Operation_827E15D8 *self, void *result)
{
    unsigned int status;

    if (self->started == 0) {
        if (fn_827D50F8(self->cancel) != 0) {
            fn_827D98B8(self->task, 0x4c7);
            Complete(self, result, 0x4c7);
            return 0x4c7;
        }
        status = self->task->vtbl->Begin(self->task);
        if (status == 0x3e5 || status == 0x3e4) {
            self->started = 1;
            return status;
        }
        if (status != 0)
            fn_827D98B8(self->task, status);
    } else {
        int polled;

        if (fn_827D50F8(self->cancel) != 0) {
            self->task->vtbl->Cancel(self->task);
            polled = 0x4c7;
        } else {
            polled = self->task->vtbl->Poll(self->task, result);
        }
        fn_827D98B8(self->task, polled);
        if (polled == 0x3e5 || polled == 0x3e4)
            return polled;
        status = polled;
    }
    Complete(self, result, status);
    return status;
}
