typedef unsigned char Byte;

typedef struct Source_82FEE7F8 {
    char pad[0xda];
    Byte mode;
    char pad2[0x134 - 0xdb];
    int frames;
} Source;

typedef struct Chain_82FEE7F8 {
    char pad[0xfc];

    struct {
        char pad[8];
        Source *source;
    } *channel;
} Chain;

typedef struct Pitch_82FEE7F8 {
    char pad[8];
    int state;
    Chain *chain;
    int pad10;
    void *next;
    char pad18[0x170 - 0x18];
} Pitch;

typedef struct Effect_82FEE7F8 {
    void *ops;
    char pad[8];
    char effects[1];
} Effect;

typedef struct Voice_82FEE7F8 {
    struct Voice_82FEE7F8 *next;
    int pad4;
    Pitch pitch;
    char sends[0x28];
    Effect effect;
} Voice;

typedef struct Bus_82FEE7F8 {
    char pad[0x70];
    void *output;
    int state;
    char pad78[8];
    char mix[0x100];
    Byte flags;
} Bus;

typedef struct Group_82FEE7F8 {
    Voice *head, *tail;
    unsigned size, pad;
    Bus bus;
} Group;

typedef struct Link_82FEE7F8 {
    struct Link_82FEE7F8 *next;
    Source *source;
} Link;

typedef struct Node_82FEE7F8 {
    struct Node_82FEE7F8 *next;
    int pad;
    Bus *bus;
} Node;

typedef struct Buffer_82FEE7F8 {
    void *data;
    char pad[8];
    unsigned short frames, valid, offset;
    int count;
    unsigned index;
    char pad1c[0x340 - 0x1c];
    int status;
    char pad344[12];
    Byte sends, active, release, stop;
    char gains[0x3c];
    int reserved;
    Byte small;
} Buffer;

typedef struct Mix_82FEE7F8 {
    int pad;
    Voice *voice;
    Group *group;
    int padC;
    Buffer buffer;
} Mix;

extern void *lbl_83264308, *lbl_831BC770, *lbl_832643D4;
extern char lbl_8217D040[], lbl_83264428[];

extern struct {
    Voice *head, *tail;
    int size;
} lbl_83264400;

extern struct {
    Link *head, *tail, *free;
    int pad[2], size;
} lbl_831BC794;

extern struct {
    Group **begin, **end;
} lbl_832643F4;

extern struct {
    Node *head;
} lbl_831BC774;

extern void fn_83013D28(void *);
extern void fn_8301D0D8(Pitch *);
extern void fn_83021E70(void *);
extern void fn_82FA5190(void *, void *);
extern Byte fn_83025288(void *);
extern Byte fn_8301D698(Pitch *, Buffer *);
extern void fn_82FEF8B8(Source *, void *);
extern void fn_82FEC1E0(void *, void *, void *);
extern void fn_8301BE20(Pitch *, void *);
extern void fn_82FEE0F8(Mix *);
extern void fn_8301BC70(Pitch *);
extern void fn_8301BB18(Pitch *);
extern void fn_8301BB58(Pitch *);
extern void fn_830250C0(Bus *, void *);
extern void fn_83024258(void *, void *);
extern void fn_83024AD8(Bus *);
extern void fn_83024470(Bus *);
extern void fn_830224E8(void *);
extern void fn_82FB36E8(void *, Node *, Node *);
extern void fn_830242F0(void *, void *);

static __forceinline Source *getSource(Pitch *p)
{
    return p->chain ? p->chain->channel->source : 0;
}

static __forceinline void mixBus(Bus *bus)
{
    void *packet;
    fn_830250C0(bus, &packet);
    fn_83024258(lbl_832643D4, &packet);
    fn_83024AD8(bus);
}

typedef struct LinkIter_82FEE7F8 {
    Link *cur, *prev;
} LinkIter;

typedef struct VoiceIter_82FEE7F8 {
    Voice *cur, *prev;
} VoiceIter;

typedef struct NodeIter_82FEE7F8 {
    Node *cur, *prev;
} NodeIter;

static __forceinline LinkIter eraseLink(Link *l, Link *last)
{
    LinkIter result;
    result.cur = l->next;
    result.prev = last;
    if (l == lbl_831BC794.head)
        lbl_831BC794.head = result.cur;
    else
        last->next = result.cur;
    if (l == lbl_831BC794.tail)
        lbl_831BC794.tail = last;
    l->next = lbl_831BC794.free;
    lbl_831BC794.free = l;
    --lbl_831BC794.size;
    return result;
}

static __forceinline VoiceIter eraseVoice(Voice *v, Voice *prev)
{
    VoiceIter result;
    Voice *next = v->next;
    result.cur = next;
    result.prev = prev;
    if (v == lbl_83264400.head)
        lbl_83264400.head = next;
    else
        prev->next = next;
    if (v == lbl_83264400.tail)
        lbl_83264400.tail = prev;
    --lbl_83264400.size;

    return result;
}

static __forceinline NodeIter eraseNode(Node *node, Node *before)
{
    NodeIter result;
    result.cur = node->next;
    result.prev = before;
    fn_82FB36E8(&lbl_831BC774, node, before);
    return result;
}

static __forceinline void destroyEffect(Effect *e)
{
    fn_83021E70(e->effects);
    e->ops = lbl_8217D040;
}

static __forceinline void destroyVoice(Voice *v)
{
    fn_8301D0D8(&v->pitch);
    destroyEffect(&v->effect);
    fn_82FA5190(lbl_831BC770, v);
}

void fn_82FEE7F8(void)
{
    Voice *v;
    VoiceIter voices;
    Group **it;
    Mix m;
    NodeIter nodes;
    fn_83013D28(lbl_83264308);
    voices.prev = 0;
    voices.cur = lbl_83264400.head;
    while (voices.cur) {
        if (voices.cur->pitch.state == 2) {
            Voice *victim = voices.cur;
            LinkIter links;
            links.cur = lbl_831BC794.head;
            links.prev = 0;

            while (links.cur) {
                if (links.cur->source == getSource(&voices.cur->pitch)) {
                    links = eraseLink(links.cur, links.prev);
                } else {
                    links.prev = links.cur;
                    links.cur = links.cur->next;
                }
            }

            voices = eraseVoice(voices.cur, voices.prev);
            destroyVoice(victim);
        } else {
            Source *src = getSource(&voices.cur->pitch);
            int frames = 1024;
            if (src->mode & 2)
                frames = 8;
            src->frames -= frames;
            voices.prev = voices.cur;
            voices.cur = voices.cur->next;
        }
    }
    for (it = lbl_832643F4.begin; it != lbl_832643F4.end; ++it) {
        Group *g = *it;
        if (g->size) {
            Byte sends = fn_83025288(&g->bus.output);
            for (v = g->head; v; v = v->next) {
                Buffer *b = &m.buffer;
                Pitch *p;
                b->sends = sends;
                b->data = 0;
                b->offset = 0;
                b->frames = 1024;
                b->count = 0;
                b->release = 0;
                b->stop = 0;
                b->status = 43;
                b->small = g->bus.flags >> 7;
                b->reserved = 0;
                if (b->small)
                    b->frames = 8;
                p = &v->pitch;
                if (fn_8301D698(p, b)) {
                    m.voice = v;
                    m.group = g;
                    b->valid = 0;
                    b->offset = 0;
                    b->count = 0;
                    b->index = -1;
                    if (sends) {
                        char routing[32];
                        fn_82FEF8B8(getSource(p), routing);
                        fn_82FEC1E0(m.voice->sends, routing, b->gains);
                        fn_8301BE20(&m.voice->pitch, routing);
                    }
                    /* The small-buffer test survives even though both paths call the same mixer. */
                    if (b->small)
                        fn_82FEE0F8(&m);
                    else
                        fn_82FEE0F8(&m);
                    if (b->status != 46 || m.voice->pitch.next)
                        fn_8301BC70(&m.voice->pitch);
                }
                if (b->status == 17 || b->status == 2 || b->stop)
                    fn_8301BB18(p);
                else if (b->release)
                    fn_8301BB58(p);
            }
        }
        if (!(g->bus.flags & 128))
            mixBus(&g->bus);
    }
    nodes.prev = 0;
    nodes.cur = lbl_831BC774.head;
    while (nodes.cur) {
        Bus *bus = nodes.cur->bus;
        mixBus(bus);
        if (bus->state != 1) {
            fn_83024470(bus);
            fn_830224E8(bus->mix);
            fn_82FA5190(lbl_831BC770, bus);
            nodes = eraseNode(nodes.cur, nodes.prev);
        } else {
            nodes.prev = nodes.cur;
            nodes.cur = nodes.cur->next;
        }
    }
    fn_830242F0(lbl_832643D4, lbl_83264428);
}
