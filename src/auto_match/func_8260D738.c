typedef struct TimerRecord_8260D738 {
    __int64 sum;   /* 0x00 */
    int count;     /* 0x08 */
    int pad0c;     /* 0x0c */
    __int64 min;   /* 0x10 */
    __int64 max;   /* 0x18 */
    __int64 start; /* 0x20 */
    __int64 last;  /* 0x28 */
    char pad30[0x5c - 0x30];
    int depth; /* 0x5c */
} TimerRecord_8260D738;

typedef struct Timer_8260D738 {
    const char *name;                     /* 0x00 */
    TimerRecord_8260D738 records[32]; /* 0x08 */
} Timer_8260D738;

extern char lbl_82196582[];
extern __int64 lbl_832823A8;
extern void fn_82A1BB18(void);
extern int fn_8259A230(void);
extern void fn_8260D8C0(Timer_8260D738 *timer);
extern void fn_8260D928(Timer_8260D738 *timer);

static __forceinline void TimerInit(Timer_8260D738 *timer)
{
    int i;

    timer->name = lbl_82196582;
    for (i = 0; i < 32; i++) {
        timer->records[i].sum = 0;
        timer->records[i].count = 0;
        timer->records[i].min = -1;
        timer->records[i].max = 0;
        timer->records[i].start = 0;
        timer->records[i].depth = 0;
        timer->records[i].last = 0;
    }
}

static __forceinline void TimerReset(Timer_8260D738 *timer)
{
    TimerRecord_8260D738 *record;

    fn_82A1BB18();
    record = &timer->records[fn_8259A230()];
    record->count = 0;
    record->min = -1;
    record->max = 0;
    record->sum = 0;
}

void fn_8260D738(void)
{
    Timer_8260D738 outer;
    Timer_8260D738 inner;
    int thread;
    unsigned __int64 empty;
    int i;

    fn_82A1BB18();
    thread = fn_8259A230();
    TimerInit(&outer);
    TimerInit(&inner);
    fn_8260D8C0(&outer);
    fn_8260D928(&outer);
    empty = (unsigned __int64)(float)outer.records[thread].sum;
    TimerReset(&outer);
    fn_8260D8C0(&outer);
    i = 1000;
    do {
        fn_8260D8C0(&inner);
        fn_8260D928(&inner);
    } while (--i != 0);
    fn_8260D928(&outer);
    lbl_832823A8 = (__int64)((double)((unsigned __int64)(float)outer.records[thread].sum
                                      - (unsigned __int64)(float)inner.records[thread].sum - empty)
                             * 0.001);
}
