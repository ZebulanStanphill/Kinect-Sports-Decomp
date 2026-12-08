extern unsigned __int64 __mftb();
void __dcbt(int offset, const void *base);

typedef struct TimerEntryA {
    const char *name;
    unsigned int time;
    int pad;
    const char *name2;
} TimerEntryA;

typedef struct TimerEntryB {
    const char *name;
    unsigned int time;
    unsigned int pad;
} TimerEntryB;

typedef struct TimerStream {
    void *pad;
    char *current;
    void *pad2;
    char *end;
} TimerStream;

extern TimerStream *KeTlsGetValue(unsigned int);
extern unsigned int lbl_8323B4A0;

typedef struct Info_82DC54F8 {
    char pad0[0x30];
    char *bodyA;    /* 0x30 */
    char *bodyB;    /* 0x34 */
    int transformA; /* 0x38 */
    int transformB; /* 0x3c */
    char pad40[0x8];
    int motionA;  /* 0x48 */
    int motionB;  /* 0x4c */
    int indexA;   /* 0x50 */
    int indexB;   /* 0x54 */
    int motionB2; /* 0x58 */
    char pad5C[0x4];
} Info_82DC54F8;

typedef struct Constraint_82DC54F8 {
    unsigned short *data; /* 0x00 */
    int motionA;          /* 0x04 */
    int motionB;          /* 0x08 */
    int transformA;       /* 0x0c */
    int transformB;       /* 0x10 */
    unsigned short type;  /* 0x14 */
    char pad16[0x2];
    unsigned short bodyA; /* 0x18 */
    unsigned short bodyB; /* 0x1a */
} Constraint_82DC54F8;

typedef struct Batch_82DC54F8 {
    unsigned int terminate; /* 0x00 */
    char pad4[0x4];
    char *bodies;                       /* 0x08 */
    char *schemas;                      /* 0x0c */
    char *schemasEnd;                   /* 0x10 */
    int count;                          /* 0x14 */
    Constraint_82DC54F8 constraints[1]; /* 0x18 */
} Batch_82DC54F8;

typedef struct Task_82DC54F8 {
    char pad0[0x20];
    Batch_82DC54F8 *batch; /* 0x20 */
    char pad24[0x4];
    unsigned char last; /* 0x28 */
} Task_82DC54F8;

typedef struct Self_82DC54F8 {
    char pad0[0x10];
    Info_82DC54F8 info; /* 0x10 */
} Self_82DC54F8;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_830A4688(unsigned short *data, Info_82DC54F8 *info, int flag, char **schemas);
extern void fn_830A2398(unsigned short *data, unsigned short type, Info_82DC54F8 *info, char **schemas);
extern void fn_82CE8E78(void *out, Task_82DC54F8 *a, Task_82DC54F8 *b, int flags);

void fn_82DC54F8(Self_82DC54F8 *self, void *out, Task_82DC54F8 *task)
{
    TimerStream *s;
    TimerEntryA *ea;
    TimerEntryB *eb;
    Info_82DC54F8 info;
    Batch_82DC54F8 *batch;
    Constraint_82DC54F8 *constraint;
    Constraint_82DC54F8 *current;
    char *schemas;
    char *bodies;
    char *end;
    int count;
    int i;
    char terminate;
    unsigned short *data;
    unsigned short type;

    s = KeTlsGetValue(lbl_8323B4A0);
    if (s->current < s->end) {
        ea = (TimerEntryA *)s->current;
        ea->name = "LtIntegrate";
        ea->name2 = "StBuildJacobians";
        ea->time = (unsigned)__mftb();
        s->current = (char *)(ea + 1);
    }
    memcpy(&info, &self->info, 0x60);
    batch = task->batch;
    constraint = batch->constraints;
    schemas = batch->schemas;
    count = batch->count;
    bodies = batch->bodies;
    end = batch->schemasEnd;
    if (task->last != 0 && batch->terminate != 0) {
        terminate = 1;
    } else {
        terminate = 0;
    }
    for (i = 0; i < count;) {
        i++;
        current = constraint;
        constraint++;
        if (i < count) {
            __dcbt(0, constraint->data);
            __dcbt(0x80, constraint->data);
            __dcbt(0, (void *)constraint->motionB);
            __dcbt(0, schemas + 0x200);
        }
        info.transformA = current->transformA;
        info.transformB = current->transformB;
        info.bodyA = bodies + current->bodyA * 128;
        info.bodyB = bodies + current->bodyB * 128;
        info.indexA = current->bodyA;
        info.indexB = current->bodyB;
        info.motionA = current->motionA;
        info.motionB = current->motionB;
        info.motionB2 = current->motionB;
        data = current->data;
        type = current->type;
        if (*data == 0x16) {
            fn_830A4688(data, &info, 1, &schemas);
        } else {
            fn_830A2398(data, type, &info, &schemas);
        }
    }
    if (terminate == 0) {
        char *schema = schemas;

        *(int *)schema = 0;
        schemas = schema + 0x10;
    } else {
        char *schema = schemas;
        int size = end - schema;

        if (size > 0) {
            *(int *)(schema + 4) = size;
            schema[3] = 2;
            schemas = schema + 0x10;
        }
    }
    s = KeTlsGetValue(lbl_8323B4A0);
    if (s->current < s->end) {
        eb = (TimerEntryB *)s->current;
        eb->name = "lt";
        eb->time = (unsigned)__mftb();
        s->current = (char *)(eb + 1);
    }
    fn_82CE8E78(out, task, task, 0);
}
