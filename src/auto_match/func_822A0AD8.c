typedef unsigned short wchar_t;

typedef struct Target_822A0AD8 {
    char pad0[0x121c];
    float t;        /* 0x121c */
    int busy;       /* 0x1220 */
} Target_822A0AD8;

typedef struct Obj_822A0AD8 {
    char pad0[0x1c];
    int strings;    /* 0x1c */
    char pad20[0x3c - 0x20];
    Target_822A0AD8 *a;   /* 0x3c */
    Target_822A0AD8 *b;   /* 0x40 */
} Obj_822A0AD8;

extern unsigned int lbl_82193880[];
extern unsigned int lbl_82193898[];
extern void fn_82358FD8(int strings, wchar_t *buf, int size, unsigned int id);
extern void fn_82299AC8(Target_822A0AD8 *t, wchar_t *text);
extern void fn_82299D40(Target_822A0AD8 *t, wchar_t *title, wchar_t *text);

void fn_822A0AD8(Obj_822A0AD8 *o, int kind, float t)
{
    Target_822A0AD8 *tg;

    switch (kind) {
    case 0: {
        wchar_t text[0x400];
        fn_82358FD8(o->strings, text, 0x400, lbl_82193880[0]);
        tg = o->a;
        if (tg->busy != 0)
            return;
        fn_82299AC8(tg, text);
        break;
    }
    case 1: case 2: case 3: case 4: case 5: {
        wchar_t title[0x400];
        wchar_t text[0x400];
        fn_82358FD8(o->strings, title, 0x400, lbl_82193880[kind]);
        fn_82358FD8(o->strings, text, 0x400, lbl_82193898[kind]);
        if (kind == 1 || kind == 2)
            tg = o->a;
        else
            tg = o->b;
        if (tg->busy != 0)
            return;
        fn_82299D40(tg, title, text);
        break;
    }
    default:
        return;
    }
    tg->t = t;
}
