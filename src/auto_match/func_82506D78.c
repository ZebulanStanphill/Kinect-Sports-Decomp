extern float lbl_821CA45C[], lbl_8218E8E8, ltcg_pool_0_0f;

typedef struct {
    void *source, *resource;
} Loader;

typedef struct {
    void *controller, *blend, *active, *reserved;
    void *clips[6], *sources[6];
} Layer;

typedef struct {
    char pad[0xb64];
    void *base, *graph;
    char padb6c[0xfc];
    void *context;
    char padc6c[0x30];
    void *output;
    float weight;
    void *controller, *active, *clip, *source;
    char padcb4[4];
    void *blend, *initial, *initialSource;
    Layer layers[2];
} State;

extern void *fn_827F04B0(unsigned);
extern void *fn_827F1148(void *, void *, int);
extern void fn_827F0FB8(void *, void *, int);
extern Loader *fn_8255F880(Loader *, void **);
extern void *fn_8255F8D0(Loader *, float, float, int);
extern void *fn_827F46E8(unsigned);
extern void *fn_827F59C0(void *, int, void *, void *, int, float, float, float, unsigned, int, short, int);
extern void *fn_827F2038(unsigned);
extern void *fn_827F2F90(void *, void *, int, int, int, int);
extern void fn_827F2DD0(void *, void *, float, int, int);
extern void fn_827F5708(void *, float);
extern unsigned lbl_8329755C;

void fn_82506D78(State *s)
{
    Loader loader;
    void *p, *previous;
    unsigned flags;
    int i, j;
    p = fn_827F04B0(0x18c);
    s->graph = p ? fn_827F1148(p, s->context, 0) : 0;
    fn_827F0FB8(s->graph, s->base, 1);
    previous = s->base;
    if (s->initialSource) {
        fn_8255F880(&loader, &s->initialSource);
        s->initial = fn_8255F8D0(&loader, ltcg_pool_0_0f, lbl_821CA45C[1], 0);
        p = fn_827F46E8(0xe8);
        if (p)
            flags = lbl_8329755C;
        s->blend = p ? fn_827F59C0(p, 1, previous, s->initial, 0, ltcg_pool_0_0f, lbl_821CA45C[1],
                                   lbl_8218E8E8, flags, 0, 0, 0)
                     : 0;
        fn_827F0FB8(s->graph, s->initial, 0);
        fn_827F0FB8(s->graph, s->blend, 1);
        previous = s->blend;
    }
    for (i = 0; i < 2; i++) {
        unsigned count = 0;
        for (j = 0; j < 6; j++) {
            if (s->layers[i].sources[j]) {
                fn_8255F880(&loader, &s->layers[i].sources[j]);
                s->layers[i].clips[j] = fn_8255F8D0(&loader, ltcg_pool_0_0f, lbl_821CA45C[1], 0);
                if (s->layers[i].clips[j])
                    count++;
            }
        }
        if (count == 6) {
            p = fn_827F2038(0x110);
            s->layers[i].controller = p ? fn_827F2F90(p, s->layers[i].clips[0], 0, 0, 0, 0) : 0;
            fn_827F2DD0(s->layers[i].controller, s->layers[i].clips[0], lbl_8218E8E8, 18, 0);
            p = fn_827F46E8(0xe8);
            if (p)
                flags = lbl_8329755C;
            s->layers[i].blend = p ? fn_827F59C0(p, 1, previous, s->layers[i].controller, 0, ltcg_pool_0_0f,
                                                 lbl_821CA45C[1], lbl_8218E8E8, flags, 0, 0, 0)
                                   : 0;
            s->layers[i].active = 0;
            fn_827F0FB8(s->graph, s->layers[i].controller, 0);
            fn_827F0FB8(s->graph, s->layers[i].blend, 1);
            previous = s->layers[i].blend;
        }
    }
    if (s->source) {
        fn_8255F880(&loader, &s->source);
        s->clip = fn_8255F8D0(&loader, ltcg_pool_0_0f, lbl_821CA45C[1], 0);
        p = fn_827F2038(0x110);
        s->controller = p ? fn_827F2F90(p, s->clip, 0, 0, 0, 0) : 0;
        fn_827F2DD0(s->controller, s->clip, lbl_8218E8E8, 18, 0);
        s->active = s->clip;
        p = fn_827F46E8(0xe8);
        if (p)
            flags = lbl_8329755C;
        s->output = p ? fn_827F59C0(p, 0, previous, s->controller, 0, ltcg_pool_0_0f, lbl_821CA45C[1],
                                    lbl_8218E8E8, flags, 0, 0, 0)
                      : 0;
        s->weight = lbl_821CA45C[1];
        fn_827F0FB8(s->graph, s->controller, 0);
        fn_827F0FB8(s->graph, s->output, 1);
        fn_827F5708(s->output, s->weight);
    }
}
