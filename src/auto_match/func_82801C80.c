typedef struct Track_82801C80 {
    unsigned short stride; /* 0x00 */
    float *data;           /* 0x04 */
} Track_82801C80;

typedef struct Keys_82801C80 {
    int reserved; /* 0x00 */
    int first;    /* 0x04 */
    int second;   /* 0x08 */
} Keys_82801C80;

typedef struct Pose_82801C80 {
    float values[12]; /* 0x00..0x2c */
} Pose_82801C80;

extern int fn_827F9E08(void *anim);
extern void fn_828114A8(unsigned char *mask, unsigned int index);
extern void fn_82801788(Track_82801C80 *track, Pose_82801C80 *out, Keys_82801C80 *keys,
                        unsigned short count, unsigned short channels);
extern void fn_82801870(Track_82801C80 *track, Pose_82801C80 *out, Keys_82801C80 *keys, float t,
                        unsigned short count, unsigned short channels);
extern void fn_82800EA0(Pose_82801C80 *pose);
extern void fn_82800FA8(Pose_82801C80 *pose, float *other, float t, unsigned char flags,
                        unsigned short *state);
extern float fn_82800E98(float t, float unused, float from, float unused2, float unused3);
extern float fn_82800EC0(float t, float unused, float from, float to, float unused2);

void fn_82801C80(void *anim, float t, Track_82801C80 *track, Pose_82801C80 *out,
                 unsigned char *mask, Keys_82801C80 *keys, void *unused, unsigned short count,
                 unsigned short channels)
{
    float *inputs[3];
    Pose_82801C80 *cur;
    unsigned short i;
    unsigned short ch;
    unsigned short outIdx;

    if (mask != 0) {
        unsigned int idx;
        for (idx = 0; idx < count; idx++) {
            fn_828114A8(mask, idx);
        }
    }

    if (fn_827F9E08(anim) == 0) {
        fn_82801788(track, out, keys, count, channels);
        return;
    }

    if (fn_827F9E08(anim) == 1) {
        fn_82801870(track, out, keys, t, count, channels);
        return;
    }

    switch (fn_827F9E08(anim)) {
    case 1:
        inputs[2] = track->data + keys->second * track->stride;
    case 0:
        inputs[1] = track->data + keys->first * track->stride;
        break;
    }

    cur = out;
    for (i = 0; i < count; i++, cur++) {
        float other[4];

        for (ch = 0; ch < 4; ch++) {
            switch (fn_827F9E08(anim)) {
            case 1:
                cur->values[ch] = *inputs[1]++;
                other[ch] = *inputs[2]++;
                break;
            case 0:
                cur->values[ch] = *inputs[1]++;
                break;
            }
        }

        if (fn_827F9E08(anim) == 0) {
            fn_82800EA0(cur);
        } else {
            fn_82800FA8(cur, other, t, 0xe0, &outIdx);
        }

        outIdx = 4;
        for (; ch < channels; ch++) {
            switch (fn_827F9E08(anim)) {
            case 1:
                cur->values[outIdx] = fn_82800EC0(t, 0.0f, *inputs[1]++, *inputs[2]++, 0.0f);
                break;
            case 0:
                cur->values[outIdx] = fn_82800E98(t, 0.0f, *inputs[1]++, 0.0f, 0.0f);
                break;
            }
            outIdx++;
            if (ch == 6) {
                outIdx++;
            }
        }
    }
}
