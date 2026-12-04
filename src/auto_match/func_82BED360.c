typedef struct Loader_82BED360 {
    int pad0;
    int pad4;
    void *context; /* 0x08 */
    char padC[0x2c - 0xc];
    char tasks[0x1c]; /* 0x2c */
    int unk48;        /* 0x48 */
    int pad4c;
    int state; /* 0x50 */
} Loader_82BED360;

extern void *fn_82BE56B0(unsigned int size);
extern void fn_82BE8D50(void *task);
extern int fn_82BECB18(Loader_82BED360 *self, void *task);
extern void fn_82BECBA0(Loader_82BED360 *self);
extern void fn_82BF6CA8(void *tasks);
extern void *fn_82BF7EB8(void *mem, void *context);
extern void *fn_82BF7FB0(void *mem, void *context);

static __forceinline int AddTask(Loader_82BED360 *self, void *task)
{
    if (task == 0) {
        return 0;
    }
    if (fn_82BECB18(self, task) != 0) {
        fn_82BE8D50(task);
        return 1;
    }
    fn_82BE8D50(task);
    return 0;
}

int fn_82BED360(Loader_82BED360 *self)
{
    void *mem;

    if (self->state == 2) {
        return 0;
    }
    fn_82BF6CA8(self->tasks);
    mem = fn_82BE56B0(0x14);
    if (AddTask(self, mem != 0 ? fn_82BF7EB8(mem, self->context) : 0)) {
        fn_82BECBA0(self);
        self->unk48 = 0;
        mem = fn_82BE56B0(0x14);
        if (AddTask(self, mem != 0 ? fn_82BF7FB0(mem, self->context) : 0)) {
            self->state = 1;
            return 1;
        }
    }
    self->state = 2;
    return 0;
}
