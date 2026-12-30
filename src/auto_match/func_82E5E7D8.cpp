// Total bitrate of a media profile: every stream's bitrate attribute is read into a table indexed by
// stream number (numbers above 127 are invalid); for each bitrate mutual exclusion the record with the
// lowest total keeps its streams and the streams of the other records are dropped from the table, which
// is then summed into *totalBitrate.
extern "C" {
void *memset(void *, int, unsigned int);
int memcmp(const void *, const void *, unsigned int);
}

struct Guid_82E5E7D8 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

class Unknown_82E5E7D8
{
  public:
    virtual int QueryInterface(const Guid_82E5E7D8 &iid, void **object);
    virtual unsigned int AddRef();
    virtual unsigned int Release(); // +0x8
};

class Stream_82E5E7D8 : public Unknown_82E5E7D8
{
};

class MutualExclusion_82E5E7D8 : public Unknown_82E5E7D8
{
  public:
    virtual int GetType(Guid_82E5E7D8 *type);        // +0xC
    virtual int SetType(const Guid_82E5E7D8 &type);  // +0x10
    virtual int GetRecordCount(unsigned int *count); // +0x14
    virtual int GetStreamsForRecord(unsigned int record, unsigned short *streamNumbers,
                                    unsigned int *count); // +0x18
};

class Profile_82E5E7D8 : public Unknown_82E5E7D8
{
  public:
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual int GetStreamCount(unsigned int *count); // +0x84
    virtual int GetStream(unsigned int index, unsigned short *streamNumber,
                          Stream_82E5E7D8 **stream); // +0x88
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual int GetMutualExclusionCount(unsigned int *count);                             // +0x9C
    virtual int GetMutualExclusion(unsigned int index, MutualExclusion_82E5E7D8 **mutex); // +0xA0
};

extern "C" {
extern const Guid_82E5E7D8 lbl_8202E618; // GUID_NULL
extern const Guid_82E5E7D8 lbl_8214C2A0; // the bitrate attribute
extern const Guid_82E5E7D8 lbl_8214C300; // the bitrate mutual exclusion type
int fn_82E5E1F0(Stream_82E5E7D8 *stream, const Guid_82E5E7D8 &id, unsigned int *first, unsigned int *second);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
void fn_82E4FE40(void *p);
}

#define MAX_STREAMS 128
#define MAX_STREAM_NUMBER 127

extern "C" int fn_82E5E7D8(Profile_82E5E7D8 *profile, unsigned int *totalBitrate)
{
    int hr;
    unsigned int bitrates[MAX_STREAMS];
    Stream_82E5E7D8 *stream;
    MutualExclusion_82E5E7D8 *mutex;
    unsigned int *chosenRecords;
    unsigned short *streamNumbers;
    unsigned int streamCount;
    unsigned int mutexCount;
    unsigned int i;

    if (profile == 0 || totalBitrate == 0) {
        return 0x80070057;
    }
    *totalBitrate = 0;
    stream = 0;
    mutex = 0;
    memset(bitrates, 0, sizeof(bitrates));
    streamCount = 0;
    chosenRecords = 0;
    streamNumbers = 0;

    hr = profile->GetStreamCount(&streamCount);
    if (hr < 0) {
        goto done;
    }
    for (i = 0; i < streamCount; i++) {
        unsigned short streamNumber = 0;
        unsigned int bitrate;

        hr = profile->GetStream(i, &streamNumber, &stream);
        if (hr < 0) {
            goto done;
        }
        if (streamNumber > MAX_STREAM_NUMBER) {
            hr = 0x80070057;
            break;
        }
        bitrate = 0;
        if (fn_82E5E1F0(stream, lbl_8214C2A0, &bitrate, 0) >= 0) {
            bitrates[streamNumber] = bitrate;
        }
        if (stream != 0) {
            stream->Release();
            stream = 0;
        }
    }
    if (hr < 0) {
        goto done;
    }

    mutexCount = 0;
    hr = profile->GetMutualExclusionCount(&mutexCount);
    if (hr < 0) {
        goto done;
    }
    chosenRecords =
        (unsigned int *)fn_82E50BE8(mutexCount <= 0x3FFFFFFF ? mutexCount * 4 : 0xFFFFFFFF, 0, 0, 0, 0);
    if (chosenRecords == 0) {
        hr = 0x8007000E;
        goto done;
    }
    memset(chosenRecords, 0, mutexCount * 4);

    // The record of each bitrate exclusion whose streams need the least.
    for (i = 0; i < mutexCount; i++) {
        Guid_82E5E7D8 type;

        hr = profile->GetMutualExclusion(i, &mutex);
        if (hr < 0) {
            goto done;
        }
        type = lbl_8202E618;
        hr = mutex->GetType(&type);
        if (hr < 0) {
            goto done;
        }
        if (memcmp(&lbl_8214C300, &type, sizeof(type)) == 0) {
            unsigned int recordCount = 0;
            unsigned int record;
            unsigned int best;
            unsigned int bestBitrate;

            hr = mutex->GetRecordCount(&recordCount);
            if (hr < 0) {
                goto done;
            }
            best = 0;
            bestBitrate = 0xFFFFFFFF;
            for (record = 0; record < recordCount; record++) {
                unsigned int numStreams = 0;
                unsigned int total;
                unsigned int k;

                mutex->GetStreamsForRecord(record, 0, &numStreams);
                streamNumbers = (unsigned short *)fn_82E50BE8(
                    numStreams <= 0x7FFFFFFF ? numStreams * 2 : 0xFFFFFFFF, 0, 0, 0, 0);
                if (streamNumbers == 0) {
                    hr = 0x8007000E;
                    break;
                }
                hr = mutex->GetStreamsForRecord(record, streamNumbers, &numStreams);
                if (hr < 0) {
                    goto done;
                }
                total = 0;
                for (k = 0; k < numStreams; k++) {
                    if (streamNumbers[k] > MAX_STREAM_NUMBER) {
                        hr = 0x8000FFFF;
                        break;
                    }
                    total += bitrates[streamNumbers[k]];
                }
                fn_82E4FE40(streamNumbers);
                streamNumbers = 0;
                if (total < bestBitrate) {
                    best = record;
                    bestBitrate = total;
                }
            }
            if (hr < 0) {
                goto done;
            }
            chosenRecords[i] = best;
        } else {
            chosenRecords[i] = 0;
        }
        if (mutex != 0) {
            mutex->Release();
            mutex = 0;
        }
    }

    // The streams of the other records do not count.
    for (i = 0; i < mutexCount; i++) {
        unsigned int recordCount;
        unsigned int record;

        hr = profile->GetMutualExclusion(i, &mutex);
        if (hr < 0) {
            goto done;
        }
        recordCount = 0;
        hr = mutex->GetRecordCount(&recordCount);
        if (hr < 0) {
            goto done;
        }
        for (record = 0; record < recordCount; record++) {
            if (chosenRecords[i] != record) {
                unsigned int numStreams = 0;
                unsigned int k;

                mutex->GetStreamsForRecord(record, 0, &numStreams);
                streamNumbers = (unsigned short *)fn_82E50BE8(
                    numStreams <= 0x7FFFFFFF ? numStreams * 2 : 0xFFFFFFFF, 0, 0, 0, 0);
                if (streamNumbers == 0) {
                    hr = 0x8007000E;
                    break;
                }
                hr = mutex->GetStreamsForRecord(record, streamNumbers, &numStreams);
                if (hr < 0) {
                    goto done;
                }
                for (k = 0; k < numStreams; k++) {
                    if (streamNumbers[k] > MAX_STREAM_NUMBER) {
                        hr = 0x8000FFFF;
                        break;
                    }
                    bitrates[streamNumbers[k]] = 0;
                }
                fn_82E4FE40(streamNumbers);
                streamNumbers = 0;
            }
        }
        if (hr < 0) {
            goto done;
        }
        if (mutex != 0) {
            mutex->Release();
            mutex = 0;
        }
    }

    for (i = 0; i < MAX_STREAMS; i++) {
        *totalBitrate += bitrates[i];
    }

done:
    if (stream != 0) {
        stream->Release();
        stream = 0;
    }
    if (mutex != 0) {
        mutex->Release();
        mutex = 0;
    }
    if (chosenRecords != 0) {
        fn_82E4FE40(chosenRecords);
    }
    if (streamNumbers != 0) {
        fn_82E4FE40(streamNumbers);
    }
    return hr;
}
