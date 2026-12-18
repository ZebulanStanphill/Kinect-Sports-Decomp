#include <string.h>

struct MediaBuffer_82E46D30 {
    virtual int QueryInterface(const void *iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual int Lock(unsigned char **data, unsigned int *maxLength, unsigned int *length);
    virtual int Unlock();
    virtual int GetCurrentLength(unsigned int *length);
    virtual int SetCurrentLength(unsigned int length);
    virtual int GetMaxLength(unsigned int *length);
};

struct Sample_82E46D30 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
    virtual int GetTotalLength(unsigned int *length);

    int pad4[0x18];
    unsigned int bufferCount; /* 0x64 */
    int pad68[3];
    MediaBuffer_82E46D30 **buffers; /* 0x74 */
};

extern "C" int fn_82E46D30(Sample_82E46D30 *self, MediaBuffer_82E46D30 *dest)
{
    unsigned char *out;
    unsigned int maxLength;
    unsigned int totalLength;
    unsigned int capacity;
    unsigned int i;
    int hr;

    if (dest == 0) {
        return 0x80070057;
    }
    out = 0;
    capacity = 0;
    hr = dest->Lock(&out, 0, &capacity);
    if (hr >= 0) {
        maxLength = 0;
        hr = dest->GetMaxLength(&maxLength);
        if (hr >= 0) {
            totalLength = 0;
            hr = self->GetTotalLength(&totalLength);
            if (hr >= 0) {
                if (totalLength > maxLength) {
                    hr = 0xc00d36b1;
                } else {
                    for (i = 0; i < self->bufferCount; i++) {
                        MediaBuffer_82E46D30 **slot = &self->buffers[i];
                        unsigned char *data;
                        unsigned int length;

                        if (slot == 0 || *slot == 0) {
                            hr = 0x8000ffff;
                            goto fail;
                        }
                        data = 0;
                        length = 0;
                        hr = (*slot)->Lock(&data, 0, &length);
                        if (hr < 0) {
                            goto fail;
                        }
                        memcpy(out, data, length);
                        out += length;
                        (*slot)->Unlock();
                    }
                    hr = dest->SetCurrentLength(totalLength);
                    if (hr >= 0) {
                        goto done;
                    }
                }
            }
        }
    }
fail:
    dest->SetCurrentLength(0);
done:
    dest->Unlock();
    return hr;
}
