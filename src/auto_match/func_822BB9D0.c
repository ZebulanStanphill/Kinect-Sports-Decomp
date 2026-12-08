typedef struct Data_822BB9D0 {
    char pad0[0x614];
    float f614;
    char pad618[0x2b24 - 0x618];
    float f2b24;
    char pad2b28[0x2b30 - 0x2b28];
    int f2b30;
    char pad2b34[0x2bb8 - 0x2b34];
    float f2bb8;
} Data_822BB9D0;

typedef struct Sub_822BB9D0 {
    char pad0[0x20];
    char *f20;
} Sub_822BB9D0;

typedef struct Obj_822BB9D0 {
    char pad0[0x114];
    Sub_822BB9D0 *f114;
    char pad118[0x238 - 0x118];
    Data_822BB9D0 **f238;
    char pad23c[0x410 - 0x23c];
    int f410;
} Obj_822BB9D0;

extern unsigned char fn_822BD338(char *a, const char *name);
extern void fn_822C72E0(char *a, const char *name);
extern float lbl_821CC160;

static __forceinline int check_822BB9D0(Obj_822BB9D0 *p, float zero)
{
    Data_822BB9D0 *d = *p->f238;
    float t = d->f2b30 ? d->f614 : zero;
    return d->f2bb8 > t || d->f2b24 > zero;
}

void fn_822BB9D0(Obj_822BB9D0 *p)
{
    float zero = lbl_821CC160;

    if (check_822BB9D0(p, zero) &&
        fn_822BD338(p->f114->f20 + 4, "celebrate_mild") == 0 &&
        p->f410 == 0) {
        fn_822C72E0(p->f114->f20, "celebrate_mild");
    }
    p->f410 = check_822BB9D0(p, zero);
}
