/* Sets three global RTPC values: fixed values for modes 1 and 3, or the object's value
   (+0x10) clamped to each RTPC's range for mode 0. */
typedef struct Rtpc_8260F790 {
    char name[0x24]; /* 0x0 */
    float min;       /* 0x24 */
    float max;       /* 0x28 */
} Rtpc_8260F790;

typedef struct AudioConfig_8260F790 {
    char pad0[0x48];
    Rtpc_8260F790 rtpcA; /* 0x48 */
    Rtpc_8260F790 rtpcB; /* 0x74 */
    Rtpc_8260F790 rtpcC; /* 0xa0 */
} AudioConfig_8260F790;

typedef struct Defaults_8260F790 {
    float b; /* 0x0 */
    float c; /* 0x4 */
    float a; /* 0x8 */
} Defaults_8260F790;

typedef struct Source_8260F790 {
    char pad0[0x10];
    float value; /* 0x10 */
} Source_8260F790;

typedef struct Sound Sound;

typedef struct {
    void *f0;
    void *f4;
    void *f8;
    void *fc;
    int (*SetGlobalRTPCValue)(Sound *, Rtpc_8260F790 *, float);
} SoundVt;

struct Sound {
    SoundVt *vt;
};

typedef struct Log Log;

typedef struct {
    void *f0;
    void *f4;
    void (*f8)(Log *, const char *, int, const char *);
} LogVt;

struct Log {
    LogVt *vt;
};

extern Sound *lbl_8327F848;
extern Log *lbl_8327F868;
extern AudioConfig_8260F790 *lbl_8326AF50;
extern Defaults_8260F790 lbl_831D4F44;

void fn_8260F790(int unused0, int unused1, Source_8260F790 *source, int unused3, unsigned int mode)
{
    float value;

    switch (mode) {
    case 0:
        value = source->value;
        if (value < lbl_8326AF50->rtpcB.min) {
            value = lbl_8326AF50->rtpcB.min;
        } else if (value > lbl_8326AF50->rtpcB.max) {
            value = lbl_8326AF50->rtpcB.max;
        }
        if (lbl_8327F848->vt->SetGlobalRTPCValue(lbl_8327F848, &lbl_8326AF50->rtpcB, value) < 0) {
            lbl_8327F868->vt->f8(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x602, "SetGlobalRTPCValue failed\n");
        }
        value = source->value;
        if (value < lbl_8326AF50->rtpcA.min) {
            value = lbl_8326AF50->rtpcA.min;
        } else if (value > lbl_8326AF50->rtpcA.max) {
            value = lbl_8326AF50->rtpcA.max;
        }
        if (lbl_8327F848->vt->SetGlobalRTPCValue(lbl_8327F848, &lbl_8326AF50->rtpcA, value) < 0) {
            lbl_8327F868->vt->f8(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x617, "SetGlobalRTPCValue failed\n");
        }
        value = source->value;
        if (value < lbl_8326AF50->rtpcC.min) {
            value = lbl_8326AF50->rtpcC.min;
        } else if (value > lbl_8326AF50->rtpcC.max) {
            value = lbl_8326AF50->rtpcC.max;
        }
        if (lbl_8327F848->vt->SetGlobalRTPCValue(lbl_8327F848, &lbl_8326AF50->rtpcC, value) < 0) {
            lbl_8327F868->vt->f8(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x62c, "SetGlobalRTPCValue failed\n");
        }
        break;
    case 1:
    case 3:
        if (lbl_8327F848->vt->SetGlobalRTPCValue(lbl_8327F848, &lbl_8326AF50->rtpcB, lbl_831D4F44.b) < 0) {
            lbl_8327F868->vt->f8(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x63c, "SetGlobalRTPCValue failed\n");
        }
        if (lbl_8327F848->vt->SetGlobalRTPCValue(lbl_8327F848, &lbl_8326AF50->rtpcA, lbl_831D4F44.a) < 0) {
            lbl_8327F868->vt->f8(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x64c, "SetGlobalRTPCValue failed\n");
        }
        if (lbl_8327F848->vt->SetGlobalRTPCValue(lbl_8327F848, &lbl_8326AF50->rtpcC, lbl_831D4F44.c) < 0) {
            lbl_8327F868->vt->f8(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x65c, "SetGlobalRTPCValue failed\n");
        }
        break;
    }
}
