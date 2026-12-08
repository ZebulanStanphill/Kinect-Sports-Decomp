typedef struct Track_827A9328 {
    void **clips;
    unsigned int count;
    char padding[0x6c];
    unsigned char reserved : 5;
    unsigned char loop : 1;
    unsigned char mode : 2;
} Track_827A9328;

typedef struct Cursor_827A9328 {
    Track_827A9328 *track;
    int offset;
    unsigned int index;
    float time;
    unsigned char loop;
} Cursor_827A9328;

typedef struct Obj_827A0BD0 {
    char padding[0x24];
    Track_827A9328 track;
} Obj_827A0BD0;

typedef struct List_827A8770 List_827A8770;

extern int fn_827A0BD0(Obj_827A0BD0 *self);
extern int fn_827A8770(List_827A8770 *self);
extern Cursor_827A9328 fn_827A9328(Track_827A9328 *track, float time);
extern int fn_8279C2A0(Obj_827A0BD0 *self, unsigned int index, float x);

static __forceinline unsigned char InvalidCursor(const Cursor_827A9328 *cursor)
{
    return !cursor->track || cursor->index >= cursor->track->count || (int)cursor->index < 0;
}

int fn_827A0EB8(Obj_827A0BD0 *self, float x, float y)
{
    Track_827A9328 *track;
    const float *offset = (const float *)((const char *)self + 0xf0);
    const float *position = (const float *)((const char *)self + 0x3c);
    float localX;
    float localY;
    unsigned int start;

    fn_827A0BD0(self);
    track = &self->track;
    localX = x - (position[0] - offset[0]);
    localY = y - (position[1] - offset[1]);
    start = fn_827A8770((List_827A8770 *)track);
    {
        Cursor_827A9328 cursor = fn_827A9328(track, (float)start + localY);

        if (InvalidCursor(&cursor)) {
            Cursor_827A9328 fallback;
            fallback.track = track;
            fallback.offset = 0;
            fallback.time = 0.0f;
            if (!(localY > 0.0f)) {
                fallback.index = 0;
                fallback.loop = track->loop;
                cursor = fallback;
            } else {
                fallback.index = track->count - 1;
                fallback.loop = track->loop;
                cursor = fallback;
            }
        }

        if (!InvalidCursor(&cursor))
            return fn_8279C2A0(self, (int)cursor.index < 0 ? -1u : cursor.index, localX);
        return track->count ? -1 : 0;
    }
}
