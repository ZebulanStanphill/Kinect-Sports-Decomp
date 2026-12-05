typedef struct List_82BEA238 {
    void *head;
    void *tail;
    int cur;
} List_82BEA238;

static __forceinline void ListInit(List_82BEA238 *list)
{
    list->head = 0;
    list->tail = 0;
    list->cur = 0;
}

static __forceinline int IsEmpty(const char *s)
{
    if (s == 0 || *s == 0) {
        return 1;
    }
    return 0;
}

typedef struct ZoneManager_82BEA238 {
    void *vtable; /* 0x00 */
    int f04[3];
    int state; /* 0x10 */
    char pad14[0x28 - 0x14];
    List_82BEA238 list1; /* 0x28 */
    int f34;             /* 0x34 */
    char *server;        /* 0x38 */
    List_82BEA238 list2; /* 0x3c */
    int f48;             /* 0x48 */
    int f4c;             /* 0x4c */
    int arg;             /* 0x50 */
} ZoneManager_82BEA238;

extern char lbl_820EAB18[];
extern char lbl_82196582[];
extern void fn_82BEB750(ZoneManager_82BEA238 *self, const char *className);
extern int fn_82BE5240(void *self, int code, const char *format, ...);
extern char *fn_82BE19A0(const char *s);

/* CMassiveZoneManager constructor. */
ZoneManager_82BEA238 *fn_82BEA238(ZoneManager_82BEA238 *self, const char *name, int arg)
{
    fn_82BEB750(self, "CMassiveZoneManager");
    self->vtable = lbl_820EAB18;
    ListInit(&self->list1);
    self->f34 = 0;
    self->server = 0;
    ListInit(&self->list2);
    self->f48 = 0;
    self->f4c = 0;
    self->arg = arg;
    if (IsEmpty(name)) {
        fn_82BE5240(self, 300, lbl_82196582);
        self->state = 0;
    } else {
        self->server = fn_82BE19A0(name);
        if (self->server == 0) {
            fn_82BE5240(self, 0x65, lbl_82196582);
            self->state = 0;
        }
    }
    return self;
}
