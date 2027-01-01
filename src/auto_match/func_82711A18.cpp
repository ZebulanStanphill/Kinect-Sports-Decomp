/* Handle a change of text field focus while the input method is active. */
struct Text_82711A18;
struct Name_82711A18;
struct Node_82711A18;
struct Value_82711A18;
struct Movie_82711A18;
struct Control_82711A18;
struct Object_82711A18;
struct Manager_82711A18;
struct Variant_82711A18;
extern "C" {
long _InterlockedExchangeAdd(long *, long);
void fn_8267BE38(void *);
void fn_826944C8(Node_82711A18 *);
void fn_82696330(Value_82711A18 *);
void fn_8268B330(Text_82711A18 *);
void fn_8269E088(Control_82711A18 *, Text_82711A18 *);
void fn_82681728(Name_82711A18 *, void *, const char *);
void fn_82273CD8(Variant_82711A18 *, int);
void fn_82273C88(Variant_82711A18 *);
void *fn_826F6FA8(Movie_82711A18 *, int);
void fn_826CD5E8(void *, void *);
void fn_82711878(Manager_82711A18 *);
extern const double lbl_82005710;
}

struct Variant_82711A18 {
    unsigned type, info;
    double number;

    Variant_82711A18() : type(0), info(0)
    {
    }

    ~Variant_82711A18()
    {
        fn_82273C88(this);
    }
};

struct Value_82711A18 {
    unsigned char type;
    char data[15];

    Value_82711A18() : type(0)
    {
    }

    ~Value_82711A18()
    {
        fn_82696330(this);
    }
};

struct Node_82711A18 {
    const char *str;
    void *owner;
    int refs;
};

struct Name_82711A18 {
    Node_82711A18 *node;

    Name_82711A18(void *mgr, const char *name)
    {
        fn_82681728(this, mgr, name);
    }

    ~Name_82711A18()
    {
        Node_82711A18 *n = node;
        if (--n->refs == 0)
            fn_826944C8(n);
    }
};

struct Text_82711A18 {
    unsigned tagged;

    Text_82711A18()
    {
        fn_8268B330(this);
    }

    const char *str() const
    {
        return (const char *)((tagged & ~3u) + 8);
    }

    ~Text_82711A18()
    {
        long *data = (long *)(tagged & ~3u);
        if (_InterlockedExchangeAdd(data + 1, -1) - 1 == 0)
            fn_8267BE38(data);
    }
};

struct Movie_82711A18 {
    struct Table {
        void *pad[17];
        bool (*get)(Movie_82711A18 *, Variant_82711A18 *, const char *);
    };

    Table *vt;
};

struct Root_82711A18 {
    char pad[0x254];
    unsigned names;
};

struct Env_82711A18 {
    char pad[0x78];
    Root_82711A18 *root;
};

struct Member_82711A18 {
    struct Table {
        void *pad[11];
        bool (*get)(Member_82711A18 *, Root_82711A18 **, const Name_82711A18 &, Value_82711A18 *);
    };

    Table *vt;
};

struct Control_82711A18 {
    struct Table {
        void *pad[23];
        Env_82711A18 *(*env)(Control_82711A18 *);
    };

    Table *vt;
    char pad4[28];
    Control_82711A18 *parent;
    char pad24[68];
    Member_82711A18 member;

    Env_82711A18 *environment()
    {
        return vt->env(this);
    }

    __forceinline bool get(const Name_82711A18 &name, Value_82711A18 *v)
    {
        return member.vt->get(&member, &environment()->root, name, v);
    }
};

struct Object_82711A18 {
    struct Table {
        void *pad[39];
        int (*type)(Object_82711A18 *);
        void *padA0[52];
        bool (*active)(Object_82711A18 *);
        void *pad174[10];
        void *(*font)(Object_82711A18 *);
    };

    Table *vt;
};

struct State_82711A18 {
    Movie_82711A18 *movie;
    char pad4[16];
    bool disabled;
};

struct Manager_82711A18 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool enabled(void *);
    virtual void v19();
    virtual void v20();
    virtual bool candidate(const char *);
    virtual bool language(const char *);
    virtual bool status(const char *);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void toggle(unsigned char);
    char pad4[8];
    State_82711A18 *state;
};

extern "C" Object_82711A18 *fn_82711A18(Manager_82711A18 *m, void *movie, Object_82711A18 *old,
                                        Object_82711A18 *next, Control_82711A18 *control)
{
    if (!m->enabled(movie))
        return next;
    if (next && next->vt->type(next) == 4) {
        void *font = next->vt->font(next);
        Variant_82711A18 state;
        if (font) {
            if (!m->state->movie->vt->get(m->state->movie, &state, "_global.gfx_ime_candidate_list_state")) {
                fn_82273CD8(&state, 3);
                state.number = lbl_82005710;
            }
            void *list = fn_826F6FA8(m->state->movie, 9999);
            if (list && state.number == 2.0)
                fn_826CD5E8(list, font);
        }
    }
    if (old && old->vt->type(old) == 4) {
        if (!next) {
            if (control) {
                Text_82711A18 path;
                fn_8269E088(control, &path);
                if (m->candidate(path.str()))
                    return old;
                Value_82711A18 result;
                do {
                    if (control->get(Name_82711A18(&control->environment()->root->names, "isLanguageBar"),
                                     &result) ||
                        control->get(Name_82711A18(&control->environment()->root->names, "isStatusWindow"),
                                     &result))
                        return old;
                    control = control->parent;
                } while (control);
                if (m->language(path.str()))
                    return old;
                if (m->status(path.str()))
                    return old;
            }
            fn_82711878(m);
        } else {
            next->vt->type(next);
            fn_82711878(m);
        }
    }
    unsigned char active = next && next->vt->type(next) == 4 && next->vt->active(next);
    if (m->state->disabled == active) {
        m->state->disabled = !m->state->disabled;
        m->toggle(active);
    }
    return next;
}
