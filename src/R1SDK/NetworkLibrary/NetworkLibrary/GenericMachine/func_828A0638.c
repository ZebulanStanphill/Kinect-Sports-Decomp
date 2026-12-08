/* Function-local static singleton getter: guarded construction under a
   source-location scope (fn_8251C390/fn_829E53B0), base ctor fn_828A0518, then the
   derived vtable store, destructor registered with atexit. */
typedef struct Scope_fn_828A0638 {
    unsigned int words[4];
} Scope_fn_828A0638;

typedef struct Tag_fn_828A0638 {
    unsigned char value;
} Tag_fn_828A0638;

typedef struct Machine_fn_828A0638 {
    void *vtable;
    unsigned int words[3];
} Machine_fn_828A0638;

extern int fn_8251C390(Scope_fn_828A0638 *scope, const char *file, int line);
extern int fn_828A0518(Machine_fn_828A0638 *obj, Tag_fn_828A0638 *a, Tag_fn_828A0638 *b);
extern int fn_829E53B0(Scope_fn_828A0638 *scope);
extern int atexit(void (*fn)(void));
extern void fn_83140948(void);
extern char lbl_82024338[];
extern unsigned int lbl_83213EF8;
extern Machine_fn_828A0638 lbl_83213EE8;

Machine_fn_828A0638 *fn_828A0638(void)
{
    Tag_fn_828A0638 tag;
    Scope_fn_828A0638 scope;

    fn_8251C390(&scope, ".\\GenericMachine.cpp", 0x2f0);
    if ((lbl_83213EF8 & 1) == 0) {
        lbl_83213EF8 = lbl_83213EF8 | 1;
        tag.value = 0;
        fn_828A0518(&lbl_83213EE8, &tag, &tag);
        lbl_83213EE8.vtable = lbl_82024338;
        atexit(fn_83140948);
    }
    fn_829E53B0(&scope);
    return &lbl_83213EE8;
}
