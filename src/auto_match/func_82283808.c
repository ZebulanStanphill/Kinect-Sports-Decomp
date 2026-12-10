typedef struct Menu_82283808 {
    char pad0[0x144];
    void *message; /* 0x144 */
    char pad148[0x14];
    float elapsed;       /* 0x15c */
    unsigned int option; /* 0x160 */
    int selection;       /* 0x164 */
} Menu_82283808;

typedef struct Strings_82283808 {
    int pad0;
    void *table; /* 0x04 */
} Strings_82283808;

typedef struct Dialog_82283808 {
    char pad0[0x41c];
    const void *vtable; /* 0x41c */
    char pad420[0x14];
} Dialog_82283808;

typedef struct Game_82283808 {
    char pad0[0x80];
    int resume; /* 0x80 */
} Game_82283808;

extern const char lbl_821A8C90[];
extern unsigned short lbl_820E975C;
extern void *lbl_832765BC;
extern Strings_82283808 lbl_83276728;
extern void *memset(void *dst, int value, unsigned int size);
extern void fn_82F64020(char *dst, unsigned int size, const char *src);
extern const unsigned char *fn_8225F670(void);
extern int fn_8225FDE0(int event, int one);
extern unsigned char fn_82E1CAD0(int event);
extern void fn_82E1CC60(const char *key, float value);
extern void fn_82E1CB08(const char *key, const char *value, int flags);
extern void fn_82E1CB88(const char *key, int value);
extern void fn_82E1CCA8(void);
extern void fn_82279CA0(Menu_82283808 *self, int value);
extern Game_82283808 *fn_8249ABC0(void);
extern void *fn_822750C8(void);
extern void fn_82A1C0C0(void);
extern void fn_82A1E0C0(int a, int b, void (*callback)(void), void *user, int c, int d);
extern void fn_82283C60(void);
extern void fn_82283E98(void);
extern void fn_82283CC8(void);
extern int fn_82528BF8(void *table, const char *key, unsigned short *buf, int size, int a, int b);
extern void *fn_8265C9E0(int size);
extern void fn_8229DCA8(Dialog_82283808 *dialog, const unsigned short *title, const unsigned short *question,
                        const unsigned short *yes, const unsigned short *no, void (*callback)(void),
                        Menu_82283808 *self, int one, int zero);
extern void fn_8229E410(Dialog_82283808 *dialog);

void fn_82283808(Menu_82283808 *self, unsigned int option)
{
    char name[20];
    unsigned short restartTitle[256];
    unsigned short restartQuestion[1024];
    unsigned short restartYes[256];
    unsigned short restartNo[256];
    unsigned short quitTitle[256];
    unsigned short quitQuestion[1024];
    unsigned short quitYes[256];
    unsigned short quitNo[256];
    float elapsed;
    int selection;

    self->option = option;
    switch (option) {
    case 0:
        fn_82F64020(name, sizeof(name), "Quit");
        break;
    case 1:
        fn_82F64020(name, sizeof(name), "Restart Game");
        break;
    case 2:
        fn_82F64020(name, sizeof(name), "Resume Game");
        break;
    case 3:
        fn_82F64020(name, sizeof(name), "Concede");
        break;
    case 4:
        fn_82F64020(name, sizeof(name), "Guide");
        break;
    case 5:
        fn_82F64020(name, sizeof(name), "Troubleshooter");
        break;
    default:
        fn_82F64020(name, sizeof(name), "Unknown");
        break;
    }

    elapsed = self->elapsed;
    selection = self->selection;
    if (*fn_8225F670() != 0 && fn_8225FDE0(0x65, 1) == 0 && fn_82E1CAD0(0x65)) {
        fn_82E1CC60("TimeSinceMenuOpened", elapsed);
        fn_82E1CB08("OptionSelected", name, 0);
        fn_82E1CB88("OptionNumber", selection);
        fn_82E1CCA8();
    }
    ++self->selection;

    switch (option) {
    case 0: {
        Strings_82283808 *strings;
        Dialog_82283808 *mem;
        Dialog_82283808 *dialog;
        unsigned short empty;

        fn_82279CA0(self, 1);
        empty = lbl_820E975C;
        quitTitle[0] = empty;
        memset(quitTitle + 1, 0, sizeof(quitTitle) - 2);
        quitQuestion[0] = empty;
        memset(quitQuestion + 1, 0, sizeof(quitQuestion) - 2);
        quitYes[0] = empty;
        memset(quitYes + 1, 0, sizeof(quitYes) - 2);
        quitNo[0] = empty;
        memset(quitNo + 1, 0, sizeof(quitNo) - 2);
        strings = &lbl_83276728;
        fn_82528BF8(strings->table, "pause_quit", quitTitle, 0x100, 0, 1);
        fn_82528BF8(strings->table, "pause_quitquestion", quitQuestion, 0x400, 0, 1);
        fn_82528BF8(strings->table, "pause_confirmyes", quitYes, 0x100, 0, 1);
        fn_82528BF8(strings->table, "pause_confirmno", quitNo, 0x100, 0, 1);
        mem = fn_8265C9E0(sizeof(Dialog_82283808));
        if (mem != 0) {
            mem->vtable = lbl_821A8C90;
            fn_8229DCA8(mem, quitTitle, quitQuestion, quitYes, quitNo, fn_82283CC8, self, 1, 0);
            dialog = mem;
        } else {
            dialog = 0;
        }
        self->message = dialog;
        fn_8229E410(dialog);
        break;
    }
    case 1: {
        Strings_82283808 *strings;
        Dialog_82283808 *mem;
        Dialog_82283808 *dialog;
        unsigned short empty;

        fn_82279CA0(self, 1);
        empty = lbl_820E975C;
        restartTitle[0] = empty;
        memset(restartTitle + 1, 0, sizeof(restartTitle) - 2);
        restartQuestion[0] = empty;
        memset(restartQuestion + 1, 0, sizeof(restartQuestion) - 2);
        restartYes[0] = empty;
        memset(restartYes + 1, 0, sizeof(restartYes) - 2);
        restartNo[0] = empty;
        memset(restartNo + 1, 0, sizeof(restartNo) - 2);
        strings = &lbl_83276728;
        if (lbl_832765BC != 0) {
            fn_82528BF8(strings->table, "pause_party_restart", restartTitle, 0x100, 0, 1);
            fn_82528BF8(strings->table, "pause_party_restartquestion", restartQuestion, 0x400, 0, 1);
        } else {
            fn_82528BF8(strings->table, "pause_restart", restartTitle, 0x100, 0, 1);
            fn_82528BF8(strings->table, "pause_restartquestion", restartQuestion, 0x400, 0, 1);
        }
        fn_82528BF8(strings->table, "pause_confirmyes", restartYes, 0x100, 0, 1);
        fn_82528BF8(strings->table, "pause_confirmno", restartNo, 0x100, 0, 1);
        mem = fn_8265C9E0(sizeof(Dialog_82283808));
        if (mem != 0) {
            mem->vtable = lbl_821A8C90;
            fn_8229DCA8(mem, restartTitle, restartQuestion, restartYes, restartNo, fn_82283E98, self, 1, 0);
            dialog = mem;
        } else {
            dialog = 0;
        }
        self->message = dialog;
        fn_8229E410(dialog);
        break;
    }
    case 2:
        fn_82279CA0(self, 1);
        fn_8249ABC0()->resume = 1;
        break;
    case 4:
        fn_822750C8();
        fn_82A1C0C0();
        break;
    case 5:
        fn_82A1E0C0(0, 0, fn_82283C60, fn_822750C8(), 0, 0);
        break;
    }
}
