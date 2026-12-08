typedef struct State_82893F40 State_82893F40;
typedef struct Context_82893F40 Context_82893F40;

typedef struct Status_82893F40 {
    unsigned char active;
    char pad01[7];
} Status_82893F40;

typedef struct Ref_8288DF40 {
    unsigned int *word;
    unsigned int bit;
} Ref_8288DF40;

typedef struct StateVt_82893F40 {
    void *pad00[8];
    void (*getStatus)(Status_82893F40 *out, State_82893F40 *self);
    void (*notify)(State_82893F40 *self, unsigned int value);
} StateVt_82893F40;

struct State_82893F40 {
    const StateVt_82893F40 *vt;
    char pad04[0xc];
    void *queue;
    char pad14[0x20];
    char *config;
    char pad38[4];
    int bits[5];
    int mode;
    char pad54[8];
    unsigned char generation;
};

struct Context_82893F40 {
    char pad00[0x26];
    unsigned char alternate;
};

extern unsigned int fn_8240D928(int self);
extern Ref_8288DF40 *fn_8288DF40(Ref_8288DF40 *out, void *bits, unsigned int pos);
extern void fn_8288DAD8(State_82893F40 *self, Context_82893F40 *context, unsigned char force);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_828CBDC8(void *self, char *parent, unsigned char *context, unsigned char one, int zero);
extern void fn_82886518(void *self, int a, int b);
extern unsigned int fn_82897BD0(int self);
extern void fn_828BE158(void *queue, void *object, unsigned int id, int flags);
extern void fn_82893DB8(int self, int context);
extern void fn_8288B7E8(int self);

int fn_82893F40(State_82893F40 *self, Context_82893F40 *context, unsigned char force)
{
    Status_82893F40 status;
    unsigned int value;
    unsigned int generation;
    void *object;
    void *memory;
    int mode;
    void *queue;

    self->vt->getStatus(&status, self);
    if (!force && !status.active)
        return 0;
    if (!force) {
        Ref_8288DF40 slot;
        Ref_8288DF40 *ref = fn_8288DF40(&slot, self->bits, fn_8240D928((int)context));
        if (((1u << ref->bit) & *ref->word) == 0)
            return 0;
    }

    generation = (unsigned char)(self->generation + 1);
    value = *(unsigned int *)(self->config + 0x38);
    self->generation = generation < 256 ? generation : 0;
    if (context->alternate)
        self->mode = 4;
    else
        self->mode = 0;
    fn_8288DAD8(self, context, force);
    memory = fn_8265C9E0(0xa8);
    if (memory != 0)
        object = fn_828CBDC8(memory, (char *)self, (unsigned char *)context, 1, 0);
    else
        object = 0;
    fn_82886518(object, -1, -1);
    queue = self->queue;
    fn_828BE158(queue, object, fn_82897BD0((int)context), 0);
    fn_82893DB8((int)self, (int)context);
    fn_8288B7E8((int)self);
    self->vt->notify(self, value);
    return 1;
}
