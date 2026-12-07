typedef struct Globals_82290070 {
    int state;
    unsigned int value;
} Globals_82290070;

typedef struct Voice_82290070 {
    int resumed;
    char pad4[0x14];
    void *stream; /* 0x18 */
} Voice_82290070;

typedef struct Game_82290070 {
    char pad0[0xa0];
    int phase; /* 0xa0 */
} Game_82290070;

typedef struct Input_82290070 {
    char pad0[0x98];
    void *blocker; /* 0x98 */
} Input_82290070;

typedef struct Tutorial_82290070 {
    char pad0[0xc];
    int state; /* 0x0c */
    char pad10[4];
    void *movie; /* 0x14 */
    char pad18[4];
    Voice_82290070 *voice; /* 0x1c */
    char pad20[0x30];
    void *sound; /* 0x50 */
    char pad54[0x18];
    int paused; /* 0x6c */
} Tutorial_82290070;

extern Globals_82290070 lbl_83265A58;

extern Game_82290070 *fn_82270B70(void);
extern Input_82290070 *fn_8249ABC0(void);
extern int fn_82BFEDE8(void *stream, int *state);
extern int fn_82BFFBC0(void *stream);
extern int fn_825552C8(Voice_82290070 *voice);
extern void fn_8228F478(Tutorial_82290070 *self, const char *name);
extern void fn_82672C20(void *movie, const char *path, int a, int b);
extern void fn_8266F660(void *movie, int on);
extern void fn_8266F628(void *movie, int on);
extern void fn_822848B8(void *sound);

static __forceinline int IsGuideActive(void)
{
    return lbl_83265A58.state == 1 || lbl_83265A58.value != 0;
}

static __forceinline int ResumeVoice(Voice_82290070 *voice)
{
    int state;
    int hr;
    int ok;

    if (voice->stream != 0) {
        hr = fn_82BFEDE8(voice->stream, &state);
        if (state == 5) {
            hr = fn_82BFFBC0(voice->stream);
        }
        voice->resumed = 1;
        ok = hr >= 0;
    } else {
        ok = 0;
    }
    return ok;
}

void fn_82290070(Tutorial_82290070 *self)
{
    Voice_82290070 *voice;

    switch (self->state) {
    case 3:
        if (fn_82270B70()->phase == 0 && !IsGuideActive()) {
            voice = self->voice;
            if (voice != 0) {
                self->paused = !ResumeVoice(voice);
            }
            fn_8228F478(self, "speechresume");
            fn_82672C20(self->movie, "_root.tutorialCtrl.resumeMovie", 0, 0);
            self->state = 0;
        }
        break;
    case 2:
        if (fn_8249ABC0()->blocker == 0 && !IsGuideActive()) {
            fn_8266F660(self->movie, 1);
            fn_8266F628(self->movie, 0);
            self->state = 3;
        }
        break;
    case 1:
        if (fn_82270B70()->phase == 2 || IsGuideActive()) {
            if (fn_8249ABC0()->blocker != 0) {
                fn_8266F628(self->movie, 1);
            }
            fn_8266F660(self->movie, 0);
            self->state = 2;
        }
        break;
    case 0:
        if (fn_8249ABC0()->blocker != 0 || IsGuideActive()) {
            if (self->voice != 0) {
                self->paused = fn_825552C8(self->voice);
            }
            fn_8228F478(self, "speechpause");
            fn_82672C20(self->movie, "_root.tutorialCtrl.pauseMovie", 0, 0);
            if (self->sound != 0) {
                fn_822848B8(self->sound);
                self->sound = 0;
            }
            self->state = 1;
        }
        break;
    }
    if ((self->state == 1 || self->state == 2) && self->voice != 0 && self->paused == 0) {
        self->paused = fn_825552C8(self->voice);
    }
}
