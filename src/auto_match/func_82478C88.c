/* Front-end host: resets the menu state, plays the "press start" speech and fades in the prompt. */
typedef struct Name_82478C88 {
    int words[9]; /* R1::Soundscape::AudioVariant_c: vtable, std::string name, id */
} Name_82478C88;

typedef struct Prompt_82478C88 {
    char pad0[0x8];
    unsigned char flags; /* 0x08 */
} Prompt_82478C88;

typedef struct Screen_82478C88 {
    char pad0[0x8];
    Prompt_82478C88 *prompt; /* 0x08 */
} Screen_82478C88;

typedef struct Frontend_82478C88 {
    char pad0[0xf0];
    Screen_82478C88 *screen; /* 0xf0 */
} Frontend_82478C88;

typedef struct Context_82478C88 {
    char pad0[0x8c8];
    int input; /* 0x8c8 */
} Context_82478C88;

typedef struct Host_82478C88 {
    char pad0[0x8];
    int state; /* 0x08 */
    char padC[0x4];
    char menu[0x190]; /* 0x10 */
    int selection;    /* 0x1a0 */
    char pad1A4[0x8];
    unsigned int cue;          /* 0x1ac */
    int sound;                 /* 0x1b0 */
    Context_82478C88 *context; /* 0x1b4 */
} Host_82478C88;

extern float lbl_82191558[];
extern Frontend_82478C88 *lbl_83265988;
extern int lbl_832766EC;
extern void fn_82476988(void *menu);
extern void fn_82292BC0(int a, int b, int c);
extern void fn_82292C30(int a);
extern void fn_82292D50(int a);
extern void fn_8254B438(int input);
extern Name_82478C88 *fn_82864988(Name_82478C88 *name, const char *text);
extern void fn_82864898(Name_82478C88 *name);
extern int fn_828647D8(Name_82478C88 *name);
extern void fn_82536590(int *cue, int variant);
extern void fn_8255B1E0(int sound, unsigned int *cue, int loop, int priority, int b, int a, int userData,
                        float volume, int c);

void fn_82478C88(Host_82478C88 *host)
{
    Name_82478C88 name;
    int speech;

    fn_82476988(host->menu);
    host->selection = 0;
    fn_82292BC0(0, 0, 0);
    fn_82292C30(0);
    fn_82292D50(1);
    fn_8254B438(host->context->input);
    if (host->state == 3) {
        speech = fn_828647D8(fn_82864988(&name, "Play_speech_frontend_host_press_start"));
        fn_82864898(&name);
        fn_82536590(&speech, 0);
        if (host->cue != 0) {
            fn_8255B1E0(host->sound, &host->cue, 1, 0, 0, 0, 1, lbl_82191558[3], 1);
            lbl_83265988->screen->prompt->flags |= 0x40;
        }
    }
    lbl_832766EC = 0;
}
