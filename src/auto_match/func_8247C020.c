typedef struct Flags_8247C020 {
    unsigned char unk0; /* 0x00 */
} Flags_8247C020;

typedef struct Profile_8247C020 {
    char pad0[0x14];
    int current; /* 0x14 */
    char pad18[8];
    int saved;     /* 0x20 */
    int scores[9]; /* 0x24 */
    char pad48[0x5EC];
    char name[1]; /* 0x634 */
    char pad635[0x1287];
    int mode; /* 0x18BC */
} Profile_8247C020;

typedef struct Result_8247C020 {
    char pad0[0x64];
    int score; /* 0x64 */
} Result_8247C020;

typedef struct Tracker_8247C020 {
    char pad0[0x14];
    Result_8247C020 *result; /* 0x14 */
    char pad18[0x18];
    int round;                 /* 0x30 */
    Profile_8247C020 *profile; /* 0x34 */
    char pad38[4];
    int dirty; /* 0x3C */
    char pad40[4];
    int saved; /* 0x44 */
    char pad48[4];
    int reset;    /* 0x4C */
    int finished; /* 0x50 */
    char pad54[0x28];
    float time; /* 0x7C */
} Tracker_8247C020;

extern Flags_8247C020 lbl_832766F1;
extern void fn_82484E08(Profile_8247C020 *profile);
extern void fn_82484EE0(Profile_8247C020 *profile, unsigned int event, int *arg, int arg2, int arg3,
                        float time);
extern void fn_82484BF0(Profile_8247C020 *profile);
extern void fn_82484D38(Profile_8247C020 *profile);
extern void fn_82485850(Profile_8247C020 *profile, char *name);

static __forceinline void Increment(int *value)
{
    (*value)++;
}

static __forceinline void RecordScore(Tracker_8247C020 *self)
{
    self->profile->scores[self->round] = self->result->score;
}

void fn_8247C020(Tracker_8247C020 *self, unsigned int event, int *arg, int arg2, int arg3)
{
    if (event == 3 && arg != 0) {
        *arg = 0;
        self->reset = 1;
        fn_82484E08(self->profile);
    }
    fn_82484EE0(self->profile, event, arg, arg2, arg3, self->time);
    switch (event) {
    case 3:
        lbl_832766F1.unk0 = 1;
        fn_82484E08(self->profile);
        self->dirty = 1;
        self->saved = 1;
        return;
    case 2:
        fn_82484D38(self->profile);
        RecordScore(self);
        break;
    case 1:
        fn_82484BF0(self->profile);
        RecordScore(self);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xF:
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
        fn_82485850(self->profile, self->profile->name);
        self->profile->current = self->profile->saved;
        RecordScore(self);
        break;
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3B:
    case 0x3C: {
        int mode = 0;

        switch (event) {
        case 0x36:
            mode = 3;
            break;
        case 0x37:
            mode = 4;
            break;
        case 0x38:
            mode = 5;
            break;
        case 0x39:
            mode = 6;
            break;
        case 0x3B:
            mode = 1;
            break;
        case 0x3C:
            mode = 2;
            break;
        }
        self->profile->mode = mode;
        RecordScore(self);
        {
            int *dirty = &self->dirty;

            *dirty = 1;
        }
        break;
    }
    default:
        return;
    }
    Increment(&self->round);
    if (self->round == 2) {
        self->finished = 1;
    }
}
