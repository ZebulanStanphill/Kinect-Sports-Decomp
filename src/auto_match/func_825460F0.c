typedef struct Bokeh_825460F0 {
    int type;
    float blend[5];
    char pad18[0x18];
    float scale[2];
    int pending;
    int active;
    char pad40[0x18];
    void *texture;
    int id;
    float params[6];
} Bokeh_825460F0;

typedef struct Settings_825460F0 {
    char pad[0x3f4];
    int override[2];
} Settings_825460F0;

typedef struct View_825460F0 {
    char pad[0x1a8];
    Settings_825460F0 *settings;
    Bokeh_825460F0 *bokeh;
} View_825460F0;

typedef struct Mode_825460F0 {
    char pad[0xfc];
    int bokehEnabled;
} Mode_825460F0;

typedef struct Globals_825460F0 {
    char pad[0x1b4];
    float transition;
} Globals_825460F0;

typedef struct Surfaces_825460F0 {
    char primary[0x68];
    char secondary[0x390];
} Surfaces_825460F0;

extern Globals_825460F0 lbl_8326C070;
extern Mode_825460F0 lbl_8326B370;
extern Surfaces_825460F0 lbl_8326AF58;
extern const float ltcg_pool_0_0f;
extern int fn_825B2010(Bokeh_825460F0 *);
extern void fn_825B1E50(Bokeh_825460F0 *);
extern Bokeh_825460F0 *fn_825B1A20(void);
extern void fn_82520158(const char *, void *, int);
extern void fn_8251FA58(void *);
extern void *fn_8251F720(void *, int);
extern int fn_82560218(View_825460F0 *, int);
extern int fn_8259F600(int);
extern void fn_8259F0E8(View_825460F0 *, int, void *, void *);
extern void fn_8259EF60(View_825460F0 *, int, void *, void *);
extern void fn_825B2080(View_825460F0 *, int, void *, void *);

void fn_825460F0(View_825460F0 *self)
{
    float zero = ltcg_pool_0_0f;
    int index;

    if (lbl_8326B370.bokehEnabled != 0) {
        Bokeh_825460F0 *old = self->bokeh;
        int active = old->active;
        float blend2 = old->blend[2];
        int type = old->type;
        float blend3 = old->blend[3];
        float blend0 = old->blend[0];
        float blend1 = old->blend[1];
        float blend4 = old->blend[4];
        float scale0 = old->scale[0];
        float scale1 = old->scale[1];
        int id = fn_825B2010(old);
        float p0 = old->params[0];
        float p1 = old->params[1];
        float p2 = old->params[2];
        float p3 = old->params[3];
        float p4 = old->params[4];
        float p5 = old->params[5];
        Bokeh_825460F0 *fresh;

        fn_825B1E50(old);
        fresh = fn_825B1A20();
        if (fresh != 0) {
            void *textureRequest[6];
            self->bokeh = fresh;
            if (active != 0) {
                fresh->active = 1;
                fresh->blend[0] = zero;
                fresh->blend[1] = zero;
                fresh->blend[2] = zero;
                fresh->blend[3] = zero;
                fresh->scale[0] = zero;
                fresh->scale[1] = zero;
            }
            fresh->type = type;
            fresh->blend[2] = blend2;
            fresh->blend[3] = blend3;
            fresh->blend[0] = blend0;
            fresh->blend[1] = blend1;
            fresh->blend[4] = blend4;
            fresh->scale[0] = scale0;
            fresh->scale[1] = scale1;
            fresh->pending = 0;
            fresh->id = id;
            fresh->params[0] = p0;
            fresh->params[1] = p1;
            fresh->params[2] = p2;
            fresh->params[3] = p3;
            fresh->params[4] = p4;
            fresh->params[5] = p5;
            fn_82520158("fxBokehDOFBlobTexture", textureRequest, 0);
            if (fresh->texture != 0) {
                fn_8251FA58(fresh->texture);
            }
            fresh->texture = fn_8251F720(textureRequest, 0);
        }
    }

    for (index = 0; index < 2; ++index) {
        if (fn_82560218(self, index) != 0) {
            if (fn_8259F600(index) == 0 || self->settings->override[index] != 0) {
                fn_825B2080(self, index, &lbl_8326AF58, lbl_8326AF58.secondary);
            } else if (lbl_8326C070.transition > zero) {
                fn_8259F0E8(self, index, &lbl_8326AF58, lbl_8326AF58.secondary);
            } else {
                fn_8259EF60(self, index, &lbl_8326AF58, lbl_8326AF58.secondary);
            }
        }
    }
}
