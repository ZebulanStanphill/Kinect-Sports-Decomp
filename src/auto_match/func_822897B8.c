typedef struct Value_822897B8 {
    int type;
    int flags;
    double number;
} Value_822897B8;

typedef struct MovieRef_822897B8 {
    int movie;
    unsigned int ref;
} MovieRef_822897B8;

typedef struct Slot_822897B8 {
    int state;
    char pad4[0x3c];
} Slot_822897B8;

typedef struct Setup_822897B8 {
    char pad0[0x18];
    char players[0x5e4 - 0x18];   /* 0x18 */
    char teams[0x680 - 0x5e4];    /* 0x5e4 */
    char nameSource[0x69c - 0x680]; /* 0x680 */
    int screen;                   /* 0x69c */
    char pad6A0[0x6a8 - 0x6a0];
    Slot_822897B8 slots[4];       /* 0x6a8 */
    char pad7A8[0x11f0 - 0x7a8];
    int layout;                   /* 0x11f0 */
} Setup_822897B8;

extern void fn_822315A0(unsigned int ref);
extern void fn_82273C88(Value_822897B8 *value);
extern void fn_82273CD8(Value_822897B8 *value, int type);
extern void fn_822806F0(int screen, void *teams, void *players, void *name, int flags);
extern void fn_82288558(Setup_822897B8 *self, MovieRef_822897B8 *movie);
extern void fn_822888F0(MovieRef_822897B8 *result, Setup_822897B8 *self);
extern void fn_8228A540(Setup_822897B8 *self, const char *text);
extern void fn_8228AF60(Setup_822897B8 *self, const char *text);
extern void *fn_822C5B18(void *buffer, void *source);
extern int fn_82486958(int layout);
extern void fn_82517978(MovieRef_822897B8 *result, int movie, unsigned int ref, int flags);
extern void fn_82672C20(int movie, const char *method, Value_822897B8 *args, int count);

void fn_822897B8(Setup_822897B8 *self)
{
    char name[20];
    MovieRef_822897B8 view;
    Value_822897B8 values[2];
    Value_822897B8 *value;
    int columns;
    int viewMovie;
    unsigned int viewRef;
    int active;
    int i;

    fn_822806F0(self->screen, self->teams, self->players, fn_822C5B18(name, self->nameSource), 0);
    fn_822888F0(&view, self);
    columns = fn_82486958(self->layout);
    for (i = 0; i < 2; i++) {
        values[i].type = 0;
        values[i].flags = 0;
    }
    active = 0;
    for (i = 0; i < 4; i++) {
        if (self->slots[i].state != 4) {
            active++;
        }
    }
    fn_82273CD8(&values[0], 3);
    values[0].number = (double)(unsigned int)(active - 1);
    fn_82273CD8(&values[1], 3);
    values[1].number = (double)(columns + 1);
    viewMovie = view.movie;
    fn_82672C20(viewMovie, "_root.InitLayout", values, 2);
    viewRef = view.ref;
    {
        MovieRef_822897B8 movie;
        movie.movie = 0;
        movie.ref = 0;
        fn_82517978(&movie, viewMovie, viewRef, 0);
        fn_82288558(self, &movie);
    }
    fn_8228A540(self, "ticker_teamsetup_pickplayertochange");
    fn_8228AF60(self, "ticker_teamsetup_bt_pickplayertochange");
    value = values + 2;
    i = 1;
    do {
        value--;
        fn_82273C88(value);
        i--;
    } while (i >= 0);
    if (viewRef != 0) {
        fn_822315A0(viewRef);
    }
}
