// Sets up the score HUD: loads its Flash movie, clears the scores and fills in the heading texts.
struct Value_824691D8;

extern "C" {
void fn_82273C88(Value_824691D8 *value);
void fn_82273CD8(Value_824691D8 *value, int type);
}

struct Value_824691D8 {
    int w0;
    int type;

    union {
        void *p;
        unsigned char b;
        double d;
    } u;

    Value_824691D8() : w0(0), type(0) {}
    ~Value_824691D8() { fn_82273C88(this); }
};

extern "C" void fn_822315A0(void *counter);

struct Ref_824691D8 {
    void *p;
    void *rc;

    ~Ref_824691D8()
    {
        if (rc != 0) {
            fn_822315A0(rc);
        }
    }
};

struct Hud_824691D8 {
    int state;          /* 0x00 */
    Ref_824691D8 movie; /* 0x04 */
    int unk0c;          /* 0x0c */
    int unk10;          /* 0x10 */
    float unk14;        /* 0x14 */
};

extern "C" {
extern unsigned short lbl_820E975C;
void *fn_8266EC60(void);
Ref_824691D8 fn_8266EE08(void *player, void *path, int a, int b, int c);
void fn_823F2E20(Ref_824691D8 *dst, const Ref_824691D8 *src);
void fn_824695C0(Hud_824691D8 *hud, int red, int blue);
void fn_824696D0(Hud_824691D8 *hud, float red, float blue);
void fn_82528BF8(void *table, const char *name, unsigned short *text, int size, int a, int b);
void fn_82672C20(void *movie, const char *name, Value_824691D8 *args, int count);

Hud_824691D8 *fn_824691D8(Hud_824691D8 *hud, void *path, void *table)
{
    hud->state = 9;
    hud->movie.p = 0;
    hud->movie.rc = 0;
    hud->unk0c = 3;
    hud->unk10 = 0;
    hud->unk14 = 0.0f;
    {
        Value_824691D8 args[3];
        unsigned short first[0x100] = {lbl_820E975C};
        unsigned short second[0x100] = {lbl_820E975C};
        unsigned short bonus[0x100] = {lbl_820E975C};

        fn_823F2E20(&hud->movie, &fn_8266EE08(fn_8266EC60(), path, 0, 3, 0));
        fn_824695C0(hud, 0, 0);
        fn_824696D0(hud, 0.0f, 0.0f);
        fn_82528BF8(table, "hudred", first, 0x100, 0, 1);
        fn_82273CD8(&args[0], 5);
        args[0].u.p = first;
        fn_82672C20(hud->movie.p, "_root.SetHeadingRed", args, 1);
        fn_82528BF8(table, "hudblue", first, 0x100, 0, 1);
        fn_82273CD8(&args[0], 5);
        args[0].u.p = first;
        fn_82672C20(hud->movie.p, "_root.SetHeadingBlue", args, 1);
        fn_82528BF8(table, "hudfirst", first, 0x100, 0, 1);
        fn_82528BF8(table, "hudsecond", second, 0x100, 0, 1);
        fn_82528BF8(table, "hudbonus", bonus, 0x100, 0, 1);
        fn_82273CD8(&args[0], 5);
        args[0].u.p = first;
        fn_82273CD8(&args[1], 5);
        args[1].u.p = second;
        fn_82273CD8(&args[2], 5);
        args[2].u.p = bonus;
        fn_82672C20(hud->movie.p, "_root.SetAvailableHeading", args, 3);
        hud->state = 0;
    }
    return hud;
}
}
