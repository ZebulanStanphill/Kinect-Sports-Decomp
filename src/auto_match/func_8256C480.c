typedef struct Shared_8256C480 {
    void *object;
    void *rep;
} Shared_8256C480;

typedef struct Owner_8256C480 {
    char pad0[0x2c4];
    unsigned char *parent;
} Owner_8256C480;

extern Shared_8256C480 *fn_8256DCE0(Shared_8256C480 *, unsigned char *, const unsigned int *,
                                    const unsigned int *, const unsigned int *, void *, const unsigned int *);
extern void fn_82517978(Shared_8256C480 *, void *, void *, int);
extern void fn_827D7270(Owner_8256C480 *, Shared_8256C480 *, int, int, int, int);
extern void fn_827D59F0(Owner_8256C480 *, Shared_8256C480 *, int, int, int, int);
extern void fn_8256D528(void *, Shared_8256C480 *);
extern void fn_822315A0(void *);
extern unsigned int fn_8259A230(void);
extern void fn_82599418(void);
extern void fn_82A1BB18(void);

int fn_8256C480(void *source, Owner_8256C480 *self, int a, int b, void *out, Shared_8256C480 *arg,
                unsigned int key)
{
    Shared_8256C480 owned;
    Shared_8256C480 forward;
    Shared_8256C480 made;
    unsigned int forwardedKey = key;
    Shared_8256C480 *result;
    void *rep;
    void *object;

    {
        unsigned int four = 4;
        unsigned int two = 2;
        unsigned int zero = 0;
        result = fn_8256DCE0(&made, self->parent, &zero, &four, &two, source, &key);
    }
    object = 0;
    rep = 0;
    if (&forward != result) {
        rep = result->rep;
        result->rep = 0;
        object = result->object;
        result->object = 0;
    }
    owned.rep = rep;
    owned.object = object;
    if (made.rep != 0)
        fn_822315A0(made.rep);
    fn_82A1BB18();
    if (fn_8259A230() == 1) {
        forward.object = 0;
        forward.rep = 0;
        fn_82517978(&forward, object, rep, 0);
        fn_827D7270(self, &forward, forwardedKey, a, b, 0);
    } else {
        forward.object = 0;
        forward.rep = 0;
        fn_82517978(&forward, object, rep, 0);
        fn_827D59F0(self, &forward, forwardedKey, a, b, 0);
    }
    fn_82599418();
    if (out != 0)
        fn_8256D528(out, &owned);
    if (rep != 0)
        fn_822315A0(rep);
    if (arg->rep != 0)
        fn_822315A0(arg->rep);
    return 1;
}
