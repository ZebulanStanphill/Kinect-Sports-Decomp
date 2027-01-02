typedef struct {
    int group;
    unsigned player;
} Element_823571B0;

typedef struct {
    Element_823571B0 *begin, *end, *limit;
} List_82355878;

typedef struct {
    char pad[0xd8];
    unsigned char guest;
    char gap[0x27];
    int *values;
} Profile_82355878;

typedef struct {
    int group;
    unsigned player, key;
    Profile_82355878 *profile;
    char gap[0x40];
    int status;
    float score, time;
} Entry_82355878;

typedef struct {
    Entry_82355878 *begin, *end;
} Entries_82355878;

typedef struct {
    char pad[0x20];
    char name[0x48];
    unsigned count, frames, step;
} Curve_82355878;

typedef struct {
    int enabled, flag;
    float value, time;
    int status;
    char gap[0xdc - 20];
} Row_82355878;

typedef struct {
    void *vt;
    char pad[0x32c];
    unsigned short name[32];
    char gap370[64];
    unsigned short title[256], left[32], leftValue[256], right[32], rightValue[256];
    char gapA30[0x48];
    int dirty;
    int prevPlayer;
    int curPlayer;
    int padA84;
    Row_82355878 rows[1];
} Screen_82355878;

typedef struct {
    Screen_82355878 *ptr;
    void *ref;
} Handle_82355878;

typedef struct Manager_82355878 Manager_82355878;

typedef struct {
    void *pad00[6];
    void (*onEnter)(Manager_82355878 *, int); /* 0x18 */
    void *pad1c[20];
    float (*value)(Manager_82355878 *, int); /* 0x6c */
    void *pad70[12];
    const unsigned short *(*title)(Manager_82355878 *); /* 0xa0 */
    void *padA4;
    int (*getMode)(Manager_82355878 *); /* 0xa8 */
} ManagerTable_82355878;

struct Manager_82355878 {
    ManagerTable_82355878 *vt;
};

typedef struct {
    char pad[0x84c];
    unsigned f84c;
} Owner_82355878;

typedef struct {
    char pad[0x20];
    float time;
} PlayerSlot_82355878;

typedef struct {
    PlayerSlot_82355878 **maps;
} Group_82355878;

typedef struct {
    Group_82355878 **groups;
} Players_82355878;

typedef struct {
    char pad[0xc4];
    char key[0x80];
} Info_82355878;

typedef struct {
    int active;
    int pad04;
    void *handle;
} Fade_82355878;

typedef struct {
    char pad[0x14];
    Owner_82355878 *owner;     /* 0x14 */
    Manager_82355878 *manager; /* 0x18 */
    Players_82355878 *players; /* 0x1c */
    char gap20[0x70];
    void *loc, *table; /* 0x90, 0x94 */
    char gap98[0x288 - 0x98];
    Handle_82355878 screen; /* 0x288 */
    char gap290[8];
    Entries_82355878 *entries; /* 0x298 */
    char gap29C[0x10];
    Fade_82355878 *fade; /* 0x2ac */
    int option;          /* 0x2b0 */
    char gap2B4[0x10];
    Curve_82355878 *curve; /* 0x2c4 */
    int index;             /* 0x2c8 */
    char gap2CC[0x328 - 0x2cc];
    unsigned source; /* 0x328 */
    char gap32C[0x18];
    int f344; /* 0x344 */
    int pad348;
    int f34c; /* 0x34c */
    char gap350[0x40];
    float f390;    /* 0x390 */
    unsigned f394; /* 0x394 */
    unsigned f398; /* 0x398 */
    int f39c;      /* 0x39c */
    char gap3A0[0x40];
    void *context; /* 0x3e0 */
    char gap3E4[0x48];
    Info_82355878 *info; /* 0x42c */
} Self_82355878;

typedef struct {
    void *vt;
    int strong, weak, unused;
    Screen_82355878 screen;
} Shared_82355878;

typedef struct {
    char pad[0x9c];

    struct {
        int pad00[2];
        unsigned id; /* 0x08 */
    } *sub;          /* 0x9c */
} Global_82355878;

extern void *lbl_821A8D8C[];
extern Global_82355878 *lbl_832765BC;
extern const unsigned short lbl_820E975C;
extern const char *lbl_831CF9D0[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

extern void fn_823545A8(Self_82355878 *);
extern void fn_823F2E20(Handle_82355878 *, Handle_82355878 *);
extern void fn_822315A0(void *);
extern int *fn_8225F160(void);
extern void *fn_8265C9E0(unsigned);
extern void fn_8227AD00(Screen_82355878 *, unsigned *, void *, void *, const char *, int, int, int, int, int,
                        int, int);
extern void fn_8227B668(Screen_82355878 *, unsigned, int);
extern void fn_8227B800(Screen_82355878 *, unsigned, unsigned);
extern void fn_82536590(unsigned *, int);
extern char *fn_822ABA88(void *, unsigned);
extern void push_back_823571B0(List_82355878 *, const Element_823571B0 *);
extern int fn_82526AF8(int, const char **, const char *);
extern void *fn_822B67F8(char *);
extern unsigned fn_822B98A8(void *);
extern void fn_8227B8D0(Screen_82355878 *, int, unsigned, char *, unsigned, int, float, int, int, float, int,
                        int);
extern void fn_82350810(Self_82355878 *, const char *, unsigned short *, int);
extern void fn_82F64988(unsigned short *, int, const unsigned short *);
extern void fn_8235A508(unsigned short *, unsigned short *, float *, unsigned short *, float *);
extern int fn_82528EE0(unsigned short *, int, const unsigned short *, ...);
extern unsigned char fn_82534820(unsigned);
extern unsigned fn_82535298(unsigned *, unsigned, void *, void *);
extern void fn_82536288(unsigned *);
extern void fn_82670C10(List_82355878 *);
extern void fn_82672C20(void *, const char *, int, int);
extern void *memset(void *, int, unsigned);

static __forceinline int nonzero(unsigned *id)
{
    return *id != 0;
}

static __forceinline int valid(unsigned *id)
{
    return id ? (*id != 0) : 0;
}

static __forceinline void clearLabel(unsigned short *text, unsigned n)
{
    text[0] = lbl_820E975C;
    memset(text + 1, 0, (n - 1) * 2);
}

static __forceinline void clearLabelVal(unsigned short *text, unsigned n, unsigned short z)
{
    text[0] = z;
    memset(text + 1, 0, (n - 1) * 2);
}

void fn_82355878(Self_82355878 *self)
{
    self->f390 = 0.0f;
    if (self->manager) {
        self->manager->vt->onEnter(self->manager, self->f344 - 1);
    }

    if (&self->f394 && nonzero(&self->f394)) {
        int mode = self->manager->vt->getMode(self->manager);
        List_82355878 players;
        Entry_82355878 *entry, *end;
        Screen_82355878 *screen;
        int prevPlayer;
        int curPlayer;
        unsigned short title[256];

        {
            Shared_82355878 *p = fn_8265C9E0(0x1198);
            Shared_82355878 *ref;
            Handle_82355878 temp;
            if (p) {
                p->strong = 1;
                p->weak = 1;
                p->vt = lbl_821A8D8C;
                if (&p->screen) {
                    fn_8227AD00(&p->screen, &self->source, self->loc, self->table, "intervalscreentitle",
                                self->option, 1, 0, 0, mode, 1, 0);
                }
                ref = p;
            } else {
                ref = 0;
            }
            temp.ptr = &ref->screen;
            temp.ref = ref;
            fn_823F2E20(&self->screen, &temp);
            if (temp.ref) {
                fn_822315A0(temp.ref);
            }
        }
        {
            int *cfg = fn_8225F160();
            fn_8227B668(self->screen.ptr, self->entries->end - self->entries->begin, cfg[1]);
        }
        fn_8227B800(self->screen.ptr, self->curve ? self->curve->count : 100,
                    self->curve ? self->curve->step : 10);
        if (valid(&self->f398)) {
            fn_82536590(&self->f398, 0);
        }
        fn_823545A8(self);

        {
            Element_823571B0 *pBegin = 0;
            Element_823571B0 *pEnd = 0;
            players.limit = 0;
            players.begin = 0;
            players.end = 0;
            prevPlayer = 0;
            curPlayer = 0;
            entry = self->entries->begin;
            end = self->entries->end;
            for (; entry != end; ++entry) {
                int group = entry->group;
                unsigned player = entry->player;
                Group_82355878 *grp = self->players->groups[group];
                char *object = fn_822ABA88(grp->maps[player], entry->key);
                int i = 0;
                Element_823571B0 *it = pBegin;
                Profile_82355878 *profile;
                float value;
                int prev;

                for (; it != pEnd; ++it, ++i) {
                    if (it->group == group && it->player == player) {
                        goto found_player;
                    }
                }
                {
                    Element_823571B0 item;
                    item.group = group;
                    item.player = player;
                    push_back_823571B0(&players, &item);
                    pEnd = players.end;
                    pBegin = players.begin;
                }
            found_player:

                {
                    int *cfg = fn_8225F160();
                    int target = self->f34c;
                    prev = target - 1;
                    if (prev < 0) {
                        prev = cfg[0x5c / 4] - 1;
                    }
                    if ((unsigned)target == entry->player) {
                        curPlayer = i;
                    } else if ((unsigned)prev == entry->player) {
                        prevPlayer = i;
                    }
                }

                profile = entry->profile;
                value = profile && self->manager && self->index
                            ? self->manager->vt->value(self->manager, profile->values[self->index])
                            : 0.0f;
                {
                    float t = grp->maps[entry->player]->time;
                    int status = entry->status;
                    screen = self->screen.ptr;
                    screen->dirty = 1;
                    screen->rows[i].time = t;
                    screen->rows[i].enabled = 1;
                    screen->rows[i].value = value;
                    screen->rows[i].flag = 0;
                    screen->rows[i].status = status;
                }
                if (profile && !profile->guest && self->curve) {
                    int key = fn_82526AF8(856, lbl_831CF9D0 + 1, self->curve->name);
                    int idx = key + 1;
                    entry->score = (float)profile->values[key != -1 ? idx : 0];
                }
                screen = self->screen.ptr;
                fn_8227B8D0(screen, i, entry->key, object + 0x30, fn_822B98A8(fn_822B67F8(object)),
                            profile != 0, 0.0f, 0, 0, 0.0f, 0, 0);
            }
        }

        if (fn_8225F160()[2] == 2) {
            screen = self->screen.ptr;
            screen->prevPlayer = prevPlayer;
            screen->curPlayer = curPlayer;
        }

        if (self->manager->vt->title(self->manager)) {
            screen = self->screen.ptr;
            fn_82F64988(screen->title, 256, self->manager->vt->title(self->manager));
        } else {
            clearLabel(title, 256);
            if (self->info) {
                fn_82350810(self, self->info->key, title, 256);
            }
            fn_82F64988(self->screen.ptr->title, 256, title);
        }

        if (self->context && lbl_832765BC) {
            unsigned short name[32], left[32], right[32], leftValue[32], rightValue[32];
            float b, a;
            unsigned short z = lbl_820E975C;
            clearLabelVal(name, 32, z);
            clearLabelVal(left, 32, z);
            clearLabelVal(right, 32, z);
            a = 0.0f;
            b = 0.0f;
            fn_8235A508(name, left, &a, right, &b);
            z = lbl_820E975C;
            clearLabelVal(leftValue, 32, z);
            clearLabelVal(rightValue, 32, z);
            fn_82528EE0(leftValue, 32, L"%.0f", a);
            fn_82528EE0(rightValue, 32, L"%.0f", b);
            screen = self->screen.ptr;
            fn_82F64988(screen->name, 32, name);
            fn_82F64988(screen->left, 32, left);
            fn_82F64988(screen->leftValue, 256, leftValue);
            fn_82F64988(screen->right, 32, right);
            fn_82F64988(screen->rightValue, 256, rightValue);
        }
        fn_82670C10(&players);
    }

    if (lbl_832765BC) {
        unsigned id = lbl_832765BC->sub->id;
        if (fn_82534820(id)) {
            unsigned tmp = id;
            tmp = fn_82535298(&tmp, self->owner->f84c, lbl_83296BC0, lbl_83296BD0);
            fn_82536288(&tmp);
        }
    }

    {
        Fade_82355878 *fade = self->fade;
        if (fade && fade->active != 1) {
            fade->active = 1;
            fn_82672C20(fade->handle, "_root.transOut", 0, 0);
        }
    }

    self->f39c = 1;
}
