typedef struct ShortClip_827A9470 {
    int unk0[3];
    int low;               /* 0x0c */
    int start;             /* 0x10 */
    unsigned short range;  /* 0x14 */
    unsigned short length; /* 0x16 */
    char unk18[5];
    signed char offset; /* 0x1d */
} ShortClip_827A9470;

typedef struct LongClip_827A9470 {
    int unk0[3];
    int low;    /* 0x0c */
    int start;  /* 0x10 */
    int range;  /* 0x14 */
    int length; /* 0x18 */
    char unk1c[12];
    short offset; /* 0x28 */
} LongClip_827A9470;

typedef union Clip_827A9470 {
    struct {
        unsigned int isShort : 1;
        unsigned int unk0 : 31;
    } hdr;
    ShortClip_827A9470 s;
    LongClip_827A9470 l;
} Clip_827A9470;

typedef struct Track_827A9470 {
    Clip_827A9470 **clips;
    unsigned int count;
    char unk8[0x6c];
    unsigned char pad74 : 5;
    unsigned char loop : 1;
    unsigned char unk74 : 2;
} Track_827A9470;

typedef struct Cursor_827A9470 {
    Track_827A9470 *track;
    int unk4;
    unsigned int index;
    float time;
    unsigned char loop;
} Cursor_827A9470;

typedef struct Key_827A9470 {
    float value;
    float time;
} Key_827A9470;

extern void fn_827A83F8(void);
extern unsigned int fn_827A8630(Track_827A9470 *track, unsigned int first, unsigned int last, float *key,
                                void *compare);

Cursor_827A9470 fn_827A9470(Track_827A9470 *track, Key_827A9470 *key)
{
    Cursor_827A9470 result;
    unsigned int index;
    Clip_827A9470 *clip;
    unsigned int isShort;
    int first;
    int start;
    int length;
    int offset;
    int low;
    int range;

    if (track->count != 0) {
        index = fn_827A8630(track, 0, track->count, &key->time, (void *)fn_827A83F8);
        if (index == track->count) {
            index--;
        }
        clip = track->clips[index];
        isShort = clip->hdr.isShort;
        start = isShort ? clip->s.start : clip->l.start;
        first = start;
        do {
            if (key->time < (float)start) {
                break;
            }
            length = isShort ? clip->s.length : clip->l.length;
            offset = isShort ? clip->s.offset : clip->l.offset;
            if (key->time >= (float)(offset + length + start)) {
                break;
            }
            low = isShort ? clip->s.low : clip->l.low;
            if (key->value >= (float)low) {
                range = isShort ? clip->s.range : clip->l.range;
                if (key->value < (float)(range + low)) {
                    result.track = track;
                    result.unk4 = 0;
                    result.index = index;
                    result.time = 0.0f;
                    result.loop = track->loop;
                    return result;
                }
            }
            index++;
            if (index == track->count) {
                break;
            }
            clip = track->clips[index];
            isShort = clip->hdr.isShort;
            start = isShort ? clip->s.start : clip->l.start;
        } while (start == first);
    }
    result.track = 0;
    result.unk4 = 0;
    result.index = 0;
    result.time = 0.0f;
    result.loop = 0;
    return result;
}
