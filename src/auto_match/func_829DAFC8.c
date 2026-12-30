typedef struct CameraState_829DAFC8 {
    unsigned char pad0[0x10];
    float offset6; /* 0x10 */
    float offset8; /* 0x14 */
    float maxEv;   /* 0x18 */
    float minEv;   /* 0x1c */
    unsigned char pad20[0x38];
    int mode; /* 0x58 */
} CameraState_829DAFC8;

typedef union ExpSlot_829DAFC8 {
    int index;
    float minExposure;
} ExpSlot_829DAFC8;

typedef struct ExpEntry_829DAFC8 {
    ExpSlot_829DAFC8 slot;
    unsigned int pad[2];
} ExpEntry_829DAFC8;

extern int fn_829C7AA8(unsigned int device, unsigned int channel);
extern int fn_829C7FC8(unsigned int device, unsigned int channel, unsigned int property, float *value);
extern int fn_829C8848(unsigned int device, unsigned int channel);
extern int fn_829C8DF8(unsigned int device, unsigned int channel, unsigned int property, float value);
extern double fn_82F655D8(double base, double exponent);
extern double fn_82F65FB0(double x);

extern const float lbl_82028800;
extern const float lbl_820570E0;
extern ExpEntry_829DAFC8 lbl_83217A08[];
extern ExpEntry_829DAFC8 lbl_83217A88[];
extern CameraState_829DAFC8 lbl_83217B08;

int fn_829DAFC8(int readOnly, float gain, float exposure, float frameRate, float *outGain, float *outExposure,
                float *outFrameRate, unsigned int *outResult)
{
    int hr;
    float curExposure;
    float curProp7;
    float curProp6;
    float curProp8;

    (void)frameRate;

    if (outGain == 0 || outExposure == 0 || outFrameRate == 0 || outResult == 0) {
        hr = (int)0x80070057;
        goto done;
    }

    if (!readOnly) {
        fn_829C7AA8(0, 1);
        hr = fn_829C8DF8(0, 1, 0, exposure * 1000.0f);
        if (hr >= 0) {
            float ev7 = (float)fn_82F65FB0(gain) / (float)fn_82F65FB0(2.0);
            float ev8;
            float ev6;

            if (ev7 > lbl_83217B08.maxEv) {
                ev7 = lbl_83217B08.maxEv;
            }
            if (ev7 < lbl_83217B08.minEv) {
                ev7 = lbl_83217B08.minEv;
            }

            ev8 = lbl_83217B08.offset8 + ev7;
            ev6 = lbl_83217B08.offset6 + ev7;

            if (ev8 >= lbl_82028800) {
                ev8 = lbl_82028800;
            }
            if (ev6 >= lbl_82028800) {
                ev6 = lbl_82028800;
            }
            if (ev7 >= lbl_82028800) {
                ev7 = lbl_82028800;
            }

            if (ev8 <= lbl_820570E0) {
                ev8 = lbl_820570E0;
            }
            if (ev6 <= lbl_820570E0) {
                ev6 = lbl_820570E0;
            }
            if (ev7 <= lbl_820570E0) {
                ev7 = lbl_820570E0;
            }

            hr = fn_829C8DF8(0, 1, 7, ev7);
            if (hr >= 0) {
                hr = fn_829C8DF8(0, 1, 6, ev6);
                if (hr >= 0) {
                    hr = fn_829C8DF8(0, 1, 8, ev8);
                }
            }
        }
        fn_829C8848(0, 1);
        if (hr < 0) {
            goto done;
        }
    }

    fn_829C7AA8(0, 1);
    hr = fn_829C7FC8(0, 1, 0, &curExposure);
    if (hr >= 0) {
        float minExp;
        curExposure *= 0.001f;
        if (lbl_83217B08.mode == 2) {
            minExp = lbl_83217A88[lbl_83217A88[0].slot.index].slot.minExposure;
        } else {
            minExp = lbl_83217A08[lbl_83217A08[0].slot.index].slot.minExposure;
        }
        if (minExp > curExposure) {
            curExposure = minExp;
        }

        if (fn_829C7FC8(0, 1, 7, &curProp7) >= 0) {
            *outExposure = curExposure;
            *outGain = (float)fn_82F655D8(2.0, curProp7);
            *outFrameRate = 30.0f;
            *outResult = 0;
        }

        hr = fn_829C7FC8(0, 1, 6, &curProp6);
        if (hr >= 0) {
            hr = fn_829C7FC8(0, 1, 8, &curProp8);
            if (hr >= 0) {
                fn_82F655D8(2.0, curProp6 - curProp7);
                fn_82F655D8(2.0, curProp8 - curProp7);
            }
        }
    }
    fn_829C8848(0, 1);
done:
    return hr;
}
