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
} Track_82493800;

typedef struct {
    char pad_0000[0x2B44];
    int frame;
} Owner_82493800;

typedef struct {
    char pad_00[0x34];
    unsigned int startKey;
    unsigned int endKey;
    int startFrame;
    Owner_82493800 *owner;
} Span_82493800;

extern float fn_82490F58(Track_82493800 *track, unsigned int fromKey, unsigned int toKey);

float fn_82493800(Span_82493800 *span, Track_82493800 *track)
{
    int frames = span->owner->frame - span->startFrame - 1;
    float spanSum;
    float tailSum;

    if (frames < 0) {
        frames = 0;
    }
    spanSum = fn_82490F58(track, span->startKey, span->endKey);
    tailSum = fn_82490F58(track, track->lastKey, span->endKey);
    return spanSum * (float)frames + tailSum;
}
