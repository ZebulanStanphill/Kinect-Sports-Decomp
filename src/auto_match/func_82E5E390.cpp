// Media Foundation / ASF stream check: iterates through streams in a collection, skips those
// that already have attribute lbl_8214C2B0, checks whether the stream's media type GUID matches
// lbl_821537B8, reads attributes lbl_8214C290 and lbl_8214C2A0 via fn_82E5E1F0, and sets
// lbl_8214C2B0 to 2 when the larger value is 0 or at least 100000.
#include <string.h>

struct PropKey_82E5E390 {
    unsigned __int64 a;
    unsigned __int64 b;
};

struct Guid_82E5E390 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

class Stream_82E5E390
{
  public:
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual unsigned long Release() = 0; // 0x08
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual int GetCount(unsigned int *count) = 0;                                             // 0x84
    virtual int GetItem(unsigned int index, unsigned short *kind, Stream_82E5E390 **item) = 0; // 0x88
    virtual void v8c() = 0;
    virtual int GetMediaType(Stream_82E5E390 **mediaType) = 0; // 0x90
    virtual void v94() = 0;
    virtual void v98() = 0;
    virtual void v9c() = 0;
    virtual int SetProperty(PropKey_82E5E390 key, int val, int a, int b) = 0; // 0xa0
};

class MediaType_82E5E390
{
  public:
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual unsigned long Release() = 0; // 0x08
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual int GetMajorType(Guid_82E5E390 *guid) = 0; // 0x84
};

extern "C" {
extern Guid_82E5E390 lbl_8202E618;
extern PropKey_82E5E390 lbl_8214C2B0;
extern PropKey_82E5E390 lbl_8214C290;
extern PropKey_82E5E390 lbl_8214C2A0;
extern unsigned char lbl_821537B8[];

extern int fn_82E5E288(Stream_82E5E390 *obj, const PropKey_82E5E390 *key);
extern int fn_82E5E1F0(Stream_82E5E390 *obj, const PropKey_82E5E390 *key, unsigned int *out, int flags);
}

extern "C" int fn_82E5E390(Stream_82E5E390 *self)
{
    Guid_82E5E390 guid;
    unsigned short kind;
    Stream_82E5E390 *item;
    MediaType_82E5E390 *mediaType;
    unsigned int valA;
    unsigned int valB;
    unsigned int count;
    unsigned int curA;
    unsigned int curB;
    unsigned int maxVal;
    unsigned int i;
    int hr;

    count = 0;
    guid = lbl_8202E618;
    item = 0;
    kind = 0;
    mediaType = 0;
    valA = 0;
    valB = 0;
    hr = self->GetCount(&count);
    if (hr >= 0) {
        for (i = 0; i < count; i++) {
            if (item != 0) {
                item->Release();
                item = 0;
            }
            hr = self->GetItem(i, &kind, &item);
            if (hr < 0) {
                break;
            }
            if (fn_82E5E288(item, &lbl_8214C2B0) == 0) {
                if (mediaType != 0) {
                    mediaType->Release();
                    mediaType = 0;
                }
                hr = item->GetMediaType((Stream_82E5E390 **)&mediaType);
                if (hr < 0) {
                    break;
                }
                hr = mediaType->GetMajorType(&guid);
                if (hr < 0) {
                    break;
                }
                if (memcmp(lbl_821537B8, &guid, 16) == 0) {
                    curA = (((unsigned int)fn_82E5E1F0(item, &lbl_8214C290, &valA, 0) >> 31) - 1) & valA;
                    valA = curA;
                    curB = (((unsigned int)fn_82E5E1F0(item, &lbl_8214C2A0, &valB, 0) >> 31) - 1) & valB;
                    valB = curB;
                    maxVal = curB;
                    if (curA > maxVal) {
                        maxVal = curA;
                    }
                    if (maxVal >= 100000 || maxVal == 0) {
                        hr = item->SetProperty(lbl_8214C2B0, 2, 0, 0);
                        if (hr < 0) {
                            break;
                        }
                    }
                }
            }
        }
    }
    if (item != 0) {
        item->Release();
        item = 0;
    }
    if (mediaType != 0) {
        mediaType->Release();
    }
    return hr;
}
