typedef unsigned short wchar_t;

typedef struct Counter_8227AD00 Counter_8227AD00;

typedef struct Ptr_8227AD00 {
    void *p;
    Counter_8227AD00 *count;
} Ptr_8227AD00;

typedef struct Value_8227AD00 {
    int type;
    int data;
} Value_8227AD00;

typedef struct Arg_8227AD00 {
    Value_8227AD00 value;
    const wchar_t *text;
    int pad;
} Arg_8227AD00;

typedef struct Callback_8227AD00 {
    const void *vt;
    void *self;
    int storage[2];
    struct Callback_8227AD00 *impl;
} Callback_8227AD00;

typedef struct Results_8227AD00 {
    const void *vt;
    char pad004[0x12c];
    wchar_t skipText[32];
    wchar_t detailsText[32];
    wchar_t foulText[32];
    wchar_t unfinishedText[32];
    wchar_t titleText[32];
    wchar_t winnerText[32];
    wchar_t playerText[32];
    wchar_t bestText[32];
    wchar_t scoreText[32];
    wchar_t objectiveText[32];
    wchar_t text3B0[0x100];
    wchar_t text5B0[32];
    wchar_t text5F0[0x100];
    wchar_t text7F0[32];
    wchar_t text830[0x100];
    float fieldA30;
    int fieldA34;
    int fieldA38;
    int fieldA3C;
    int fieldA40;
    int showCallback;
    int fieldA48;
    float fieldA4C;
    int fieldA50;
    int fieldA54;
    int fieldA58;
    int fieldA5C;
    int fieldA60;
    int fieldA64;
    int fieldA68;
    int fieldA6C;
    int fieldA70;
    int fieldA74;
    int fieldA78;
    int fieldA7C;
    int fieldA80;
    int fieldA84;
    char block[0x6e0];
    int handle;
    char pad116C[0x14];
    int field1180;
} Results_8227AD00;

typedef struct Global_8227AD00 {
    int pad;
    void *strings;
} Global_8227AD00;

extern const char lbl_821A86E8[];
extern const char lbl_821A86F4[];
extern Global_8227AD00 lbl_83276728;

extern void fn_822315A0(Counter_8227AD00 *count);
extern void fn_82273C88(Value_8227AD00 *value);
extern void fn_82273CD8(Value_8227AD00 *value, int type);
extern void fn_822794D0(Results_8227AD00 *self, void *owner, int a, int b, int c);
extern Ptr_8227AD00 *fn_82279C58(Ptr_8227AD00 *out, Results_8227AD00 *self);
extern int fn_8227BDC8(void);
extern void fn_8227CAB8(void *loc, void *table, wchar_t *out, const char *key);
extern int fn_822847A8(int a, Callback_8227AD00 *callback, int b, Callback_8227AD00 *other, int c, int d);
extern void fn_82528BF8(void *strings, const char *key, wchar_t *out, int size, int a, int b);
extern void fn_8266F768(void *movie, int value);
extern void fn_82671A40(void *movie, Results_8227AD00 *self);
extern void fn_82672C20(void *movie, const char *name, Arg_8227AD00 *args, int count);
extern void fn_82673A28(void *movie, int (*handler)(void), Results_8227AD00 *self);
extern void *XMemSet(void *dst, int value, unsigned int size);

Results_8227AD00 *fn_8227AD00(Results_8227AD00 *self, void *owner, void *loc, void *table,
                              const char *titleKey, int a64, int a6C, int a68, int a70, int a74, int a50,
                              int showCallback)
{
    Ptr_8227AD00 movie1;
    Ptr_8227AD00 movie2;
    Ptr_8227AD00 movie3;
    Ptr_8227AD00 movie4;
    Arg_8227AD00 args[8];
    Callback_8227AD00 callback;
    Callback_8227AD00 none;
    wchar_t postfix1[32];
    wchar_t postfix2[32];
    wchar_t postfix3[32];
    wchar_t postfix4[32];
    wchar_t postfix5[32];
    wchar_t postfix6[32];
    wchar_t postfix7[32];
    wchar_t postfix8[32];
    Arg_8227AD00 *arg;
    int i;
    int *handle;

    fn_822794D0(self, owner, 0, 1, 0);
    self->fieldA34 = 0;
    self->fieldA38 = 0;
    self->fieldA30 = 0.0f;
    self->vt = lbl_821A86E8;
    self->fieldA4C = 0.0f;
    self->fieldA3C = 0;
    self->showCallback = showCallback;
    self->fieldA40 = 0;
    self->fieldA48 = 0;
    self->fieldA50 = a50;
    self->fieldA54 = 0;
    self->fieldA58 = 0;
    self->fieldA5C = 0;
    self->fieldA60 = 0;
    self->fieldA64 = a64;
    self->fieldA68 = a68;
    self->fieldA6C = a6C;
    self->fieldA70 = a70;
    self->fieldA74 = a74;
    self->fieldA78 = 0;
    self->fieldA7C = -1;
    self->fieldA80 = -1;
    /* Clearing the handle through a pointer keeps this store ahead of field1180;
       a direct self->handle store sinks below it. */
    handle = &self->handle;
    *handle = 0;
    self->field1180 = 0;

    fn_82671A40(fn_82279C58(&movie1, self)->p, self);
    if (movie1.count != 0) {
        fn_822315A0(movie1.count);
    }
    fn_82673A28(fn_82279C58(&movie2, self)->p, fn_8227BDC8, self);
    if (movie2.count != 0) {
        fn_822315A0(movie2.count);
    }
    fn_8266F768(fn_82279C58(&movie3, self)->p, 0x3c);
    if (movie3.count != 0) {
        fn_822315A0(movie3.count);
    }

    XMemSet(self->block, 0, sizeof(self->block));
    fn_8227CAB8(loc, table, self->foulText, "leaderboard_foul");
    fn_8227CAB8(loc, table, self->unfinishedText, "leaderboard_unfinished");
    fn_8227CAB8(loc, table, self->titleText, titleKey);
    fn_8227CAB8(loc, table, self->winnerText, "resultslabel_winner");
    fn_8227CAB8(loc, table, self->playerText, "resultslabel_player");
    fn_8227CAB8(loc, table, self->bestText, "resultslabel_personalbest");
    fn_8227CAB8(loc, table, self->scoreText, "resultslabel_score");
    fn_8227CAB8(loc, table, self->objectiveText, "resultslabel_objectiveTitle");
    self->text3B0[0] = 0;
    self->text5B0[0] = 0;
    self->text5F0[0] = 0;
    self->text7F0[0] = 0;
    self->text830[0] = 0;
    fn_82528BF8(lbl_83276728.strings, "skip", self->skipText, 0x20, 0, 1);
    fn_82528BF8(lbl_83276728.strings, "score_details", self->detailsText, 0x20, 0, 1);

    fn_8227CAB8(loc, table, postfix1, "postfix_1st");
    fn_8227CAB8(loc, table, postfix2, "postfix_2nd");
    fn_8227CAB8(loc, table, postfix3, "postfix_3rd");
    fn_8227CAB8(loc, table, postfix4, "postfix_4th");
    fn_8227CAB8(loc, table, postfix5, "postfix_5th");
    fn_8227CAB8(loc, table, postfix6, "postfix_6th");
    fn_8227CAB8(loc, table, postfix7, "postfix_7th");
    fn_8227CAB8(loc, table, postfix8, "postfix_8th");
    for (i = 0; i < 8; i++) {
        args[i].value.type = 0;
        args[i].value.data = 0;
    }
    fn_82273CD8(&args[0].value, 5);
    args[0].text = postfix1;
    fn_82273CD8(&args[1].value, 5);
    args[1].text = postfix2;
    fn_82273CD8(&args[2].value, 5);
    args[2].text = postfix3;
    fn_82273CD8(&args[3].value, 5);
    args[3].text = postfix4;
    fn_82273CD8(&args[4].value, 5);
    args[4].text = postfix5;
    fn_82273CD8(&args[5].value, 5);
    args[5].text = postfix6;
    fn_82273CD8(&args[6].value, 5);
    args[6].text = postfix7;
    fn_82273CD8(&args[7].value, 5);
    args[7].text = postfix8;
    fn_82672C20(fn_82279C58(&movie4, self)->p, "_root.mainCtrl.setPositionPostfixLabels", args, 8);
    if (movie4.count != 0) {
        fn_822315A0(movie4.count);
    }

    if (showCallback != 0) {
        callback.self = self;
        none.impl = 0;
        callback.impl = &callback;
        callback.vt = lbl_821A86F4;
        self->handle = fn_822847A8(0, &callback, 0, &none, 1, 1);
    }

    arg = &args[8];
    for (i = 7; i >= 0; i--) {
        arg--;
        fn_82273C88(&arg->value);
    }
    return self;
}
