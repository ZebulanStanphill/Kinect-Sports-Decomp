extern unsigned __int64 __mftb();
typedef struct TimerStream_83097F78 {
    void *pad0;
    unsigned int *next;
    void *pad8;
    unsigned int *end;
} TimerStream_83097F78;
extern TimerStream_83097F78 *KeTlsGetValue(unsigned int index);
extern unsigned int lbl_8323B4A0;

typedef struct Job_83097F78 {
    unsigned char subType;   /* 0x00 */
    unsigned char type;      /* 0x01 */
    unsigned char affinity;  /* 0x02 */
    unsigned char pad3;
    unsigned short size;     /* 0x04 */
    short spuType;           /* 0x06 */
    int pad8[2];
    int a10;
    int *a14;
    int a18;
    int a1c;
    int a20;
    int a24;
    int a28;
    int a2c;
    int a30;
    int a34;
    int a38;
    int a3c;
    int a40;
    int pad44[3];
    int a50;
    int pad54[3];
    int a60;
    int pad64[3];
} Job_83097F78;

typedef struct Queue_83097F78 {
    char data[0x160];
} Queue_83097F78;

extern void fn_8309BD88(int a50, int count, int a20, int a10, int jobCount, Job_83097F78 *jobs);
extern void *fn_82CE8170(void *self, Queue_83097F78 *queue);
extern void fn_82CE8A48(void *self, void *handle, Job_83097F78 *job, int arg);
extern void fn_82CE81A0(void *self, void *handle);
extern int fn_82CE8E78(void *self, Job_83097F78 *a, Job_83097F78 *b, int c);

static __forceinline void timer(const char *name)
{
    TimerStream_83097F78 *t = KeTlsGetValue(lbl_8323B4A0);
    if (t->next < t->end) {
        unsigned int *p = t->next;
        p[0] = (unsigned int)name;
        p[1] = (unsigned int)__mftb();
        t->next = p + 3;
    }
}

int fn_83097F78(void *self, Job_83097F78 *job)
{
    Job_83097F78 jobs[4];
    Queue_83097F78 queue;
    void *handle;
    int count;
    int i;
    int result;

    timer("TtCpuKdTreeBuildCoord");
    for (i = 0; i < 4; i++) {
        jobs[i].a10 = 0;
        jobs[i].type = 3;
        jobs[i].spuType = -1;
        jobs[i].a18 = 0;
        jobs[i].affinity = 1;
        jobs[i].a30 = 0;
        jobs[i].a14 = 0;
        jobs[i].a60 = 0;
        jobs[i].subType = 5;
        jobs[i].size = 0x70;
    }
    count = job->a38;
    if (count > 4) {
        count = 4;
    }
    *job->a14 = count;
    if (count > 0) {
        jobs[0].a60 = 1;
        jobs[0].a10 = job->a10;
        jobs[0].a20 = job->a20;
        jobs[0].a38 = job->a38;
        jobs[0].a14 = job->a14;
        jobs[0].a1c = job->a1c;
        jobs[0].a24 = job->a24;
        jobs[0].a28 = job->a28;
        jobs[0].a2c = job->a2c;
        jobs[0].a30 = job->a30;
        jobs[0].a3c = job->a3c;
        jobs[0].a34 = job->a34;
        jobs[0].a40 = job->a40;
        fn_8309BD88(job->a50, job->a38, job->a20, job->a10, count, jobs);
        handle = fn_82CE8170(self, &queue);
        for (i = 0; i < count; i++) {
            fn_82CE8A48(self, handle, &jobs[i], 0);
        }
        fn_82CE81A0(self, handle);
    }
    result = fn_82CE8E78(self, job, job, 0);
    timer("Et");
    return result;
}
