typedef struct Guid_82E5F3C0 {
    unsigned int data1;
    unsigned int data2;
    unsigned int data3;
    unsigned int data4;
} Guid_82E5F3C0;

typedef struct MediaType_82E5F3C0 MediaType_82E5F3C0;
typedef struct Stream_82E5F3C0 Stream_82E5F3C0;
typedef struct Mutex_82E5F3C0 Mutex_82E5F3C0;
typedef struct Profile_82E5F3C0 Profile_82E5F3C0;

typedef struct MediaTypeVt_82E5F3C0 {
    void *pad00[2];
    unsigned int (*Release)(MediaType_82E5F3C0 *self);
    void *pad0c[30];
    int (*GetMajorType)(MediaType_82E5F3C0 *self, Guid_82E5F3C0 *guid);
} MediaTypeVt_82E5F3C0;

struct MediaType_82E5F3C0 {
    MediaTypeVt_82E5F3C0 *vt;
};

typedef struct StreamVt_82E5F3C0 {
    void *pad00;
    unsigned int (*AddRef)(Stream_82E5F3C0 *self);
    unsigned int (*Release)(Stream_82E5F3C0 *self);
    void *pad0c[31];
    unsigned short (*GetStreamNumber)(Stream_82E5F3C0 *self);
    void *pad8c;
    int (*GetMediaType)(Stream_82E5F3C0 *self, MediaType_82E5F3C0 **outType);
} StreamVt_82E5F3C0;

struct Stream_82E5F3C0 {
    StreamVt_82E5F3C0 *vt;
};

typedef struct MutexVt_82E5F3C0 {
    void *pad00[2];
    unsigned int (*Release)(Mutex_82E5F3C0 *self);
    void *pad0c[2];
    int (*GetRecordCount)(Mutex_82E5F3C0 *self, unsigned int *outCount);
    int (*GetStreamsForRecord)(Mutex_82E5F3C0 *self, unsigned int idx, unsigned short *outStreams,
                               unsigned int *inOutCount);
} MutexVt_82E5F3C0;

struct Mutex_82E5F3C0 {
    MutexVt_82E5F3C0 *vt;
};

typedef struct ProfileVt_82E5F3C0 {
    void *pad00[33];
    int (*GetStreamCount)(Profile_82E5F3C0 *self, unsigned int *outCount);
    int (*GetStream)(Profile_82E5F3C0 *self, unsigned int idx, unsigned short *outNum, Stream_82E5F3C0 **outStream);
    int (*GetStreamByNumber)(Profile_82E5F3C0 *self, unsigned short num, Stream_82E5F3C0 **outStream);
    void *pad90[3];
    int (*GetMutexCount)(Profile_82E5F3C0 *self, unsigned int *outCount);
    int (*GetMutex)(Profile_82E5F3C0 *self, unsigned int idx, Mutex_82E5F3C0 **outMutex);
} ProfileVt_82E5F3C0;

struct Profile_82E5F3C0 {
    ProfileVt_82E5F3C0 *vt;
};

extern int memcmp(const void *a, const void *b, unsigned int n);
extern int fn_82E5CF30(Profile_82E5F3C0 *profile, unsigned int idx);
extern int fn_82E5E1F0(Stream_82E5F3C0 *stream, const Guid_82E5F3C0 *key, unsigned int *outVal, int flag);
extern int fn_82E5E628(Stream_82E5F3C0 *stream, int flag);
extern const Guid_82E5F3C0 lbl_8202E618;
extern const Guid_82E5F3C0 lbl_8214C2A0;
extern const Guid_82E5F3C0 lbl_821537A8;
extern const Guid_82E5F3C0 lbl_821537B8;
extern const Guid_82E5F3C0 lbl_821537D8;
extern const Guid_82E5F3C0 lbl_821537E8;

int fn_82E5F3C0(Profile_82E5F3C0 *profile) {
    unsigned short snum2;
    unsigned short snum;
    Stream_82E5F3C0 *pStream;
    Mutex_82E5F3C0 *pMutex;
    MediaType_82E5F3C0 *pMediaType;
    unsigned int val;
    unsigned int streamCount;
    unsigned int mutexCount;
    Guid_82E5F3C0 majorType;
    Stream_82E5F3C0 *selected[4];
    Stream_82E5F3C0 *pAudio;
    Stream_82E5F3C0 *pVideo;
    Stream_82E5F3C0 *pScript;
    Stream_82E5F3C0 *pImage;
    unsigned int minAudio;
    unsigned int minVideo;
    unsigned int i;
    unsigned int j;
    unsigned int br;
    int hr;

    if (profile == 0) {
        return (int)0x80070057;
    }

    pStream = 0;
    pMediaType = 0;
    pAudio = 0;
    pMutex = 0;
    pVideo = 0;
    streamCount = 0;
    pScript = 0;
    pImage = 0;

    hr = profile->vt->GetStreamCount(profile, &streamCount);
    if (hr >= 0) {
        minAudio = 0xffffffff;
        minVideo = 0xffffffff;
        for (i = 0; i < streamCount && hr >= 0; i++) {
            snum = 0;
            hr = profile->vt->GetStream(profile, i, &snum, &pStream);
            if (hr < 0) {
                break;
            }
            hr = fn_82E5E628(pStream, 1);
            if (hr < 0) {
                break;
            }
            hr = pStream->vt->GetMediaType(pStream, &pMediaType);
            if (hr < 0) {
                break;
            }
            if (pMediaType == 0) {
                hr = (int)0xC00D36BB;
                break;
            }
            majorType = lbl_8202E618;
            hr = pMediaType->vt->GetMajorType(pMediaType, &majorType);
            if (hr < 0) {
                break;
            }
            if (pMediaType != 0) {
                pMediaType->vt->Release(pMediaType);
                pMediaType = 0;
            }
            val = 0;
            hr = fn_82E5E1F0(pStream, (const Guid_82E5F3C0 *)&lbl_8214C2A0, &val, 0);
            if (hr < 0) {
                break;
            }
            if (memcmp(&lbl_821537A8, &majorType, 16) == 0) {
                br = val;
                if (br < minAudio) {
                    if (pAudio != 0) {
                        pAudio->vt->Release(pAudio);
                    }
                    minAudio = br;
                    pAudio = pStream;
                    pAudio->vt->AddRef(pAudio);
                }
            } else if (memcmp(&lbl_821537B8, &majorType, 16) == 0) {
                br = val;
                if (br < minVideo) {
                    if (pVideo != 0) {
                        pVideo->vt->Release(pVideo);
                    }
                    minVideo = br;
                    pVideo = pStream;
                    pVideo->vt->AddRef(pVideo);
                }
            } else {
                if (pScript == 0 && memcmp(&lbl_821537D8, &majorType, 16) == 0) {
                    pScript = pStream;
                    pScript->vt->AddRef(pScript);
                } else if (pImage == 0 && memcmp(&lbl_821537E8, &majorType, 16) == 0) {
                    pImage = pStream;
                    pImage->vt->AddRef(pImage);
                }
            }
            if (pStream != 0) {
                pStream->vt->Release(pStream);
                pStream = 0;
            }
        }

        if (hr >= 0) {
            selected[0] = pAudio;
            selected[1] = pVideo;
            selected[2] = pScript;
            selected[3] = pImage;
            for (i = 0; i < 4; i++) {
                if (selected[i] != 0) {
                    hr = fn_82E5E628(selected[i], 0);
                    if (hr < 0) {
                        break;
                    }
                }
            }

            if (hr >= 0) {
                mutexCount = 0;
                hr = profile->vt->GetMutexCount(profile, &mutexCount);
                if (hr >= 0) {
                    for (i = 0; i < mutexCount && pVideo != 0; i++) {
                        unsigned short vidNum = pVideo->vt->GetStreamNumber(pVideo);
                        if (fn_82E5CF30(profile, i) != 0) {
                            int found;
                            hr = profile->vt->GetMutex(profile, i, &pMutex);
                            if (hr < 0) {
                                break;
                            }
                            val = 0;
                            hr = pMutex->vt->GetRecordCount(pMutex, &val);
                            if (hr < 0) {
                                break;
                            }
                            found = 0;
                            for (j = 0; j < val && !found; j++) {
                                unsigned int numStreams;
                                snum2 = 0;
                                numStreams = 1;
                                hr = pMutex->vt->GetStreamsForRecord(pMutex, j, &snum2, &numStreams);
                                if (hr < 0) {
                                    break;
                                }
                                if (numStreams != 1) {
                                    hr = (int)0x8000FFFF;
                                    break;
                                }
                                if (vidNum == snum2) {
                                    found = 1;
                                }
                            }
                            if (hr < 0) {
                                break;
                            }
                            if (found) {
                                for (j = 0; j < val; j++) {
                                    unsigned int numStreams;
                                    snum2 = 0;
                                    numStreams = 1;
                                    hr = pMutex->vt->GetStreamsForRecord(pMutex, j, &snum2, &numStreams);
                                    if (hr < 0) {
                                        break;
                                    }
                                    if (numStreams != 1) {
                                        hr = (int)0x8000FFFF;
                                        break;
                                    }
                                    hr = profile->vt->GetStreamByNumber(profile, snum2, &pStream);
                                    if (hr < 0) {
                                        break;
                                    }
                                    hr = fn_82E5E628(pStream, 0);
                                    if (hr < 0) {
                                        break;
                                    }
                                    if (pStream != 0) {
                                        pStream->vt->Release(pStream);
                                        pStream = 0;
                                    }
                                }
                                if (hr < 0) {
                                    break;
                                }
                            }
                            if (pMutex != 0) {
                                pMutex->vt->Release(pMutex);
                                pMutex = 0;
                            }
                        }
                    }
                }
            }
        }
    }

    if (pStream != 0) {
        pStream->vt->Release(pStream);
        pStream = 0;
    }
    if (pAudio != 0) {
        pAudio->vt->Release(pAudio);
    }
    if (pVideo != 0) {
        pVideo->vt->Release(pVideo);
    }
    if (pScript != 0) {
        pScript->vt->Release(pScript);
    }
    if (pImage != 0) {
        pImage->vt->Release(pImage);
    }
    if (pMediaType != 0) {
        pMediaType->vt->Release(pMediaType);
        pMediaType = 0;
    }
    if (pMutex != 0) {
        pMutex->vt->Release(pMutex);
        pMutex = 0;
    }
    return hr;
}
