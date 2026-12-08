typedef struct Bank_8227D498 {
    char data[0x420];
} Bank_8227D498;

typedef struct Queue_8227D498 {
    int first;    /* 0x0 */
    int last;     /* 0x4 */
    int count;    /* 0x8 */
    int capacity; /* 0xc */
    int active;   /* 0x10 */
} Queue_8227D498;

typedef struct Manager_8227D498 {
    Bank_8227D498 banks[2]; /* 0x000 */
    Queue_8227D498 queue;   /* 0x840 */
    char pad854[0xc];
} Manager_8227D498;

typedef struct Settings_8227D498 {
    char pad00[0x10];
    float volume; /* 0x10 */
} Settings_8227D498;

extern Manager_8227D498 *lbl_832975D0;
extern float lbl_831E4E38;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_829EFD40(Settings_8227D498 *settings);
extern void fn_829EFC50(Settings_8227D498 *settings);
extern void fn_829EEC40(Bank_8227D498 *bank);
extern void XMemSet(void *dst, int value, unsigned int size);

static __forceinline void InitQueue(Queue_8227D498 *queue)
{
    queue->count = 0;
    queue->capacity = 0;
    queue->active = 0;
    queue->first = 0;
    queue->last = 0;
}

static __forceinline Manager_8227D498 *Construct(Manager_8227D498 *manager)
{
    Settings_8227D498 settings;
    int i;

    InitQueue(&manager->queue);
    fn_829EFD40(&settings);
    settings.volume = lbl_831E4E38;
    fn_829EFC50(&settings);
    XMemSet(manager, 0, sizeof(manager->banks));
    for (i = 0; i < 2; i++)
        fn_829EEC40(&manager->banks[i]);
    return manager;
}

Manager_8227D498 *fn_8227D498(void)
{
    Manager_8227D498 *manager;

    if (lbl_832975D0 == 0) {
        manager = (Manager_8227D498 *)fn_8265C9E0(sizeof(Manager_8227D498));
        lbl_832975D0 = manager != 0 ? Construct(manager) : 0;
    }
    return lbl_832975D0;
}
