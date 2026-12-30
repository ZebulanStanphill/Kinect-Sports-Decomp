typedef unsigned short u16;
typedef unsigned int u32;

typedef struct Clip {
    char pad[0x58];
    float rate;
} Clip;

typedef struct Player {
    Clip *clip;
    char pad[0xa0];
    char state[0x18];
    int mode;
} Player;

extern u16 fn_827F9FA8(Player *);
extern u16 fn_827FEDF8(Player *);
extern int fn_82800AF0(void *);
extern float fn_82800AF8(void *);
extern int fn_82800B10(void *);
extern float fn_82809E58(float);
extern float fn_8280A5D8(float);

void fn_828010F0(Player *p, float *fraction, u32 *frames, int alternate)
{

    u16 count;
    float scale;
    u16 last, remainder, wrap;
    int i;
    if (!alternate)
        count = fn_827F9FA8(p);
    else
        count = fn_827FEDF8(p);
    frames[0] = frames[1] = frames[2] = frames[3] = 0;
    scale = p->clip->rate;
    if (fn_82800B10(p->state))
        scale *= fn_8280A5D8((float)(fn_82800B10(p->state) + 1));
    last = (u16)fn_82809E58((count - 1) * scale + 1.0f) - 1;
    if (!last) {
        *fraction = 0.0f;
        return;
    }
    remainder = (count - 1) % (u16)(fn_8280A5D8(scale) + 0.5f);
    *fraction = fn_82800AF8(p->state) * (count - 1);
    if (*fraction > count - remainder - 1) {
        frames[1] = (u16)(*fraction * scale);
        *fraction -= count - remainder - 1;
        *fraction *= fn_8280A5D8((float)remainder);
    } else {
        *fraction *= scale;
        frames[1] = (u16)*fraction;
        *fraction -= (float)frames[1];
    }
    if (fn_82800AF0(p->state))
        wrap = last;
    else
        wrap = 1;
    if (p->mode == 1)
        frames[2] = frames[1] == last ? wrap : frames[1] + 1;
    if (fn_82800B10(p->state)) {
        for (i = 0; i < 4; i++) {
            u32 frame = frames[i];
            frames[i] = frame * (fn_82800B10(p->state) + 1);
            /* A volatile read preserves the reload of the stored index before clamping. */
            frame = *(volatile u32 *)&frames[i];
            frames[i] = (u32)fn_82809E58(p->clip->rate * (count - 1)) < frame
                            ? (u32)fn_82809E58(p->clip->rate * (count - 1))
                            : frame;
        }
    }
}
