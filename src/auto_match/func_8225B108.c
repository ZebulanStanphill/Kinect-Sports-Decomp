typedef struct {
    int requested;

    union {
        unsigned state;
        int current;
    };

    void *movie;
    int unk;
    float elapsed;
} Indicator_8225B108;

typedef struct {
    char pad[0xd8];
    unsigned char busy;
    char gap[0x33];
    void *task;
    int enabled, refresh, pending;
} Item_8225B108;

typedef struct {
    Item_8225B108 **begin, **end;
} List_8225B108;

typedef struct {
    int type, flags;
    const char *text;
    int extra;
} Arg_8225B108;

extern Indicator_8225B108 *lbl_83276538;
extern float lbl_8327F880[];

typedef struct {
    int requests;
    unsigned short first[128], second[260];
} Paths_8225B108;

extern Paths_8225B108 lbl_831D0968;
extern long *lbl_832767C8;
extern int lbl_83283E3C[];
extern void *fn_8265C9E0(unsigned int);
extern Indicator_8225B108 *fn_8229F148(void *);
extern void fn_8229F208(Indicator_8225B108 *, int);
extern void fn_82273CD8(Arg_8225B108 *, int);
extern void fn_82273C88(Arg_8225B108 *);
extern void fn_82672C20(void *, const char *, Arg_8225B108 *, int);
extern int fn_8225AF70(int *);
extern void fn_8225AF90(Item_8225B108 *);

typedef struct {
    int pad[4];
    List_8225B108 list;
} Manager_8225B108;

extern Manager_8225B108 *fn_8225C590(void);
extern unsigned char fn_828EA610(Item_8225B108 *);
extern int fn_82F64840(unsigned short *, unsigned, const unsigned short *, unsigned);
extern int fn_8251FE10(int *, unsigned short *, void *, int, Item_8225B108 *);
extern void fn_82522ED8(void *);
extern long _InterlockedExchangeAdd(long volatile *, long);

static __forceinline Indicator_8225B108 *getIndicator(void)
{
    if (!lbl_83276538) {
        void *p = fn_8265C9E0(sizeof(Indicator_8225B108));
        lbl_83276538 = p ? fn_8229F148(p) : 0;
    }
    return lbl_83276538;
}

static __forceinline void initArg(Arg_8225B108 *arg)
{
    arg->type = 0;
    arg->flags = 0;
}

static __forceinline unsigned char isPending(Item_8225B108 *item)
{
    return item->pending != 0;
}

static __forceinline int count(List_8225B108 *list)
{
    return list->end - list->begin;
}

static __forceinline Item_8225B108 *get(List_8225B108 *list, unsigned i)
{
    return i < (unsigned)count(list) ? list->begin[i] : 0;
}

void fn_8225B108(void)
{
    Indicator_8225B108 *ind = getIndicator();
    List_8225B108 *list;
    int i;
    switch (ind->state) {
    case 0:
        ind->elapsed += lbl_8327F880[5];
        if (ind->requested == 1 && ind->elapsed >= 2.0f)
            fn_8229F208(ind, 1);
        break;
    case 1:
        if (!ind->requested) {
            Arg_8225B108 arg;
            initArg(&arg);
            if (ind->current != 0) {
                ind->current = 0;
                ind->elapsed = 0.0f;
                fn_82273CD8(&arg, 4);
                arg.text = "appear";
                fn_82672C20(ind->movie, "_root.gotoAndPlay", &arg, 1);
            }
            fn_82273C88(&arg);
        }
        break;
    }
    if (fn_8225AF70(&lbl_831D0968.requests) > 0)
        getIndicator()->requested = 0;
    else
        getIndicator()->requested = 1;
    list = &fn_8225C590()->list;
    for (i = 0; i < count(list); i++) {
        Item_8225B108 *item = get(list, i);
        if (item) {
            unsigned char refresh = item->refresh && _InterlockedExchangeAdd(lbl_832767C8 + 40, 0) <= 0 &&
                                    item->enabled && !fn_828EA610(item) && !item->busy;
            if (refresh)
                fn_8225AF90(item);
            if (isPending(item) && _InterlockedExchangeAdd(lbl_832767C8 + 40, 0) <= 0 && item->enabled &&
                !fn_828EA610(item) && !item->busy) {
                unsigned short name[260];
                int context;
                void *task;
                fn_82F64840(name, 260, lbl_831D0968.second, 259);
                context = lbl_83283E3C[1];
                task = item->task;
                if (!fn_8251FE10(&context, name, task, 0, item))
                    fn_82522ED8(task);
                item->pending = 0;
                item->task = 0;
            }
        }
    }
}
