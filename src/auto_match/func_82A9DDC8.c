/* Appends a keyed parameter (bool, byte triple or float4) to a frame of the recorded animation. The frame
   is counted back from the newest one; a frame past the recorded range fails the recorder with E_FAIL. */

typedef struct BoolKey_82A9DDC8 {
    unsigned char key;
    unsigned char value;
} BoolKey_82A9DDC8;

typedef struct ColorKey_82A9DDC8 {
    unsigned char key;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} ColorKey_82A9DDC8;

typedef struct VectorKey_82A9DDC8 {
    unsigned char key;
    float v[4];
} VectorKey_82A9DDC8;

typedef struct KeyList_82A9DDC8 {
    void *data;
    unsigned int size;
    unsigned int capacity;
} KeyList_82A9DDC8;

typedef struct Frame_82A9DDC8 {
    char pad0[0x18c];
    KeyList_82A9DDC8 bools;   /* 0x18c */
    KeyList_82A9DDC8 colors;  /* 0x198 */
    KeyList_82A9DDC8 vectors; /* 0x1a4 */
    char pad1b0[0x1dc - 0x1b0];
} Frame_82A9DDC8;

typedef struct Recorder_82A9DDC8 {
    char pad0[0x10];
    Frame_82A9DDC8 *frames; /* 0x10 */
    unsigned int current;   /* 0x14 */
    char pad18[0x90 - 0x18];
    long hr; /* 0x90 */
    char pad94[0x9e - 0x94];
    unsigned short pending; /* 0x9e */
} Recorder_82A9DDC8;

extern void fn_82A9CB40(KeyList_82A9DDC8 *list, BoolKey_82A9DDC8 *key);
extern void fn_82A9CBB8(KeyList_82A9DDC8 *list, ColorKey_82A9DDC8 *key);
extern void fn_82A9CC40(KeyList_82A9DDC8 *list, VectorKey_82A9DDC8 *key);
extern int fn_82F6E7A8(const char *fmt, ...);

long fn_82A9DDC8(Recorder_82A9DDC8 *recorder, unsigned int frameIndex, unsigned int type, unsigned char key,
                 const void *data)
{
    Frame_82A9DDC8 *newest;
    Frame_82A9DDC8 *frame;

    if (recorder->hr < 0) {
        return recorder->hr;
    }
    newest = &recorder->frames[recorder->current];
    if (recorder->pending != 0) {
        if (recorder->pending >= frameIndex) {
            frame = newest + (frameIndex - recorder->pending);
        } else {
            return recorder->hr = (long)0x80004005;
        }
    } else {
        frame = newest - 1;
    }
    switch (type) {
    case 0: {
        BoolKey_82A9DDC8 boolKey;

        boolKey.key = key;
        boolKey.value = *(const int *)data != 0;
        fn_82A9CB40(&frame->bools, &boolKey);
        break;
    }
    case 1: {
        VectorKey_82A9DDC8 vectorKey;

        vectorKey.key = key;
        vectorKey.v[0] = ((const float *)data)[0];
        vectorKey.v[1] = ((const float *)data)[1];
        vectorKey.v[2] = ((const float *)data)[2];
        vectorKey.v[3] = ((const float *)data)[3];
        fn_82A9CC40(&frame->vectors, &vectorKey);
        break;
    }
    case 2: {
        ColorKey_82A9DDC8 colorKey;

        colorKey.key = key;
        colorKey.r = (unsigned char)((const int *)data)[0];
        colorKey.g = (unsigned char)((const int *)data)[1];
        colorKey.b = (unsigned char)((const int *)data)[2];
        fn_82A9CBB8(&frame->colors, &colorKey);
        break;
    }
    default:
        fn_82F6E7A8("Unexpected type %d\n", type);
        return (long)0x80004005;
    }
    return 0;
}
