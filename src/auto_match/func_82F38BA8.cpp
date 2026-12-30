struct Guid_82F38BA8 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
};

struct IObj_82F38BA8 {
    virtual int QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned int AddRef() = 0;
    virtual unsigned int Release() = 0;
    virtual int GetId(Guid_82F38BA8 *out) = 0;
    virtual void Slot10() = 0;
    virtual int Slot14(void *a, void *b) = 0;
    virtual int Slot18(IObj_82F38BA8 *buf, unsigned int *consumed) = 0;
};

struct Parser_82F38BA8 {
    void *vt;
    IObj_82F38BA8 *owner;
    unsigned char pad08[0x6c];
    IObj_82F38BA8 *curObj;
    unsigned __int64 totalSize;
    unsigned __int64 parsedSize;
    unsigned char pad88[0x4];
    unsigned char list[0x6c];
    unsigned int f_f8;
    unsigned int f_fc;
    int f_100;
    int f_104;
};

extern "C" {
extern const Guid_82F38BA8 lbl_8202E618;
extern const unsigned char lbl_82154AA8[16];
extern const unsigned char lbl_82154B48[16];
extern const unsigned char lbl_82154C48[16];
int memcmp(const void *a, const void *b, unsigned int n);
int fn_82F36EE8(Parser_82F38BA8 *self, unsigned int a, IObj_82F38BA8 *buf, unsigned int offset,
                IObj_82F38BA8 **outObj, unsigned int *consumed);
int fn_82F37278(Parser_82F38BA8 *self);
void fn_82F37780(void *list, IObj_82F38BA8 *buf, int flag);
void fn_82F38430(Parser_82F38BA8 *self);
}

extern "C" int fn_82F38BA8(Parser_82F38BA8 *self, unsigned int param_2, IObj_82F38BA8 *buf,
                           unsigned int *outConsumed)
{
    int hr;
    unsigned int bufLen;
    void *bufPtr;
    IObj_82F38BA8 *stream;
    unsigned int offset;
    IObj_82F38BA8 *subBuf;

    if (outConsumed == 0 || param_2 == 0 || buf == 0) {
        return (int)0x80070057;
    }

    bufPtr = 0;
    bufLen = 0;
    hr = buf->Slot14(&bufPtr, &bufLen);
    if (hr < 0) {
        return hr;
    }

    if (bufLen == 0) {
        *outConsumed = 0;
        return 0;
    }

    stream = 0;
    if (self->parsedSize == 0) {
        if (self->owner->QueryInterface(lbl_82154C48, (void **)&stream) >= 0) {
            unsigned __int64 pos;
            stream->Slot14(0, &self->totalSize);
            pos = 0;
            stream->Slot14(&pos, 0);
            self->parsedSize = pos;
            if (stream != 0) {
                stream->Release();
                stream = 0;
            }
        }
    }

    offset = 0;
    if (self->f_100 != 0 && self->f_104 == 0) {
        fn_82F37780(self->list, buf, 0);
        buf->AddRef();
    }

    while (offset < bufLen) {
        unsigned int consumed;
        subBuf = 0;
        consumed = 0;

        if (self->curObj == 0) {
            if (self->totalSize > 0 && self->parsedSize >= self->totalSize) {
                hr = 0;
                goto check_done;
            }
            hr = fn_82F36EE8(self, param_2, buf, offset, &subBuf, &consumed);
            if (hr >= 0) {
                offset += consumed;
            }
            if (hr != 0) {
                goto release_sub;
            }
        } else {
            subBuf = buf;
            buf->AddRef();
        }

        if (self->curObj == 0) {
            hr = (int)0xc00d36bb;
        } else {
            hr = self->curObj->Slot18(subBuf, &consumed);
            if (hr >= 0) {
                offset += consumed;
            }
            if (hr == 0) {
                if (self->f_100 == 0) {
                    Guid_82F38BA8 id = lbl_8202E618;
                    self->curObj->GetId(&id);
                    if (memcmp(lbl_82154AA8, &id, 16) == 0) {
                        self->f_f8 = offset;
                        self->f_100 = 1;
                        fn_82F37780(self->list, buf, 0);
                        buf->AddRef();
                    }
                } else if (self->f_104 == 0) {
                    Guid_82F38BA8 id = lbl_8202E618;
                    self->curObj->GetId(&id);
                    if (memcmp(lbl_82154B48, &id, 16) == 0) {
                        self->f_fc = offset;
                        self->f_104 = 1;
                    }
                }
                hr = fn_82F37278(self);
                if (hr >= 0) {
                    if (subBuf != 0) {
                        subBuf->Release();
                        subBuf = 0;
                    }
                }
            }
        }

    release_sub:
        if (subBuf != 0) {
            subBuf->Release();
            subBuf = 0;
        }
        if (hr != 0) {
            break;
        }

    check_done:
        if (self->curObj == 0 && self->totalSize > 0 && self->parsedSize >= self->totalSize) {
            hr = 0;
            if (self->f_100 != 0 && self->f_104 == 0) {
                fn_82F38430(self);
            }
            break;
        }
    }

    *outConsumed = offset;
    return hr;
}
