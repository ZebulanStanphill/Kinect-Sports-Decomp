/* Uploads a block of shader constants for a channel through the device's lock call:
   the raw values are copied,
   their band levels (from each entry's z) are written next to them, and the optional single entry `pick` is
   written again on its own. */

typedef struct Entry_82A08660 {
    float x;
    float y;
    float z;
    float w;
} Entry_82A08660;

typedef struct Band_82A08660 {
    char data[0x1f0];
} Band_82A08660;

typedef struct Owner_82A08660 {
    char pad0[0x490];
    Band_82A08660 bands[1]; /* 0x490 */
    char pad1[0x4144 - 0x490 - sizeof(Band_82A08660)];
    int context; /* 0x4144 */
} Owner_82A08660;

typedef struct Device_82A08660 Device_82A08660;

typedef struct DeviceVtbl_82A08660 {
    void *slots[27];
    int (*Lock)(Device_82A08660 *self, int context, int band, int kind, unsigned int count, float **values,
                float **levels, float **value, float **level); /* 0x6c */
} DeviceVtbl_82A08660;

struct Device_82A08660 {
    DeviceVtbl_82A08660 *vt;
};

extern Device_82A08660 *lbl_83218C34;
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern float fn_82A056D0(Band_82A08660 *self, float value);

void fn_82A08660(Owner_82A08660 *owner, int band, int kind, const Entry_82A08660 *entries,
                 const float *values, unsigned int count, int pick)
{
    float *valueOut;
    float *levelOut;
    float *pickValue;
    float *pickLevel;
    unsigned int i;

    if (lbl_83218C34 == 0) {
        return;
    }
    if (!lbl_83218C34->vt->Lock(lbl_83218C34, owner->context, band, kind, count, &valueOut, &levelOut, 0,
                                0)) {
        return;
    }
    if (valueOut != 0) {
        memcpy(valueOut, values, count * 4);
    }
    if (levelOut != 0 && count != 0) {
        for (i = 0; i < count; i++) {
            levelOut[i] = fn_82A056D0(&owner->bands[band], entries[i].z);
        }
    }
    if (pick == -1) {
        return;
    }
    if (!lbl_83218C34->vt->Lock(lbl_83218C34, owner->context, band, kind, 1, 0, 0, &pickValue, &pickLevel)) {
        return;
    }
    if (pickValue != 0) {
        *pickValue = values[pick];
    }
    if (pickLevel != 0) {
        *pickLevel = fn_82A056D0(&owner->bands[band], entries[pick].z);
    }
}
