typedef struct Clip_82370008 {
    char pad[0xb0];
    unsigned int frames;
} Clip_82370008;

typedef struct Track_82370008 {
    int id;
    int unknown;
    float start, offset;
} Track_82370008;

typedef struct Context_82370008 {
    char pad[0x90];
    Clip_82370008 *clip;
    char pad94[0x220 - 0x94];
    int enabled;
    char pad224[0x69c - 0x224];
    Track_82370008 tracks[18];
} Context_82370008;

extern int fn_824BD858(Clip_82370008 *, float, unsigned int, float, int, int);

void fn_82370008(Context_82370008 *self, int state)
{
    switch (state) {
    case 12:
        fn_824BD858(self->clip, self->tracks[14].start, self->clip->frames, self->tracks[14].offset,
                    self->tracks[14].id, 0);
        break;
    case 9:
        fn_824BD858(self->clip, self->tracks[15].start, self->clip->frames, self->tracks[15].offset,
                    self->tracks[15].id, 0);
        break;
    case 13:
        fn_824BD858(self->clip, self->tracks[13].start, self->clip->frames, self->tracks[13].offset,
                    self->tracks[13].id, 0);
        break;
    case 10:
        fn_824BD858(self->clip, self->tracks[17].start, self->clip->frames, self->tracks[17].offset,
                    self->tracks[17].id, 0);
        break;
    case 11:
        if (self->enabled)
            fn_824BD858(self->clip, self->tracks[16].start, self->clip->frames, self->tracks[16].offset,
                        self->tracks[16].id, 0);
        break;
    case 3:
        fn_824BD858(self->clip, self->tracks[4].start, self->clip->frames, self->tracks[4].offset,
                    self->tracks[4].id, 0);
        break;
    case 4:
        fn_824BD858(self->clip, self->tracks[3].start, self->clip->frames, self->tracks[3].offset,
                    self->tracks[3].id, 0);
        break;
    case 0:
        fn_824BD858(self->clip, self->tracks[8].start, self->clip->frames, self->tracks[8].offset,
                    self->tracks[8].id, 0);
        break;
    case 1:
        fn_824BD858(self->clip, self->tracks[9].start, self->clip->frames, self->tracks[9].offset,
                    self->tracks[9].id, 0);
        break;
    case 6:
        fn_824BD858(self->clip, self->tracks[10].start, self->clip->frames, self->tracks[10].offset,
                    self->tracks[10].id, 0);
        break;
    case 5:
        fn_824BD858(self->clip, self->tracks[11].start, self->clip->frames, self->tracks[11].offset,
                    self->tracks[11].id, 0);
        break;
    case 7:
        fn_824BD858(self->clip, self->tracks[12].start, self->clip->frames, self->tracks[12].offset,
                    self->tracks[12].id, 0);
        break;
    case 14:
        fn_824BD858(self->clip, self->tracks[0].start, self->clip->frames, self->tracks[0].offset,
                    self->tracks[0].id, 0);
        break;
    case 15:
        fn_824BD858(self->clip, self->tracks[1].start, self->clip->frames, self->tracks[1].offset,
                    self->tracks[1].id, 0);
        break;
    case 16:
        fn_824BD858(self->clip, self->tracks[2].start, self->clip->frames, self->tracks[2].offset,
                    self->tracks[2].id, 0);
        break;
    case 17:
        fn_824BD858(self->clip, self->tracks[6].start, self->clip->frames, self->tracks[6].offset,
                    self->tracks[6].id, 0);
        break;
    }
}
