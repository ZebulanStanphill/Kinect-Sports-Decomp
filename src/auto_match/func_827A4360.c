typedef struct Track_827A4360 Track_827A4360;

typedef struct Range_827A4360 {
    float pad0;
    float first; /* 0x04 */
    float pad8;
    float last; /* 0x0c */
} Range_827A4360;

struct Track_827A4360 {
    char pad0[0x38];
    unsigned int count; /* 0x38 */
};

typedef struct Player_827A4360 {
    char pad0[8];
    Track_827A4360 *track; /* 0x08 */
    char padC[0xc];
    unsigned int selection; /* 0x18 */
    char pad1C[0x1c];
    double elapsed;  /* 0x38 */
    double lastTick; /* 0x40 */
    char pad48[8];
    float position; /* 0x50 */
    char pad54[0x14];
    unsigned short flags; /* 0x68 */
} Player_827A4360;

extern Range_827A4360 *fn_827A0C20(Track_827A4360 *track);
extern int fn_827A1F10(Track_827A4360 *track);
extern unsigned int fn_827A0B88(Track_827A4360 *track);
extern int fn_827A0E48(Track_827A4360 *track, unsigned int index, float value);
extern void fn_827A3A50(Player_827A4360 *self, unsigned int selection, char mode);

void fn_827A4360(Player_827A4360 *self, double now)
{
    unsigned short flags = self->flags;
    double elapsed = now - self->lastTick;
    self->lastTick = now;
    if (!(flags & 1)) {
        elapsed += self->elapsed;
        if (elapsed > 0.5) {
            if (!((unsigned char)(flags >> 4) & 1)) {
                if ((unsigned char)(flags >> 3) & 1)
                    self->flags = flags & ~8;
                else
                    self->flags = flags | 8;
            }
            self->flags &= ~16;
            elapsed = 0.0;
            self->elapsed = elapsed;
        } else {
            self->elapsed = elapsed;
        }
    }
    if ((unsigned char)(self->flags >> 5) & 1) {
        Track_827A4360 *track = self->track;
        float position = self->position;
        Range_827A4360 *range = fn_827A0C20(track);
        unsigned int index;
        unsigned int selection;
        track = self->track;
        if (position <= range->first) {
            if (!track->count)
                return;
            selection = fn_827A0E48(track, track->count - 1, position);
            if (selection != self->selection)
                fn_827A3A50(self, selection, (unsigned char)(self->flags >> 1) & 1);
        } else {
            range = fn_827A0C20(track);
            if (self->position < range->last)
                return;
            index = fn_827A1F10(self->track);
            track = self->track;
            ++index;
            if (index >= fn_827A0B88(track))
                return;
            track = self->track;
            selection = fn_827A0E48(track, index, self->position);
            if (selection != self->selection)
                fn_827A3A50(self, selection, (unsigned char)(self->flags >> 1) & 1);
        }
    }
}
