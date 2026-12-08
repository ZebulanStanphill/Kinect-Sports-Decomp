typedef struct Entry_82304648 {
    char pad0[0x1c];
    int id;      /* 0x1c */
    float value; /* 0x20 */
    float pad24; /* 0x24 */
    float other; /* 0x28 */
    char pad2c[0x14];
} Entry_82304648;

typedef struct Tracker_82304648 {
    char pad0[0x50];
    int active; /* 0x50 */
    char pad54[0x8];
    int field5c; /* 0x5c */
    int field60; /* 0x60 */
    char pad64[0x30];
    Entry_82304648 *begin; /* 0x94 */
    Entry_82304648 *end;   /* 0x98 */
    char pad9c[0x148];
    int mode;       /* 0x1e4 */
    int positiveId; /* 0x1e8 */
    int negativeId; /* 0x1ec */
} Tracker_82304648;

static __forceinline int NotEnd(Entry_82304648 *a, Entry_82304648 *b)
{
    if (a != b) {
        return 1;
    }
    return 0;
}

extern float fn_82809CB0(float x);
extern const float lbl_821922C0[0x1c];
extern float lbl_831DF1B0;

void fn_82304648(Tracker_82304648 *self)
{
    float lowest = lbl_831DF1B0;
    float highest;
    Entry_82304648 *entry;
    Entry_82304648 *end;
    int *pPositiveId = &self->positiveId;

    self->field5c = 0;
    highest = lbl_821922C0[4];
    self->active = 1;
    self->negativeId = 0;
    self->mode = 4;
    (*pPositiveId) = 0;
    self->field60 = 0;
    for (entry = self->begin, end = self->end; NotEnd(entry, end); entry++) {
        if (fn_82809CB0(entry->value) > fn_82809CB0(entry->other)) {
            float value = entry->value;
            if (value > 0.0f) {
                if (value < highest) {
                    (*pPositiveId) = entry->id;
                    highest = entry->value;
                }
            } else if (value > lowest) {
                self->negativeId = entry->id;
                lowest = entry->value;
            }
        }
    }
}
