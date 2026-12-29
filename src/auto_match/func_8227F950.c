typedef struct Rep_8227F950 Rep_8227F950;

typedef struct Ref_8227F950 {
    void *ptr;
    Rep_8227F950 *rep;
} Ref_8227F950;

typedef struct Val_8227F950 {
    int a;
    int b;
    const void *c;
    int d;
} Val_8227F950;

extern void *memset(void *, int, unsigned int);
extern void fn_8227F818(void *self, void *p2, unsigned short *text);
extern int fn_82528BF8(void *converter, const char *src, unsigned short *buf, int size, int a, int b);
extern void fn_82273CD8(Val_8227F950 *, int);
extern void fn_82273C88(Val_8227F950 *);
extern void **fn_82279C58(Ref_8227F950 *, void *);
extern void fn_82672C20(void *, const char *, Val_8227F950 *, int);
extern void fn_822315A0(Rep_8227F950 *);
extern unsigned short lbl_820E975C;
extern void *lbl_821A89BC;
extern void *lbl_83276728[3];

extern char *fn_8225F160(void);

void *fn_8227F950(void *self, void *owner, unsigned int screen, int sport)
{
    Val_8227F950 label, sportName;
    Ref_8227F950 textRef, labelRef, sportRef;
    Val_8227F950 items[2];

    Val_8227F950 *p;
    char *sports;
    int i;

    fn_8227F818(self, owner, &lbl_820E975C);
    *(void **)self = &lbl_821A89BC;
    label.a = 0;
    label.b = 0;
    for (i = 0; i < 2; i++) {
        items[i].a = 0;
        items[i].b = 0;
    }
    sportName.a = 0;
    sportName.b = 0;
    {
        unsigned short instruction[256] = {lbl_820E975C};
        unsigned short loading[256] = {lbl_820E975C};
        switch (screen) {
        case 0:
            fn_82273CD8(&label, 4);
            label.c = "screen_1";
            fn_82528BF8(lbl_83276728[1], "loading_screen1instruction", instruction, 256, 0, 1);
            break;
        case 1:
            fn_82273CD8(&label, 4);
            label.c = "screen_2";
            fn_82528BF8(lbl_83276728[1], "loading_screen2instruction", instruction, 256, 0, 1);
            break;
        case 2:
            fn_82273CD8(&label, 4);
            label.c = "screen_3a";
            fn_82528BF8(lbl_83276728[1], "loading_screen3ainstruction", instruction, 256, 0, 1);
            break;
        case 3:
            fn_82273CD8(&label, 4);
            label.c = "screen_3b";
            fn_82528BF8(lbl_83276728[1], "loading_screen3binstruction", instruction, 256, 0, 1);
            break;
        case 4:
            fn_82273CD8(&label, 4);
            label.c = "screen_3c";
            fn_82528BF8(lbl_83276728[1], "loading_screen3cinstruction", instruction, 256, 0, 1);
            break;
        case 5:
            fn_82273CD8(&label, 4);
            label.c = "screen_4";
            fn_82528BF8(lbl_83276728[1], "loading_screen4instruction", instruction, 256, 0, 1);
            break;
        case 6:
            fn_82273CD8(&label, 4);
            label.c = "screen_5";
            fn_82528BF8(lbl_83276728[1], "loading_screen5instruction", instruction, 256, 0, 1);
            break;
        case 7:
            fn_82273CD8(&label, 4);
            label.c = "howtopause";
            fn_82528BF8(lbl_83276728[1], "loading_screenhowtopauseinstruction", instruction, 256, 0, 1);
            break;
        case 8:
            fn_82273CD8(&label, 4);
            label.c = "live";
            fn_82528BF8(lbl_83276728[1], "loading_screenliveinstruction", instruction, 256, 0, 1);
            break;
        }
        fn_82672C20(*fn_82279C58(&labelRef, self), "_root.showScreen", &label, 1);
        if (labelRef.rep)
            fn_822315A0(labelRef.rep);
        fn_82528BF8(lbl_83276728[1], "loading_gameloading", loading, 256, 0, 1);
        fn_82273CD8(items, 5);
        items[0].c = instruction;
        fn_82273CD8(items + 1, 5);
        items[1].c = loading;
        fn_82672C20(*fn_82279C58(&textRef, self), "_root.setText", items, 2);
        if (textRef.rep)
            fn_822315A0(textRef.rep);
        sports = fn_8225F160();
        fn_82273CD8(&sportName, 4);
        sportName.c = sports + 32 * sport + 0x6c;
        fn_82672C20(*fn_82279C58(&sportRef, self), "_root.setSport", &sportName, 1);
        if (sportRef.rep)
            fn_822315A0(sportRef.rep);
        fn_82273C88(&sportName);
        p = items + 2;
        i = 1;
        do {
            --p;
            fn_82273C88(p);
            --i;
        } while (i >= 0);
        fn_82273C88(&label);
    }
    return self;
}
