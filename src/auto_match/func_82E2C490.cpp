extern "C" int memcmp(const void *a, const void *b, unsigned int n);

struct Guid_82E2C490 {
    unsigned int data[4];
};

class MediaType_82E2C490
{
  public:
    virtual void slot00() = 0;
    virtual void slot01() = 0;
    virtual void slot02() = 0;
    virtual void slot03() = 0;
    virtual void slot04() = 0;
    virtual long CompareItem(const Guid_82E2C490 &key, void *item, int *outEqual) = 0; // +0x14
    virtual void slot06() = 0;
    virtual void slot07() = 0;
    virtual void slot08() = 0;
    virtual void slot09() = 0;
    virtual long GetGUID(const Guid_82E2C490 &key, Guid_82E2C490 *outGuid) = 0; // +0x28
    virtual void slot11() = 0;
    virtual void slot12() = 0;
    virtual void slot13() = 0;
    virtual long GetBlobSize(const Guid_82E2C490 &key, unsigned int *outSize) = 0; // +0x38
    virtual void slot15() = 0;
    virtual void slot16() = 0;
    virtual void slot17() = 0;
    virtual void slot18() = 0;
    virtual void slot19() = 0;
    virtual void slot20() = 0;
    virtual void slot21() = 0;
    virtual void slot22() = 0;
    virtual void slot23() = 0;
    virtual void slot24() = 0;
    virtual void slot25() = 0;
    virtual void slot26() = 0;
    virtual void slot27() = 0;
    virtual void slot28() = 0;
    virtual void slot29() = 0;
    virtual void slot30() = 0;
    virtual void slot31() = 0;
    virtual void slot32() = 0;
    virtual long GetMajorType(Guid_82E2C490 *majorType) = 0; // +0x84
};

extern "C" {
extern Guid_82E2C490 lbl_82153488;
extern Guid_82E2C490 lbl_82153588;
extern Guid_82E2C490 lbl_82153598;
extern Guid_82E2C490 lbl_821536D8;
void *fn_82E2AC98(MediaType_82E2C490 *a, const Guid_82E2C490 *key);
unsigned int fn_82E2C2D0(MediaType_82E2C490 *a, MediaType_82E2C490 *b, const Guid_82E2C490 *key);
long fn_82E2C398(MediaType_82E2C490 *a, MediaType_82E2C490 *b, int flags, Guid_82E2C490 *guids, int count,
                 int *outEqual);
}

extern "C" long fn_82E2C490(MediaType_82E2C490 *a, MediaType_82E2C490 *b, unsigned int *flags)
{
    long hr;
    unsigned int size1 = 0;
    unsigned int size2 = 0;
    int equal = 0;
    Guid_82E2C490 g1;
    Guid_82E2C490 g2;
    int ok1;
    int ok2;
    Guid_82E2C490 skipGuids[3];

    *flags = 0;
    if (a->GetMajorType(&g1) < 0) {
        return (long)0x80070057;
    }
    if (b->GetMajorType(&g2) < 0) {
        return (long)0x80070057;
    }
    if (memcmp(&g1, &g2, sizeof(Guid_82E2C490)) == 0) {
        *flags |= 1;
    }

    ok1 = (a->GetGUID(lbl_82153488, &g1) >= 0);
    ok2 = (b->GetGUID(lbl_82153488, &g2) >= 0);
    if ((!ok1 && !ok2) || memcmp(&g1, &g2, sizeof(Guid_82E2C490)) == 0) {
        *flags |= 2;
    }

    skipGuids[0] = lbl_821536D8;
    skipGuids[1] = lbl_82153598;
    skipGuids[2] = lbl_82153588;
    hr = fn_82E2C398(a, b, 4, skipGuids, 3, &equal);
    if (hr < 0) {
        return hr;
    }
    if (equal != 0) {
        if (!fn_82E2C2D0(a, b, &lbl_82153588)) {
            equal = 0;
        }
        if (!fn_82E2C2D0(a, b, &lbl_82153598)) {
            equal = 0;
        }
        if (equal != 0) {
            *flags |= 4;
        }
    }

    hr = a->GetBlobSize(lbl_821536D8, &size1);
    if (hr < 0) {
        size1 = 0;
    }
    hr = b->GetBlobSize(lbl_821536D8, &size2);
    if (hr < 0) {
        size2 = 0;
        hr = 0;
    }
    if (size1 == size2) {
        int eq;
        if (size1 != 0) {
            void *item = fn_82E2AC98(a, &lbl_821536D8);
            if (item == 0) {
                return (long)0x8000FFFF;
            }
            hr = b->CompareItem(lbl_821536D8, item, &equal);
            if (hr < 0) {
                return hr;
            }
            eq = equal;
        } else {
            eq = 1;
        }
        if (eq != 0) {
            *flags |= 8;
        }
    }

    if (hr >= 0 && *flags != 0xf) {
        hr = 1;
    }
    return hr;
}
