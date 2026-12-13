typedef struct Timeline_82A54648 {
    short count;
    char pad2[6];
    short *positions;
    short *base;
} Timeline_82A54648;

typedef struct Track_82A54648 {
    char pad0[0x72];
    unsigned short index;
    char pad74[0x1a8 - 0x74];
    Timeline_82A54648 *timeline;
    char pad1ac[0x6f0 - 0x1ac];
} Track_82A54648;

typedef struct Tracks_82A54648 {
    char pad0[0x100];
    int limit;
    char pad104[0x3c];
    Track_82A54648 *tracks;
    char pad144[0x100];
    short count;
    char pad246[2];
    short *indices;
} Tracks_82A54648;

typedef struct Player_82A54648 {
    Tracks_82A54648 *source;
    char pad4[0xd4];
    int pending;
} Player_82A54648;

int fn_82A54648(Player_82A54648 *self, int value)
{
    Tracks_82A54648 *source = self->source;
    short i;

    if (value == 0) {
        self->pending = 1;
        return 0;
    }
    for (i = 0; i < source->count; ++i) {
        Track_82A54648 *track = &source->tracks[source->indices[i]];
        unsigned short index = track->index;
        int limit = source->limit;
        if (track->timeline->positions[(short)track->index] + *track->timeline->base >= limit) {
            self->pending = 1;
            track->timeline->positions[(short)index + 1] = (short)value;
        } else {
            short position = (short)index;
            track->timeline->positions[position + 1] = (short)value;
            *track->timeline->base += track->timeline->positions[position];
            if (track->timeline->positions[position + 1] + *track->timeline->base > source->limit) {
                return (int)0x80040002;
            }
            ++track->timeline->count;
        }
    }
    return 0;
}
