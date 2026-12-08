#include <math.h>

typedef struct Key_82851250 {
    float value; /* 0x0 */
    char pad4[0xc];
} Key_82851250;

typedef struct Track_82851250 {
    unsigned int count; /* 0x0 */
    Key_82851250 *keys; /* 0x4 */
    float xform[3];     /* 0x8 */
} Track_82851250;

typedef struct Obj_82851250 {
    char pad0[0x178];
    unsigned int trackCount; /* 0x178 */
    Track_82851250 *tracks;  /* 0x17c */
} Obj_82851250;

extern void fn_8280CB70(float *a, float *b, float *out);
extern void fn_8280AD30(float *m, float *v, float *out);
extern void fn_828105C8(float *out, float x, float y, float z);
extern float fn_82810BE8(float *v);
extern void fn_82850FA8(Obj_82851250 *self, void **tab, int track, int key, int slot);
extern void fn_828510B8(Obj_82851250 *self, void **tab, int track, int key, float t, int slot);

int fn_82851250(Obj_82851250 *self, void **tab, float *a, float *b, unsigned int first, unsigned int last,
                int slot, float scale, float offset)
{
    float m[16];
    float axis[4];
    float p[4];
    Track_82851250 *track;
    unsigned int i;
    unsigned int hi;
    unsigned int key;
    unsigned int n;
    float value;
    float dist;
    float len;
    float t;
    int changed = 0;

    if (self->trackCount > 0 && tab[slot + 2] != 0) {
        fn_8280CB70(a, b, m);
        for (i = 0; i < self->trackCount; i++) {
            track = &self->tracks[i];
            fn_8280AD30(m, track->xform, p);
            fn_828105C8(axis, m[2], m[6], m[10]);
            dist = (float)fabs(p[2]);
            len = fn_82810BE8(axis);
            value = (dist * scale) / len + offset;
            hi = track->count - 1;
            if (hi >= last)
                hi = last;
            key = hi < first ? hi : first;
            for (n = key; n <= hi; n++) {
                if (track->keys[n].value > value)
                    break;
                key = n;
            }
            if (key != ((unsigned int *)tab[slot + 0x10])[i]) {
                changed = 1;
                fn_82850FA8(self, tab, i, key, slot);
            }
            t = 0.0f;
            if (key + 1 < track->count) {
                Key_82851250 *k = &track->keys[key];
                t = (value - k[0].value) / (k[1].value - k[0].value);
            }
            fn_828510B8(self, tab, i, key, t, slot);
        }
    }
    return changed != 0;
}
