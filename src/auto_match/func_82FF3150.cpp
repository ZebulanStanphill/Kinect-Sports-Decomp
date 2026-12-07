typedef struct Session_82FF3150 Session_82FF3150;
typedef struct Effect_82FF3150 Effect_82FF3150;
typedef struct Factory_82FF3150 Factory_82FF3150;

typedef struct Options_82FF3150 {
    char padding[0x58];
    int mode;
} Options_82FF3150;

typedef struct State_82FF3150 {
    float value;
    int second;
    int third;
} State_82FF3150;

typedef struct Data_82FF3150 {
    unsigned int first;
    unsigned int second;
} Data_82FF3150;

typedef struct Source_82FF3150 {
    char padding[0x8];
    Data_82FF3150 *data;
} Source_82FF3150;

typedef struct Request_82FF3150 {
    int shared;                /* 0x00 */
    Factory_82FF3150 *factory; /* 0x04 */
    Options_82FF3150 *opts;    /* 0x08 */
    int context;               /* 0x0c */
    char errorContext[0x18];   /* 0x10 */
    char errorData[0x48];      /* 0x28 */
    int config;                /* 0x70 */
    int option;                /* 0x74 */
    Source_82FF3150 *source;   /* 0x78 */
    char pad7c[0x5];
    unsigned char restart; /* 0x81 */
} Request_82FF3150;

typedef struct SessionVtable_82FF3150 {
    void *slots[29];
    unsigned char (*enable)(Session_82FF3150 *, float, Options_82FF3150 *, int, int, int);
    void (*disable)(Session_82FF3150 *, Options_82FF3150 *, int, int);
} SessionVtable_82FF3150;

struct Session_82FF3150 {
    SessionVtable_82FF3150 *vtable;
};

struct Effect_82FF3150 {
    virtual ~Effect_82FF3150();
    virtual int init(Data_82FF3150 *);
    virtual void close(int);
    char pad04[0x130];
    int option; /* 0x134 */
    char pad138[8];
    float rate; /* 0x140 */
};

struct Factory_82FF3150 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Effect_82FF3150 *create(Session_82FF3150 *session, int id, Request_82FF3150 *request,
                                    State_82FF3150 *state);
};

extern "C" {
extern int lbl_831BC768;
extern void fn_82FF29A8(State_82FF3150 *state, Session_82FF3150 *session, Options_82FF3150 *opts,
                        float *rate);
extern unsigned char fn_82FF2E78(float value);
extern void fn_82FF3ED8(Session_82FF3150 *session, int error, int mode, void *context, void *data);
extern int fn_82FA5190(int heap, void *effect);
extern void fn_82FF2B48(Effect_82FF3150 *effect, int context, int config);
}

extern "C" int fn_82FF3150(Session_82FF3150 *session, int id, Request_82FF3150 *request)
{
    float rate;
    State_82FF3150 state;
    int result = 2;

    fn_82FF29A8(&state, session, request->opts, &rate);
    if (fn_82FF2E78(state.value)) {
        if (session->vtable->enable(session, state.value, request->opts, 3, 0, 0)) {
            Effect_82FF3150 *effect = request->factory->create(session, id, request, &state);
            if (effect != 0) {
                int heap;
                bool ok;
                if (request->shared == 0) {
                    Data_82FF3150 empty = {0, 0};
                    ok = effect->init(&empty) == 1;
                } else {
                    ok = effect->init(request->source->data) == 1;
                }
                if (ok) {
                    effect->rate = rate;
                    effect->option = request->option;
                    fn_82FF2B48(effect, request->context, request->config);
                    return 1;
                }
                effect->close(1);
                heap = lbl_831BC768;
                effect->~Effect_82FF3150();
                fn_82FA5190(heap, effect);
            } else {
                session->vtable->disable(session, request->opts, 3, 0);
            }
            fn_82FF3ED8(session, request->restart ? 0x1d : 0x1e, request->opts->mode, request->errorContext,
                        request->errorData);
        } else {
            result = 3;
            fn_82FF3ED8(session, request->restart ? 0x1f : 0x21, request->opts->mode, request->errorContext,
                        request->errorData);
            session->vtable->disable(session, request->opts, 3, 0);
        }
    } else {
        result = 3;
        fn_82FF3ED8(session, request->restart ? 0x20 : 0x22, request->opts->mode, request->errorContext,
                    request->errorData);
    }
    return result;
}
