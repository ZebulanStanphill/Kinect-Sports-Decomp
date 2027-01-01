typedef struct {
    char bytes[32];
} Text;

typedef struct {
    char *state;
    int pad[3];
    float x, y;
    int result;
} Event;
typedef struct Listener Listener;

struct Listener {
    void (**vtable)(Listener *, void *, int);
};

extern void *fn_828684F8(void);
extern void fn_82870B98(void *, void *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_828648B8(Text *, void *);
extern void fn_8223B688(Text *, Text *);
extern void fn_82230300(Text *, int, int);
extern void fn_82865170(void);
extern Listener *fn_828664C8(void);
extern void *fn_828647D8(void *);
extern unsigned char lbl_832116E0, lbl_832116E1, lbl_832116E2;
extern const float lbl_82006848;

void fn_82871358(int kind, Event *event)
{
    char *state = event->state;
    Text a, b, c, copyC, copyB, copyA;
    Listener *listener;
    fn_82870B98(fn_828684F8(), state);
    RtlEnterCriticalSection(state + 0x48);
    switch (kind) {
    case 1:
        if (!(unsigned char)state[0x45]) {
            state[0x3d] = 1;
            if (lbl_832116E0) {
                fn_828648B8(&a, state + 0x18);
                fn_8223B688(&copyA, &a);
                fn_82230300(&a, 1, 0);
                fn_82230300(&copyA, 1, 0);
            }
        }
        break;
    case 4:
        if (lbl_832116E2) {
            fn_828648B8(&b, state + 0x18);
            fn_8223B688(&copyB, &b);
            fn_82230300(&b, 1, 0);
            fn_82230300(&copyB, 1, 0);
        }
        fn_82865170();
        listener = fn_828664C8();
        if (listener) {
            fn_82870B98(fn_828684F8(), state);
            listener->vtable[0](listener, fn_828647D8(state + 0x18), event->result);
            fn_82870B98(fn_828684F8(), state);
        }
        break;
    case 8: {
        const float scale = lbl_82006848;
        *(float *)(state + 0x6c) = event->x * scale;
        *(float *)(state + 0x70) = event->y * scale;
        state[0x68] = 1;
        if (lbl_832116E1) {
            fn_828648B8(&c, state + 0x18);
            fn_8223B688(&copyC, &c);
            fn_82230300(&c, 1, 0);
            fn_82230300(&copyC, 1, 0);
        }
        break;
    }
    }
    RtlLeaveCriticalSection(state + 0x48);
    fn_82870B98(fn_828684F8(), state);
}
