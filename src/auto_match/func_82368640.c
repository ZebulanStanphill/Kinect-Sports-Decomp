typedef struct FloatHolder_82368640 {
    int pad0;
    float f;
} FloatHolder_82368640;

typedef struct Info_82368640 {
    int pad0;
    FloatHolder_82368640 *fh;
    int val;
} Info_82368640;

typedef struct Self_82368640 {
    int pad0[2];
    int **table;          /* 0x08 */
    int pad1[4];          /* 0x0c..0x1b */
    Info_82368640 *info;  /* 0x1c */
    char list[4];         /* 0x20 */
} Self_82368640;

typedef struct Task_82368640 {
    int pad[9];
    int v24;              /* 0x24 */
    void *v28;            /* 0x28 */
    void *v2c;            /* 0x2c */
} Task_82368640;

typedef struct Obj_82368640 {
    int a;
    int b;
    int c;
    int d;
} Obj_82368640;

typedef struct Ctx_82368640 {
    Self_82368640 *owner;
    int val;
    int sel;
    float f;
} Ctx_82368640;

extern int fn_822B7900(int a, Task_82368640 *t);
extern int fn_8235A170(void);
extern unsigned int fn_8251F720(int a, int b);
extern int fn_8251FA58(unsigned int a);
extern int fn_8251FBA8(unsigned int a);
extern int fn_82536690(void *list, void *item);
extern void *fn_8265C9E0(unsigned int size);
extern Task_82368640 *fn_8265CA60(void);
extern int fn_8265CAA0(Task_82368640 *t);
extern int XMemCpy(Task_82368640 *t, unsigned int a, int b);

int fn_82368640(Self_82368640 *self, int param_2, int param_3)
{
    Obj_82368640 *mem;
    Obj_82368640 *obj;
    unsigned int h;
    int r;
    Task_82368640 *task;
    Ctx_82368640 ctx;

    mem = (Obj_82368640 *)fn_8265C9E0(0x10);
    task = 0;
    if (mem != 0) {
        obj = mem;
        mem->a = 0;
        mem->b = 0;
        mem->c = 0;
    } else {
        obj = 0;
    }
    fn_82536690(self->list, &obj);
    h = fn_8251F720(param_2, 0);
    if (h != 0) {
        r = fn_8251FBA8(h);
        task = fn_8265CA60();
        XMemCpy(task, h, r);
    }
    ctx.owner = self;
    ctx.sel = (*self->table)[param_3 == 0];
    ctx.f = self->info->fh->f;
    ctx.val = self->info->val;
    task->v24 = (*self->table)[param_3];
    task->v28 = obj;
    task->v2c = &ctx;
    r = fn_822B7900(fn_8235A170(), task);
    fn_8265CAA0(task);
    if (h != 0) {
        fn_8251FA58(h);
    }
    return r;
}
