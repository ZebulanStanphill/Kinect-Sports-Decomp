typedef struct State_828372E0 {
    void *first;
    unsigned char active;
    char padding[0x27];
    void *buffers[3];
    int enabled;
    int selected;
} State_828372E0;

extern int lbl_8320A8B8[2];
#define state (*(State_828372E0 *)((char *)lbl_8320A8B8 - 0x3c))

extern void *lbl_8320A898;
extern void fn_82648158(void *);
extern void fn_82631920(void *, int);
extern void fn_82648160(void *, void *, int);
extern void fn_82648988(void *);

void fn_828372E0(void)
{
    if (state.active) {
        fn_82648158(lbl_8320A898);
        fn_82631920(lbl_8320A898, 0);
        fn_82648160(lbl_8320A898, state.first, 0);
        state.first = 0;
    } else if (state.enabled != 0) {
        fn_82648158(lbl_8320A898);
        fn_82631920(lbl_8320A898, 0);
        fn_82648160(lbl_8320A898, state.buffers[state.selected], 0);
        state.selected = state.selected == 0;
    } else {
        fn_82648988(lbl_8320A898);
    }
}
