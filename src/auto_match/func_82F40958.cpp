struct Target_82F40958 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual int process(int, void *, void *, unsigned int, void *, unsigned int *, int *);
};

struct VBase_82F40958 {
    int pad;
    int offset;
};

typedef struct Request_82F40958 {
    char pad0[8];
    int large;
    char pad1[0x18 - 0xc];
    int id;
    char pad2[0x3c - 0x1c];
    char context[8];
    unsigned int size;
    void *buffer;
} Request_82F40958;

extern "C" int fn_82F41740(Request_82F40958 *, void **, unsigned int **);
extern "C" int fn_82F41770(Request_82F40958 *, void *, unsigned int);

extern "C" int fn_82F40958(char *self, unsigned int flags, Request_82F40958 *req)
{
    unsigned int *sizePtr;
    void *data;
    int handled;
    unsigned int fallbackSize;
    int hr;
    unsigned int size;
    unsigned int hasData;
    unsigned int mask;

    sizePtr = &fallbackSize;
    data = 0;
    fallbackSize = 0;
    hr = 0;
    mask = flags & 0x1ffff;
    if ((mask & 0xffff0001) != 0) {
        hasData = flags & 1;
        if (hasData == 0 || (fn_82F41740(req, &data, &sizePtr) != 0 && sizePtr != 0)) {
            Target_82F40958 *target;
            handled = 0;
            self += (*(VBase_82F40958 **)(self - 0x18))->offset;
            target = (Target_82F40958 *)(self - 0x18);
            hr = target->process(req->id, req->context, req->buffer, req->size, data, sizePtr, &handled);
            if (hr >= 0) {
                if (handled == 0) {
                    size = req->size;
                    if (hasData != 0) {
                        hr = fn_82F41770(req, req->buffer, req->size);
                        if (hr < 0)
                            goto done;
                    }
                } else {
                    size = *sizePtr;
                }
                if (size > 0xffff)
                    req->large = 1;
            }
        } else {
            hr = 0x80004005;
        }
    }
done:
    req->buffer = 0;
    req->size = 0;
    return hr;
}
