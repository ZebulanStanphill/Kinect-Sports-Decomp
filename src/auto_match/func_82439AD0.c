typedef struct State State;
typedef struct Event Event;

typedef struct {
    char pad[0x114];
    int type;
} SportInfo;

typedef struct {
    char pad[0x40];
    SportInfo *info;
} Sport;

typedef struct {
    Sport **first, **last, **end;
} Sports;

typedef struct {
    char pad[0x40];
    unsigned mode;
} Mode;

typedef struct {
    char pad[0xc4];
    int enabled;
} Options;

struct Event {
    char pad[0xa0];
    Mode *mode;
    char pada4[0xd0];
    Options *options;
};

typedef struct {
    char pad[0x1c4];
    Sports sports;
    char pad1d0[8];
    Event *event;
    char pad1dc[0x30];
    int players;
} Data;

struct State {
    char pad[0x40];
    Data *data;
};

typedef struct {
    char name[32];
    unsigned type;
    char pad[0x108];
    Event *event;
    State *owner;
} Description;

typedef struct {
    char pad[0x28];
    Sport *(*create)(Description *);
    unsigned type;
} Node;

typedef struct {
    int pad;
    Node *head;
} Tree;

typedef struct {
    char pad[8];
    Tree tree;
} Registry;

typedef struct {
    char pad[4];
    unsigned char live;
} Network;

typedef struct {
    char pad[0x14];
    unsigned difficulty;
} Settings;

typedef struct {
    char bytes[28];
} String;

extern void *fn_8251F720(unsigned *, int);
extern unsigned fn_8251FBA8(void *);
extern void *fn_8265CA60(unsigned);
extern void *XMemCpy(void *, const void *, unsigned);
extern Registry *fn_82432C48(void);
extern String *fn_82230110(String *, const char *);
extern void fn_8258E3A8(Node **, Tree *, String *);
extern void fn_82230300(String *, int, int);
extern void fn_82536690(Sports *, Sport **);
extern void fn_8265CAA0(void *);
extern void fn_8251FA58(void *);
extern void fn_8243BA70(State *);
extern Network *lbl_832975B0;
extern Network *fn_82250A18(void);
extern Settings *fn_8225F160(void);
extern int lbl_83276580;
extern unsigned char *fn_8225F670(void);
extern int fn_8225FDE0(int, int);
extern unsigned char fn_82E1CAD0(int);
extern void fn_82E1CD08(void);
extern void fn_82E1CB88(const char *, int);
extern const char *fn_8225FD88(unsigned);
extern void fn_82E1CB08(const char *, const char *, int);
extern void fn_82E1CCA8(void);
extern int lbl_83265A58[];
extern unsigned char lbl_832760AA, lbl_832760AB;
extern int lbl_832760B8, lbl_832760BC;
extern void fn_82260CD0(int, int, int, int, int);

static __forceinline int party(State *self)
{
    Mode *mode = self->data->event->mode;
    return (int)mode != 0 && mode->mode == 1;
}

static __forceinline unsigned char live(void)
{
    Network *network = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    return network->live;
}

static __forceinline unsigned size(Sports *sports)
{
    return sports->last - sports->first;
}

void fn_82439AD0(State *self, unsigned *source, int players)
{
    self->data->players = players;
    if (source && (unsigned)(*source != 0) > 0) {
        unsigned *list = (unsigned *)fn_8251F720(source, 0);
        unsigned *p;
        int count = 0, i;
        for (p = list; p && *p; p = p[1] ? p + 1 : 0)
            count++;
        for (i = 0; i < count; ++i) {
            p = list + i;
            if (!p)
                break;
            if ((unsigned)(*p != 0) > 0) {
                Description *copy = 0;
                void *raw = fn_8251F720(p, 0);
                Registry *registry;
                Sport *sport;
                Node *node;
                String key;
                if (raw) {
                    unsigned bytes = fn_8251FBA8(raw);
                    copy = (Description *)fn_8265CA60(bytes);
                    XMemCpy(copy, raw, bytes);
                }
                copy->event = self->data->event;
                {
                    State **pOwner = &copy->owner;
                    *pOwner = self;
                }
                registry = fn_82432C48();
                fn_8258E3A8(&node, &registry->tree, fn_82230110(&key, copy->name));
                fn_82230300(&key, 1, 0);
                {
                    Sport *created =
                        node != registry->tree.head && node->type == copy->type ? node->create(copy) : 0;
                    sport = created;
                }
                fn_82536690(&self->data->sports, &sport);
                fn_8265CAA0(copy);
                if (raw)
                    fn_8251FA58(raw);
            }
        }
        if (list)
            fn_8251FA58(list);
    }
    if (size(&self->data->sports) > 1 && self->data->event->options->enabled)
        fn_8243BA70(self);
    if (size(&self->data->sports) > 1) {
        unsigned char isLive = live();
        int isParty = party(self);
        Settings *settings = fn_8225F160();
        int id = lbl_83276580;
        int humans = self->data->players;
        unsigned difficulty = settings->difficulty;
        if (*fn_8225F670() && !fn_8225FDE0(0x21, 1) && fn_82E1CAD0(0x21)) {
            fn_82E1CD08();
            fn_82E1CB88("PentathlonId", id);
            fn_82E1CB08("Difficulty", fn_8225FD88(difficulty), 0);
            fn_82E1CB88("NumberOfHumanPlayers", humans);
            fn_82E1CB88("IsPartyMode", isParty);
            fn_82E1CB88("IsLiveGame", isLive);
            fn_82E1CCA8();
        }
        lbl_832760B8 = lbl_83265A58[0x6a0 / 4];
        lbl_832760BC = lbl_83265A58[0x6a4 / 4];
        lbl_832760AA = 1;
        lbl_832760AB = 0;
    } else if (size(&self->data->sports) == 1) {
        int mode = 0;
        unsigned char isLive;
        int isParty;
        switch (self->data->sports.first[0]->info->type) {
        case 1:
            mode = 0;
            break;
        case 2:
            mode = 1;
            break;
        case 3:
            mode = 4;
            break;
        case 4:
            mode = 3;
            break;
        case 5:
            mode = 2;
            break;
        }
        isLive = live();
        isParty = party(self);
        fn_82260CD0(mode, lbl_83276580, self->data->players, isParty, isLive);
    }
}
