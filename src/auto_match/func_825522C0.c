typedef struct Listener_825522C0 Listener_825522C0;

typedef struct ListenerVtbl_825522C0 {
    void (*slot0)(Listener_825522C0 *self);
    void (*OnFadeDone)(Listener_825522C0 *self);
} ListenerVtbl_825522C0;

struct Listener_825522C0 {
    ListenerVtbl_825522C0 *vt;
};

typedef struct Fade_825522C0 {
    char pad00[0x8];
    float current;  /* 0x08 */
    float target;   /* 0x0c */
    float rate;     /* 0x10 */
    float duration; /* 0x14 */
    int active;     /* 0x18 */
    int state;      /* 0x1c */
    char pad20[0x10];
    Listener_825522C0 *listener; /* 0x30 */
} Fade_825522C0;

extern Fade_825522C0 lbl_831D44F0;
extern float lbl_8327F880[8];
extern float lbl_831C1104[];
extern int lbl_8327FAA4;

void fn_825522C0(void)
{
    if (lbl_831D44F0.active != 0) {
        float level = lbl_831D44F0.rate * lbl_8327F880[5] + lbl_831D44F0.current;
        lbl_831D44F0.duration = lbl_831D44F0.duration - lbl_8327F880[5];
        level = level >= 0.0f ? level : 0.0f;
        lbl_831D44F0.current = level - 1.0f >= 0.0f ? 1.0f : level;
        if (!(lbl_831D44F0.duration > 0.0f)) {
            lbl_831D44F0.current = lbl_831D44F0.target;
            lbl_831D44F0.active = 0;
            if (lbl_831D44F0.listener != 0) {
                lbl_831D44F0.listener->vt->OnFadeDone(lbl_831D44F0.listener);
            }
        }
    }
    lbl_831C1104[lbl_8327FAA4] = lbl_831D44F0.current;
}
