typedef struct {
    union {
        char *p;
        char buf[16];
    } u;

    unsigned size;
    unsigned cap;
    int alloc;
} Str_831247E8;

extern void fn_82230110(Str_831247E8 *, const char *);
extern void fn_822376D8(void *, int, int, Str_831247E8 *, int, int, int, int);
extern void fn_8265CA20(char *);
extern int atexit(void (*)(void));
extern void fn_8313F048(void);
extern char lbl_83295E98[];

void fn_831247E8(void)
{
    Str_831247E8 s;
    fn_82230110(&s, "General");
    fn_822376D8(lbl_83295E98, 0, 0, &s, 1, 0, 0, 0);
    if (s.cap >= 0x10) {
        fn_8265CA20(s.u.p);
    }
    s.size = 0;
    s.cap = 0xf;
    s.u.buf[0] = 0;
    atexit(fn_8313F048);
}
