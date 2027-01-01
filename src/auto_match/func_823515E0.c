typedef struct {
    int group;
    unsigned player;
} Element_823571B0;

typedef struct {
    Element_823571B0 *begin, *end, *limit;
} List_823515E0;

typedef struct {
    char pad[0xd8];
    unsigned char guest;
    char gap[0x27];
    unsigned *values;
} Profile_823515E0;

typedef struct {
    int group;
    unsigned player, key;
    Profile_823515E0 *profile;
    char gap[0x40];
    int status;
    float score, time;
} Entry_823515E0;

typedef struct {
    Entry_823515E0 *begin, *end;
} Entries_823515E0;

typedef struct {
    char pad[0x20];
    char name[0x48];
    unsigned count, frames, step;
} Curve_823515E0;

typedef struct {
    int enabled, flag;
    float value, time;
    int status;
    char gap[0xdc - 20];
} Row_823515E0;
typedef struct Screen_823515E0 Screen_823515E0;

typedef struct {
    void *pad;
    void (*update)(Screen_823515E0 *, float);
} ScreenTable_823515E0;

struct Screen_823515E0 {
    ScreenTable_823515E0 *vt;
    char pad[0x32c];
    unsigned short name[32];
    char gap370[64];
    unsigned short title[256], left[32], leftValue[256], right[32], rightValue[256];
    char gapA30[24];
    unsigned state;
    char gapA4C[12];
    int blocked, active;
    char gapA60[24];
    int dirty;
    char gapA7C[12];
    Row_823515E0 rows[1];
};

typedef struct {
    Screen_823515E0 *ptr;
    void *ref;
} Handle_823515E0;
typedef struct Manager_823515E0 Manager_823515E0;

typedef struct {
    void *pad[20];
    Handle_823515E0 *(*screen)(Handle_823515E0 *, Manager_823515E0 *);
    int (*ready)(Manager_823515E0 *);
    void *gap[5];
    float (*value)(Manager_823515E0 *, unsigned);
    void *gap70[12];
    const unsigned short *(*title)(Manager_823515E0 *);
} ManagerTable_823515E0;

struct Manager_823515E0 {
    ManagerTable_823515E0 *vt;
};

typedef struct {
    char pad[0x8c8];
    void *fader;
} Owner_823515E0;

typedef struct {
    void **maps;
} Group_823515E0;

typedef struct {
    Group_823515E0 **groups;
} Players_823515E0;

typedef struct {
    char pad[0xc4];
    char key[0x80];
    unsigned sound;
} Info_823515E0;

typedef struct {
    char pad[8];
    int state, previous, unk;
    Owner_823515E0 *owner;
    Manager_823515E0 *manager;
    Players_823515E0 *players;
    char gap20[0x70];
    void *loc, *table;
    char gap98[8];
    int ready;
    char gapA4[0x27c - 0xa4];
    Handle_823515E0 screen;
    char gap284[0x14];
    Entries_823515E0 *entries;
    char gap29C[0x14];
    int option;
    char gap2B4[16];
    Curve_823515E0 *curve;
    int index;
    char gap2CC[0x328 - 0x2cc];
    unsigned source, audio;

    union {
        float seconds;
        unsigned bits;
    } timer;

    char gap334[32];
    int counter;
    char gap358[0x3cc - 0x358];
    int first[2];
    void *second[3];
    void *context;
    char gap3E4[0x48];
    Info_823515E0 *info;
} Self_823515E0;

typedef struct {
    void *vt;
    int strong, weak, unused;
    Screen_823515E0 screen;
} Shared_823515E0;

extern void *lbl_821A8D8C[];
extern void *lbl_832765BC;
extern unsigned short lbl_820E975C;
extern const char *lbl_831CF9D0[];
extern int *fn_82292AE8(void);
extern void fn_822931D8(void *);
extern void fn_8254B438(void *);
extern void fn_8254EDB0(void *, int, float, float);
extern void fn_823545A8(Self_823515E0 *);
extern void fn_82351510(Self_823515E0 *, int);
extern void fn_823577F0(int *, void **);
extern void fn_823F2E20(Handle_823515E0 *, Handle_823515E0 *);
extern void fn_822315A0(void *);
extern int *fn_8225F160(void);
extern void *fn_8265C9E0(unsigned);
extern void fn_8227AD00(Screen_823515E0 *, unsigned *, void *, void *, const char *, int, int, int, int, int,
                        int, int);
extern void fn_8227B668(Screen_823515E0 *, unsigned, int);
extern void fn_8227B800(Screen_823515E0 *, unsigned, unsigned);
extern float fn_82351DC8(Self_823515E0 *);
extern void fn_82536590(unsigned *, int);
extern char *fn_822ABA88(void *, unsigned);
extern void push_back_823571B0(List_823515E0 *, const Element_823571B0 *);
extern int fn_82526AF8(int, const char **, const char *);
extern int fn_82353158(Self_823515E0 *, float, int *, float *);
extern void *fn_822B67F8(char *);
extern unsigned fn_822B98A8(void *);
extern void fn_8227B8D0(Screen_823515E0 *, int, unsigned, char *, unsigned, int, float, int, int, float, int,
                        int);
extern void fn_82350810(Self_823515E0 *, const char *, unsigned short *, int);
extern void fn_82F64988(unsigned short *, int, const unsigned short *);
extern void fn_8235A508(unsigned short *, unsigned short *, float *, unsigned short *, float *);
extern int fn_82528EE0(unsigned short *, int, const unsigned short *, ...);
extern unsigned char fn_82534820(unsigned);
extern void fn_82670C10(List_823515E0 *);
extern void fn_8227B5E0(Screen_823515E0 *);
extern void *fn_82864988(void *, const char *);
extern unsigned fn_828647D8(void *);
extern void fn_82864898(void *);
extern void *memset(void *, int, unsigned);

static __forceinline int valid(unsigned *id)
{
    return id && *id != 0;
}

static __forceinline void clearLabel(unsigned short *text, unsigned n)
{
    text[0] = lbl_820E975C;
    memset(text + 1, 0, (n - 1) * 2);
}

static __forceinline void populate(Self_823515E0 *self)
{
    List_823515E0 players;
    Entry_823515E0 *entry, *end;
    Screen_823515E0 *screen;
    unsigned short title[256];
    fn_823577F0(self->first, self->second);
    if (self->manager && self->manager->vt->ready(self->manager)) {
        Handle_823515E0 temp;
        fn_823F2E20(&self->screen, self->manager->vt->screen(&temp, self->manager));
        if (temp.ref)
            fn_822315A0(temp.ref);
    } else {
        const char *key = !fn_8225F160()[0] ? "introscreentitle" : "introscreentitlemini";
        Shared_823515E0 *p = fn_8265C9E0(0x1198);
        Handle_823515E0 temp;
        if (p) {
            p->strong = p->weak = 1;
            p->vt = lbl_821A8D8C;
            if (&p->screen)
                fn_8227AD00(&p->screen, &self->source, self->loc, self->table, key, self->option, 0, 0, 0, 0,
                            1, 0);
        }
        temp.ptr = &p->screen;
        temp.ref = p;
        fn_823F2E20(&self->screen, &temp);
        if (temp.ref)
            fn_822315A0(temp.ref);
        fn_8227B668(self->screen.ptr, self->entries->end - self->entries->begin, fn_8225F160()[1]);
    }
    fn_8227B800(self->screen.ptr, self->curve ? self->curve->count : 100,
                self->curve ? self->curve->step : 10);
    self->timer.seconds = fn_82351DC8(self);
    if (valid(&self->audio) && !lbl_832765BC)
        fn_82536590(&self->audio, 0);
    players.limit = players.begin = players.end = 0;
    end = self->entries->end;
    for (entry = self->entries->begin; entry != end; ++entry) {
        int group = entry->group;
        unsigned player = entry->player;
        char *object;
        int i = 0;
        Element_823571B0 *it;
        Profile_823515E0 *profile;
        float value, blend = 0.0f;
        int frame = 0, kind = 0, result = 0;
        Row_823515E0 *row;
        entry->time = 0.0f;
        object = fn_822ABA88(self->players->groups[group]->maps[player], entry->key);
        for (it = players.begin; it != players.end; ++it, ++i) {
            if (it->group == group && it->player == player)
                break;
        }
        if (it == players.end) {
            Element_823571B0 item;
            item.group = group;
            item.player = player;
            push_back_823571B0(&players, &item);
        }
        profile = entry->profile;
        value = profile && self->manager && self->index
                    ? self->manager->vt->value(self->manager, profile->values[self->index])
                    : 0.0f;
        screen = self->screen.ptr;
        screen->dirty = 1;
        row = &screen->rows[i];
        row->time = 0.0f;
        row->enabled = 1;
        row->value = value;
        row->flag = 0;
        row->status = entry->status;
        if (profile) {
            if (!profile->guest && self->curve) {
                int key = fn_82526AF8(856, lbl_831CF9D0 + 1, self->curve->name);
                float score = (float)profile->values[key != -1 ? key + 1 : 0];
                kind = 2;
                result = fn_82353158(self, score, &frame, &blend);
                entry->score = score;
            } else
                kind = 1;
        }
        screen = self->screen.ptr;
        fn_8227B8D0(screen, i, entry->key, object + 0x30, fn_822B98A8(fn_822B67F8(object)), kind, blend,
                    result, frame, 0.0f, 0, 0);
    }
    if (self->manager->vt->title(self->manager)) {
        screen = self->screen.ptr;
        fn_82F64988(screen->title, 256, self->manager->vt->title(self->manager));
    } else {
        clearLabel(title, 256);
        if (self->info)
            fn_82350810(self, self->info->key, title, 256);
        fn_82F64988(self->screen.ptr->title, 256, title);
    }
    if (self->context && lbl_832765BC) {
        unsigned short name[32], left[32], right[32], leftValue[32], rightValue[32];
        float a, b;
        clearLabel(name, 32);
        clearLabel(left, 32);
        clearLabel(right, 32);
        a = b = 0.0f;
        fn_8235A508(name, left, &a, right, &b);
        clearLabel(leftValue, 32);
        clearLabel(rightValue, 32);
        fn_82528EE0(leftValue, 32, L"%.0f", a);
        fn_82528EE0(rightValue, 32, L"%.0f", b);
        screen = self->screen.ptr;
        fn_82F64988(screen->name, 32, name);
        fn_82F64988(screen->left, 32, left);
        fn_82F64988(screen->leftValue, 256, leftValue);
        fn_82F64988(screen->right, 32, right);
        fn_82F64988(screen->rightValue, 256, rightValue);
    }
    if (self->context && lbl_832765BC && self->info && fn_82534820(self->info->sound))
        fn_82536590(&self->info->sound, 0);
    fn_82670C10(&players);
}

void fn_823515E0(Self_823515E0 *self, float dt)
{
    int *music = fn_82292AE8();
    void *fader;
    Screen_823515E0 *screen;
    music[0] = 0;
    music[1] = 0;
    music[2] = 0;
    music[3] = 0;
    fn_822931D8(music);
    fader = self->owner->fader;
    if (fader) {
        fn_8254B438(fader);
        fn_8254EDB0(fader, 0, 3.0f, 1.0f);
    }
    if (!self->ready)
        fn_823545A8(self);
    fn_82351510(self, 0);
    if (valid(&self->source) || !self->manager || self->manager->vt->ready(self->manager)) {
        screen = self->screen.ptr;
        if (!screen) {
            populate(self);
            return;
        }
        if ((screen->state < 2 ? 1 : screen->state == 6 ? 0 : screen->active) && !screen->blocked) {
            if (screen->state == 4 && self->timer.bits) {
                float t = self->timer.seconds - dt;
                self->timer.seconds = -t >= 0.0f ? 0.0f : t;
                if (self->timer.seconds == 0.0f)
                    fn_8227B5E0(self->screen.ptr);
            }
            self->screen.ptr->vt->update(self->screen.ptr, dt);
            return;
        }
    }
    {
        char name[48];
        unsigned event = fn_828647D8(fn_82864988(name, "Game_Stop_Commentary"));
        fn_82864898(name);
        fn_82536590(&event, 0);
        if (self->state != 6) {
            self->previous = self->state;
            self->counter = 0;
            self->state = 6;
        }
    }
}
