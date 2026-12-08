typedef struct Globals_824BD9D8 {
    void *h0;                   /* 0x00 */
    void *converter;            /* 0x04 */
    void *h8;                   /* 0x08 */
} Globals_824BD9D8;

typedef struct Session_824BD9D8 {
    int pad0;
    int active;                 /* 0x04 */
    int busy;                   /* 0x08 */
} Session_824BD9D8;

typedef struct Recorder_824BD9D8 {
    Session_824BD9D8 *session;  /* 0x00 */
    char pad4[0xb4 - 0x4];
    int mode;                   /* 0xb4 */
    char padb8[0x508 - 0xb8];
    void *caption;              /* 0x508 */
} Recorder_824BD9D8;

extern Globals_824BD9D8 lbl_83276728;
extern const float lbl_821CA45C[2];
extern void fn_82292450(void *text, int destroy);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82299948(void *memory, int style, int flags);
extern int fn_82528BF8(void *converter, const char *src, unsigned short *buf, int size, int a,
                       int b);
extern void fn_82299AC8(void *text, const unsigned short *string);
extern int fn_824BD858(Recorder_824BD9D8 *self, float scale, int mode, float offset, int a,
                       int b);

static __forceinline int IsIdle(Session_824BD9D8 *session)
{
    if (session->active == 0 || session->busy != 0) {
        return 0;
    }
    return 1;
}

int fn_824BD9D8(Recorder_824BD9D8 *self)
{
    void *memory;
    unsigned short text[0x100];

    if (!IsIdle(self->session)) {
        return -1;
    }
    if (self->caption != 0) {
        fn_82292450(self->caption, 1);
        self->caption = 0;
    }
    memory = fn_8265C9E0(0x1230);
    self->caption = memory != 0 ? fn_82299948(memory, 9, 0) : 0;
    fn_82528BF8(lbl_83276728.converter, "recording_caption", text, 0x100, 0, 1);
    fn_82299AC8(self->caption, text);
    return fn_824BD858(self, lbl_821CA45C[1], self->mode, 0.0f, 0, 1);
}
