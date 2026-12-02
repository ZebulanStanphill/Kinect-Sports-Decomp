typedef struct Session_82FA6C50 Session_82FA6C50;
typedef struct Effect_82FA6C50 Effect_82FA6C50;

typedef struct Options_82FA6C50 {
    char padding[0x58];
    int mode;
} Options_82FA6C50;

typedef struct State_82FA6C50 {
    float value;
    int second;
    int third;
} State_82FA6C50;

typedef struct Data_82FA6C50 {
    unsigned int first;
    unsigned int second;
    unsigned int third;
    char padding[0x40];
    unsigned int last;
} Data_82FA6C50;

typedef struct Error_82FA6C50 {
    unsigned int first;
    char padding[0x40];
    unsigned int last;
} Error_82FA6C50;

typedef struct SessionVtable_82FA6C50 {
    void *slots[29];
    unsigned char (*enable)(Session_82FA6C50 *, float, Options_82FA6C50 *, int, int, int);
    void (*disable)(Session_82FA6C50 *, Options_82FA6C50 *, int, int);
} SessionVtable_82FA6C50;

struct Session_82FA6C50 {
    SessionVtable_82FA6C50 *vtable;
};

struct Effect_82FA6C50 {
    Effect_82FA6C50(int id, Session_82FA6C50 *session, int category, Options_82FA6C50 *opts, int context,
                    int a, void *data, int flags, State_82FA6C50 state, int config);
    static __forceinline void *operator new(unsigned int size, int heap);
    virtual ~Effect_82FA6C50();
    virtual int init(Data_82FA6C50 *);
    virtual void close(int);
    char pad04[0x130];
    int option;
    char pad138[8];
    float rate;
    char trailing[0x5c];
};

extern "C" {
extern int lbl_831BC768;
extern void fn_82FF29A8(State_82FA6C50 *state, Session_82FA6C50 *session, Options_82FA6C50 *opts,
                        float *rate);
extern unsigned char fn_82FF2E78(float value);
extern void fn_82FF3ED8(Session_82FA6C50 *session, int error, int mode, int context, Error_82FA6C50 *data);
extern unsigned int fn_82FA5060(int heap, unsigned int size);
extern int fn_82FA5190(int heap, void *effect);
extern void fn_82FA6AE8(Effect_82FA6C50 *effect, int property);
}

__forceinline void *Effect_82FA6C50::operator new(unsigned int size, int heap)
{
    return (void *)fn_82FA5060(heap, size);
}

extern "C" int fn_82FA6C50(int id, Session_82FA6C50 *session, int category, Options_82FA6C50 *opts,
                           int property, int context, int a, int config, int option, Effect_82FA6C50 **out)
{
    struct {
        float rate;
        int reserved;
        State_82FA6C50 state;
        int flags;
        Data_82FA6C50 data;
    } local;

    struct {
        Error_82FA6C50 enable;
        char padding[8];
        Error_82FA6C50 rate;
    } errors;

    int result = 2;
    if (session == 0) {
        return 31;
    }

    fn_82FF29A8(&local.state, session, opts, &local.rate);
    if (fn_82FF2E78(local.state.value)) {
        if (session->vtable->enable(session, local.state.value, opts, 3, 0, 0)) {
            Effect_82FA6C50 *effect;
            local.data.first = 0;
            local.data.second = 0;
            local.data.last = 0;
            local.data.third = 0;
            effect = new (lbl_831BC768) Effect_82FA6C50(id, session, category, opts, context, a,
                                                        &local.data.third, 0, local.state, config);
            *out = effect;
            if (effect != 0) {
                int heap;
                if (effect->init(&local.data) == 1) {
                    (*out)->rate = local.rate;
                    (*out)->option = option;
                    fn_82FA6AE8(*out, property);
                    return 1;
                }

                (*out)->close(1);
                effect = *out;
                heap = lbl_831BC768;
                if (effect) {
                    effect->~Effect_82FA6C50();
                    fn_82FA5190(heap, effect);
                }
                *out = 0;
                return 2;
            }
        } else {
            errors.enable.last = 0;
            errors.enable.first = 0;
            result = 3;
            fn_82FF3ED8(session, 31, opts->mode, context, &errors.enable);
        }
        session->vtable->disable(session, opts, 3, 0);
    } else {
        errors.rate.last = 0;
        errors.rate.first = 0;
        result = 3;
        fn_82FF3ED8(session, 32, opts->mode, context, &errors.rate);
    }
    return result;
}
