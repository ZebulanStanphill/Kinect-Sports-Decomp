typedef struct Player_824551B0 {
    char pad00[0x24];
    int active;
    char pad28[0x140];
    void *controller;
    int connected;
} Player_824551B0;

typedef struct Event_824551B0 {
    Player_824551B0 *first;
    Player_824551B0 *second;
    int flag;
    unsigned int category;
    int type;
    unsigned int outcome;
    int phase;
    float value;
} Event_824551B0;

typedef struct Cues_824551B0 {
    int *first;
    int *last;
    int *capacity;
} Cues_824551B0;

extern int fn_82508078(void *audio, int cue, int options);
extern void fn_82536690(Cues_824551B0 *cues, const int *value);
extern void fn_8265CA20(void *allocation);
extern unsigned char fn_8288B760(void *controller);
extern const int lbl_821BA6C0[29];
extern const float lbl_82191EA0[75];
extern const float lbl_821CA45C[2];
extern unsigned int lbl_83265A28;

static __forceinline int Connected_824551B0(Player_824551B0 *player)
{
    if (player->controller != 0) {
        return fn_8288B760(player->controller);
    }
    return player->connected;
}

void fn_824551B0(void **self, const Event_824551B0 *event)
{
    int cue;

    switch (event->type) {
    case 9:
        return;
    case 3:
        cue = lbl_821BA6C0[28];
        break;
    case 4:
        if (event->value > lbl_82191EA0[74]) {
            fn_82508078(*self, lbl_821BA6C0[28], 0);
        } else {
            fn_82508078(*self, lbl_821BA6C0[10], 0);
        }
        return;
    case 5:
        cue = lbl_821BA6C0[15];
        break;
    case 8:
        if (!event->first->active || !Connected_824551B0(event->first)) {
            return;
        }
        cue = lbl_821BA6C0[0];
        break;
    default:
        {
            Cues_824551B0 cues = {0, 0, 0};
            int cueId;
            int *start;
            union {
                unsigned int bits;
                float fraction;
            } random;
            int index;
            Player_824551B0 *player;
            int alternate = event->category < 3 || event->category == 6;

            cueId = 16 + (alternate != 0);
            fn_82536690(&cues, &cueId);
            if (event->phase == 3) {
                cueId = 20 + (event->flag != 0);
                fn_82536690(&cues, &cueId);
            }
            switch (event->outcome) {
            case 0:
                cueId = 19;
                break;
            case 1:
            case 2:
                cueId = 18;
                break;
            case 3:
                cueId = 22;
                break;
            default:
                cueId = 0;
                break;
            }
            if (cueId != 0) {
                fn_82536690(&cues, &cueId);
            }

            start = cues.first;
            lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
            random.bits = (lbl_83265A28 & 0x007fffff) | 0x3f800000;
            player = event->second;
            index = (int)((float)(cues.last - start) * (random.fraction - lbl_821CA45C[1]));
            cueId = start[index];
            if (player->active && Connected_824551B0(player)) {
                fn_82508078(*self, lbl_821BA6C0[cueId], 0);
            }
            if (start != 0) {
                fn_8265CA20(start);
            }
            return;
        }
    }
    fn_82508078(*self, cue, 0);
}
