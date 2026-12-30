namespace std
{
template <class T> class allocator
{
};

template <class T, class A = allocator<T>> class vector
{
  public:
    void push_back(const T &);
};
} // namespace std

struct String_8233C550;
extern "C" {
void fn_82230110(String_8233C550 *, const char *);
void fn_82230300(String_8233C550 *, bool, unsigned);
}

struct String_8233C550 {
    char data[28];

    __forceinline String_8233C550(const char *s)
    {
        fn_82230110(this, s);
    }

    __forceinline ~String_8233C550()
    {
        fn_82230300(this, true, 0);
    }
};

struct Context_8233C550 {
    char pad[0x44];
    int first, second;
    char pad4c[0x80 - 0x4c];
    int third;
};

struct Element_82376640 {
    char *value;
    void *owner;
};

typedef Element_82376640 Ref;
typedef std::vector<Ref> RefList;

struct State_8233C550 {
    void *vtable;
    int strong, weak;
    char state[0x9c];
};

extern "C" {
extern const float lbl_82193AD8[];
Ref *fn_82333DC8(Ref *, const float *);
Ref *fn_822C8A18(Ref *, Context_8233C550 *, const char *);
void *fn_8265C9E0(unsigned);
State_8233C550 *fn_8233D588(void *, const char *, void *, const char **, int, int, int);
String_8233C550 *fn_822C7578(void *, const void *);
void fn_82230218(String_8233C550 *, const String_8233C550 &, unsigned, unsigned);
unsigned char fn_8223AAC0(void *);
void fn_822315A0(void *);
Ref *fn_82365BD8(Ref *, const Ref *);
void fn_8233D150(const String_8233C550 &, const String_8233C550 &, Ref *, Ref *);
}

extern "C" Ref *fn_8233C550(Ref *out, Context_8233C550 *ctx, void *args, const char *name)
{
    Ref condition;
    {
        float threshold = lbl_82193AD8[6];
        fn_82333DC8(&condition, &threshold);
    }

    Ref idle;
    fn_822C8A18(&idle, ctx, "idle");
    int third = ctx->third, second = ctx->second, first = ctx->first;
    void *memory = fn_8265C9E0(sizeof(State_8233C550));
    State_8233C550 *owner = memory ? fn_8233D588(memory, "run", args, &name, first, second, third) : 0;
    Ref run;
    run.owner = owner;
    run.value = owner->state;
    char *state = run.value;
    {
        String_8233C550 target("idle");
        String_8233C550 *dest = fn_822C7578(state + 0x40, condition.value + 4);
        fn_82230218(dest, target, 0, -1);
    }
    void *rep = condition.owner;
    {
        Ref e;
        e.value = 0;
        e.owner = 0;
        if (rep != 0 && fn_8223AAC0(rep) != 0) {
            e.owner = rep;
            e.value = condition.value;
        }
        reinterpret_cast<RefList *>(state + 0x30)->push_back(e);
        if (e.owner != 0)
            fn_822315A0(e.owner);
    }
    {
        Ref a, b;
        fn_8233D150("Jump", "jumphurdle", fn_82365BD8(&b, &run), fn_82365BD8(&a, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("JumpStumble", "jumphurdlestumble", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("JumpKnockover", "jumphurdleknockover", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("FinishWin", "finishWin", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("FinishDejected", "finishDejected", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("FinishExhausted", "finishExhausted", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("FinishInjured", "finishInjury", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("LongJumpJumpGood", "longjump_jump_good", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("LongJumpJumpBad", "longjump_jump_bad", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("LongJumpFoul", "longjump_foul", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("IntroCutscene", "introcutscene", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("IntroJavelin", "introJavelin", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("IntroDiscus", "introDiscus", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("IntroLongJump", "introLongJump", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("HurdlesHitFalter", "hurdles_hitfalter", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("JavelinThrowRight", "javelinThrowRight", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("JavelinStop", "javelinStop", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("FinishBoost", "raceFinishBoost", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("IntroCutsceneE3Stage1", "introcutscene_e3stage1", fn_82365BD8(&a, &run),
                    fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("IntroCutsceneE3Stage2", "introcutscene_e3stage2", fn_82365BD8(&a, &run),
                    fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("FinishWinE3Stage1", "finishWinE3Stage1", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }
    {
        Ref a, b;
        fn_8233D150("FinishWinE3Stage2", "finishWinE3Stage2", fn_82365BD8(&a, &run), fn_82365BD8(&b, &idle));
    }

    fn_82365BD8(out, &run);
    if (owner)
        fn_822315A0(owner);
    if (idle.owner)
        fn_822315A0(idle.owner);
    if (rep)
        fn_822315A0(rep);
    return out;
}
