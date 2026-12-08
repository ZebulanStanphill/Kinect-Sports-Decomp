/* Function-local static singleton getter: guarded construction under a
   source-location scope (fn_8251C390/fn_829E53B0), base ctor fn_828A0518, then the
   derived vtable store, destructor registered with atexit. */
typedef struct Scope_fn_828E5338 {
    unsigned int words[4];
} Scope_fn_828E5338;

typedef struct Tag_fn_828E5338 {
    unsigned char value;
} Tag_fn_828E5338;

typedef struct Machine_fn_828E5338 {
    void *vtable;
    unsigned int words[3];
} Machine_fn_828E5338;

extern int fn_8251C390(Scope_fn_828E5338 *scope, const char *file, int line);
extern int fn_828A0518(Machine_fn_828E5338 *obj, Tag_fn_828E5338 *a, Tag_fn_828E5338 *b);
extern int fn_829E53B0(Scope_fn_828E5338 *scope);
extern int atexit(void (*fn)(void));
extern void fn_83141570(void);
extern char lbl_82024338[];
extern unsigned int lbl_8321443C;
extern Machine_fn_828E5338 lbl_8321442C;

Machine_fn_828E5338 *fn_828E5338(void)
{
    Tag_fn_828E5338 tag;
    Scope_fn_828E5338 scope;

    fn_8251C390(&scope, "D:\\Work\\R1SDK\\Olympus_testing\\NetworkLibrary\\NetworkLibrary\\NetworkWrapperAdditional\\Function\\Function.cpp", 0x136);
    if ((lbl_8321443C & 1) == 0) {
        lbl_8321443C = lbl_8321443C | 1;
        tag.value = 0;
        fn_828A0518(&lbl_8321442C, &tag, &tag);
        lbl_8321442C.vtable = lbl_82024338;
        atexit(fn_83141570);
    }
    fn_829E53B0(&scope);
    return &lbl_8321442C;
}
