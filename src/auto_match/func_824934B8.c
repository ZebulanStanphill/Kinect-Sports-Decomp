typedef struct {
    unsigned int key;
    float value;
} Entry_82490F58;

typedef struct {
    void *vtable;
    Entry_82490F58 *begin;
    Entry_82490F58 *end;
    int pad_0C[2];
    unsigned int lastKey;
} Track_824934B8;

typedef struct {
    char pad_0000[0x2B0];
    int frame;
} Owner_824934B8;

typedef struct {
    Owner_824934B8 *px;
    int *rep;
} OwnerPtr_824934B8;

typedef struct {
    char pad_00[0x34];
    unsigned int startKey;
    unsigned int endKey;
    char pad_3C[0x58 - 0x3C];
    int startFrame;
    void ***source;
} Span_824934B8;

extern OwnerPtr_824934B8 *fn_82522588(OwnerPtr_824934B8 *out, void *source);
extern void fn_822315A0(int *rep);
extern float fn_82490F58(Track_824934B8 *track, unsigned int fromKey, unsigned int toKey);

float fn_824934B8(Span_824934B8 *span, Track_824934B8 *track)
{
    OwnerPtr_824934B8 owner;
    int frame;
    int frames;
    float spanSum;
    float tailSum;

    frame = fn_82522588(&owner, **span->source)->px->frame;
    if (owner.rep != 0) {
        fn_822315A0(owner.rep);
    }
    frames = frame - span->startFrame - 1;
    if (frames < 0) {
        frames = 0;
    }
    spanSum = fn_82490F58(track, span->startKey, span->endKey);
    tailSum = fn_82490F58(track, track->lastKey, span->endKey);
    return spanSum * (float)frames + tailSum;
}
