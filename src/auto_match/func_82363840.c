typedef struct {
    void **groups;
    char pad[12];
    int current;
} List;

typedef struct {
    void *object, *control;
} Ref;

typedef struct {
    void *vt;
    int uses, weaks, pad;
    char object[1];
} Block;

typedef struct {
    void (*method)(void);
    int adjust;
    char *self;
    char storage[12];
} Binding;

typedef struct {
    void *vt;
    char *self;
    const char **name;
    int pad;
    void *impl;
    int tail[3];
} Callback;

typedef struct {
    void *left, *right, *config, *match, *owner, *event, *score, *state, *timer, *start, *end, *player,
        *target, *context;
    const char *name;
    void *input, *output;
    char settings[0x58];
} Options;
typedef struct Game Game;

typedef struct {
    Game *(*methods[4])(Game *);
} Vtable;

struct Game {
    Vtable *vt;
};

extern void *fn_822ABA88(void *, unsigned int);
extern void *fn_8251F720(void *, int);
extern void fn_8251FA58(void *);
extern void fn_82364B00(void);
extern void *fn_82365AA8(void *, Binding);
extern Ref *fn_824563F0(Ref *, void *, void *);
extern Ref *fn_823F2E20(Ref *, Ref *);
extern void fn_822315A0(void *);
extern void *fn_8265C9E0(unsigned int);
extern void fn_8240B288(void *, Options *);
extern void fn_8240D3E0(void *, void *, void *, void *, void *, void *, void *, const char *);
extern void fn_822AAF60(List *, Callback *);
extern char lbl_821A8D8C[], lbl_821B2CA4[], lbl_821B2CBC[];

static __forceinline int Compare(const char *a, const char *b)
{
    while (*a == *b) {
        ++a;
        ++b;
        if (!a[-1])
            return 0;
    }
    return (unsigned char)*a - (unsigned char)*b;
}

extern void *memcpy(void *, const void *, unsigned int);

static __forceinline void Install(Ref *slot, Block *block)
{
    void *old = slot->control;
    slot->control = block;
    slot->object = block->object;
    if (old)
        fn_822315A0(old);
}

static __forceinline void Register(List *list, void *vt, char *self, const char **name)
{
    Callback cb;
    cb.vt = vt;
    cb.self = self;
    if (name)
        cb.name = name;
    cb.impl = &cb;
    fn_822AAF60(list, &cb);
}

void fn_82363840(char *self)
{
    List **lists = **(List ****)(self + 8);
    List *left = lists[0], *right = lists[1];
    void *a = fn_822ABA88(left->groups[left->current], 0);
    void *b = fn_822ABA88(right->groups[right->current], 0);
    const char *handle = fn_8251F720(self + 0x3ac, 0);
    const char *name = handle;

    Game *object;
    if (*(const char **)(self + 0xa0))
        name = *(const char **)(self + 0xa0);
    {
        Binding binding;
        Callback cb;
        Ref temp;
        binding.method = fn_82364B00;
        binding.adjust = 0;
        binding.self = self;
        fn_823F2E20((Ref *)(self + 0x86c), fn_824563F0(&temp, self + 0x820, fn_82365AA8(&cb, binding)));
        if (temp.control)
            fn_822315A0(temp.control);
    }
    if (Compare(name, "Boxing::MainGame") == 0) {
        Options opt;
        void *settings;
        Block *block;
        const char *mode = name;
        *(int *)(self + 0x7e8) = 0;
        opt.left = a;
        opt.right = b;
        opt.config = self + 0x214;
        opt.match = self + 0x30c;
        opt.owner = self;
        opt.event = self + 0x3f4;
        opt.score = self + 0x418;
        opt.state = self + 0x45c;
        opt.timer = self + 0x44c;
        opt.start = self + 0x6a8;
        opt.end = self + 0x6ac;
        opt.player = self + 0x408;
        opt.target = self + 0x7e0;
        opt.context = *(void **)(self + 0x210);
        opt.name = name;
        opt.input = self + 0x718;
        opt.output = self + 0x7b0;
        settings = fn_8251F720((char *)opt.match + 0xa4, 0);
        memcpy(opt.settings, settings, 0x58);
        fn_8251FA58(settings);
        block = fn_8265C9E0(0x120);
        if (block) {
            block->uses = 1;
            block->vt = lbl_821A8D8C;
            block->weaks = 1;
            if (block->object)
                fn_8240B288(block->object, &opt);
        } else
            block = 0;
        Install((Ref *)(self + 0x3ec), block);
        Register(left, lbl_821B2CA4, self, &mode);
        Register(right, lbl_821B2CA4, self, &mode);
    } else if (Compare(name, "Boxing::SimonGame") == 0) {
        Block *block;
        *(int *)(self + 0x7e8) = 1;
        block = fn_8265C9E0(0xa0);
        if (block) {
            block->uses = 1;
            block->vt = lbl_821A8D8C;
            block->weaks = 1;
            if (block->object)
                fn_8240D3E0(block->object, self, a, b, self + 0x3f4, self + 0x30c, *(void **)(self + 0x210),
                            name);
        } else
            block = 0;
        Install((Ref *)(self + 0x3ec), block);
        Register(left, lbl_821B2CBC, self, 0);
        Register(right, lbl_821B2CBC, self, 0);
    }
    object = ((Ref *)(self + 0x3ec))->object;
    object = object->vt->methods[3](object);
    object->vt->methods[1](object);
    if (handle)
        fn_8251FA58((void *)handle);
}
