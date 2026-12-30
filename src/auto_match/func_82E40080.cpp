struct GUID_82E40080 {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};

struct Key_82E3E5A8 {
    GUID_82E40080 guid;   /* 0x00 */
    unsigned short tag;   /* 0x10 */
    unsigned short pad12; /* 0x12 */
};

class HashTable_82E3E5A8
{
  public:
    long Insert(const Key_82E3E5A8 *key, const int *value);
};

struct ComObj_82E40080 {
    virtual void V00() = 0;
    virtual void V04() = 0;
    virtual unsigned long Release() = 0;
};

struct Device_82E40080 {
    virtual void V00() = 0;
    virtual void V04() = 0;
    virtual unsigned long Release() = 0;
    virtual void V0C() = 0;
    virtual void V10() = 0;
    virtual void V14() = 0;
    virtual void V18() = 0;
    virtual void V1C() = 0;
    virtual void V20() = 0;
    virtual void V24() = 0;
    virtual void V28() = 0;
    virtual void V2C() = 0;
    virtual void V30() = 0;
    virtual void V34() = 0;
    virtual void V38() = 0;
    virtual void V3C() = 0;
    virtual void V40() = 0;
    virtual void V44() = 0;
    virtual void V48() = 0;
    virtual long SetRate(unsigned __int64 rate) = 0; /* 0x4c */
    virtual void V50() = 0;
    virtual long Init(unsigned int rate) = 0;               /* 0x54 */
    virtual long SetMode(unsigned short tag, int mode) = 0; /* 0x58 */
};

struct Stream_82E40080 {
    virtual ~Stream_82E40080() = 0;
    virtual void V04() = 0;
    virtual void V08() = 0;
    virtual void V0C() = 0;
    virtual void V10() = 0;
    virtual long Start() = 0;                        /* 0x14 */
    virtual void V18() = 0;                          /* 0x18 */
    virtual long Attach(Stream_82E40080 *other) = 0; /* 0x1c */
};

struct Owner_82E40080 {
    unsigned char pad00[0x44];
    unsigned int flags; /* 0x44 */
    unsigned char pad48[0xc];
    void *f54; /* 0x54 */
    unsigned char pad58[0x154];
    HashTable_82E3E5A8 entries; /* 0x1ac */
};

extern "C" {
int memcmp(const void *a, const void *b, unsigned int size);
long fn_82E3A938(Owner_82E40080 *self, GUID_82E40080 id, Device_82E40080 **outDev);
GUID_82E40080 fn_82E3ACD8(Owner_82E40080 *self, const GUID_82E40080 *id);
int fn_82E3AF20(Owner_82E40080 *self, const GUID_82E40080 *id);
long fn_82E3B1A8(Owner_82E40080 *self, Device_82E40080 *dev, unsigned short tag, unsigned int rate,
                 ComObj_82E40080 *clock, void *unused, Stream_82E40080 **outStream);
long fn_82E3C048(Owner_82E40080 *self, ComObj_82E40080 **outClock);
long fn_82E3D760(Owner_82E40080 *self, GUID_82E40080 id, Device_82E40080 **outDev,
                 ComObj_82E40080 **outClock);
long fn_82E3D8B0(Owner_82E40080 *self, Device_82E40080 *dev);
int fn_82E3F410(Owner_82E40080 *self, unsigned short tag);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
Stream_82E40080 *fn_82E6F550(void *mem, Device_82E40080 *dev, unsigned short tag, ComObj_82E40080 *clock,
                             int zero, void *f54, unsigned int flagBit);

extern GUID_82E40080 lbl_8202E618;
extern GUID_82E40080 lbl_8214C020;
extern GUID_82E40080 lbl_82154AC8;
}

extern "C" long fn_82E40080(Owner_82E40080 *self, const Key_82E3E5A8 *key, unsigned int rate)
{
    ComObj_82E40080 *pClock;
    Device_82E40080 *pDev;
    Device_82E40080 *pDev2;
    Stream_82E40080 *pStream;
    Stream_82E40080 *pStream2;
    long hr;

    if (key == 0) {
        return (long)0x80070057;
    }

    pClock = 0;
    pDev = 0;
    pDev2 = 0;
    pStream = 0;
    pStream2 = 0;

    hr = fn_82E3D760(self, key->guid, &pDev, &pClock);
    if (hr < 0) {
        goto cleanup;
    }

    if (pDev == 0) {
        GUID_82E40080 clsid = fn_82E3ACD8(self, &key->guid);
        hr = fn_82E3A938(self, clsid, &pDev);
        if (hr < 0) {
            goto cleanup;
        }
        hr = pDev->Init(rate);
        if (hr < 0) {
            goto cleanup;
        }
        if (pClock != 0) {
            pClock->Release();
            pClock = 0;
        }
        hr = fn_82E3C048(self, &pClock);
        if (hr < 0) {
            goto cleanup;
        }
    }

    if (pDev != 0) {
        hr = pDev->SetMode(key->tag, fn_82E3AF20(self, &key->guid));
        if (hr < 0) {
            goto cleanup;
        }
        if (memcmp(&lbl_8214C020, &key->guid, 16) == 0) {
            hr = pDev->SetMode(key->tag, 0xff);
            if (hr < 0) {
                goto cleanup;
            }
        }
        hr = fn_82E3B1A8(self, pDev, key->tag, rate, pClock, 0, &pStream);
        if (hr < 0) {
            goto cleanup;
        }
        hr = self->entries.Insert(key, (const int *)&pStream);
        if (hr < 0) {
            goto cleanup;
        }
        hr = fn_82E3D8B0(self, pDev);
        if (hr < 0) {
            goto cleanup;
        }
    }

    if (memcmp(&lbl_8202E618, &key->guid, 16) == 0 && fn_82E3F410(self, key->tag) != 0) {
        void *mem;
        hr = fn_82E3A938(self, lbl_82154AC8, &pDev2);
        if (hr < 0) {
            goto cleanup;
        }
        hr = pDev2->SetRate((unsigned __int64)(rate * 10000));
        if (hr < 0) {
            goto cleanup;
        }
        if (pClock != 0) {
            pClock->Release();
            pClock = 0;
        }
        hr = fn_82E3C048(self, &pClock);
        if (hr < 0) {
            goto cleanup;
        }
        mem = fn_82E50BE8(0x70, 0, 0, 0, 0);
        if (mem != 0) {
            pStream2 = fn_82E6F550(mem, pDev2, key->tag, pClock, 0, self->f54, self->flags & 4);
        } else {
            pStream2 = 0;
        }
        if (pStream2 == 0) {
            hr = (long)0x8007000e;
            goto cleanup;
        }
        hr = pStream2->Start();
        if (hr < 0) {
            goto cleanup;
        }
        if (pStream != 0) {
            hr = pStream->Attach(pStream2);
            if (hr < 0) {
                goto cleanup;
            }
        } else {
            Stream_82E40080 *tmp = pStream2;
            hr = self->entries.Insert(key, (const int *)&tmp);
            if (hr < 0) {
                goto cleanup;
            }
        }
    }

    pStream = 0;
    pStream2 = 0;

cleanup:
    if (pClock != 0) {
        pClock->Release();
        pClock = 0;
    }
    if (pDev != 0) {
        pDev->Release();
        pDev = 0;
    }
    if (pDev2 != 0) {
        pDev2->Release();
        pDev2 = 0;
    }
    if (pStream != 0) {
        delete pStream;
    }
    if (pStream2 != 0) {
        delete pStream2;
    }
    return hr;
}
