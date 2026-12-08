/* Awards a point to a team: bumps its score, plays the matching announcer call (game point, or a
   plain point while the rally is live), records the scorer and advances the rally counter. */
typedef struct Entry_82373F48 {
    char pad0[0x20];
    float score; /* 0x20 */
} Entry_82373F48;

typedef struct List_82373F48 {
    Entry_82373F48 **items; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_82373F48;

typedef struct Lists_82373F48 {
    List_82373F48 **lists; /* 0x0 */
} Lists_82373F48;

typedef struct Display_82373F48 {
    unsigned int count; /* 0x00 */
    char pad4[0x18];
    void *board; /* 0x1c */
} Display_82373F48;

typedef struct Self_82373F48 {
    char pad0[0x8];
    Lists_82373F48 *teams; /* 0x008 */
    char padC[0x88];
    Display_82373F48 *display; /* 0x094 */
    char pad98[0xc];
    void *announcer; /* 0x0a4 */
    char padA8[0x138];
    int scorer; /* 0x1e0 */
    char pad1E4[0x20];
    int local; /* 0x204 */
    char pad208[0x10];
    int rallies; /* 0x218 */
    char pad21C[0x43c];
    int busy; /* 0x658 */
    char pad65C[0x398];
    int gamePoint; /* 0x9f4 */
} Self_82373F48;

extern int fn_82372ED8(Self_82373F48 *self, int team);
extern int fn_82372F88(Self_82373F48 *self);
extern void *fn_8236FB68(int id);
extern int fn_82508078(void *announcer, void *sound, int argument);
extern void fn_82374DA8(Self_82373F48 *self);
extern void fn_8248F9F8(void *board, unsigned int index, int flag);

static __forceinline Entry_82373F48 *Current(List_82373F48 *list)
{
    return list->items[list->current];
}

static __forceinline int IsBusy(Self_82373F48 *self)
{
    if (self->local == 0) {
        return fn_82372F88(self) != -1;
    }
    return self->busy;
}

void fn_82373F48(Self_82373F48 *self, int team)
{
    List_82373F48 *list;
    Display_82373F48 *display;
    void *sound;
    unsigned int index;
    int id;

    self->gamePoint = fn_82372ED8(self, team);
    list = self->teams->lists[team];
    Current(list)->score = Current(list)->score + 1.0f;
    if (self->gamePoint != 0) {
        id = 0x27;
    } else if (IsBusy(self) != 0) {
        id = 8;
    } else {
        id = 0;
    }
    if (id != 0) {
        sound = fn_8236FB68(id);
        if (sound != 0) {
            fn_82508078(self->announcer, sound, 0);
        }
    }
    self->scorer = team;
    self->rallies--;
    fn_82374DA8(self);
    display = self->display;
    if (display != 0 && display->board != 0) {
        index = 0;
        if (display->count != 0) {
            index = display->count - 1;
        }
        fn_8248F9F8(display->board, index, 0);
    }
}
