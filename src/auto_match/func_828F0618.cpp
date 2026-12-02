struct Buf_828F0618 {
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void Release() = 0;
    virtual void *GetBufferPointer() = 0;
    virtual unsigned int GetBufferSize() = 0;
};

struct Opts_828F0618 {
    unsigned int flags;
    int x4;
    int x8;
    Buf_828F0618 *xc;
    void *x10;
    void *handle;
};

extern "C" {
extern unsigned char lbl_83214569;
extern unsigned char lbl_8321456A;

int fn_82A1F4F8(const char *path);
void fn_82A1F2B8(const char *msg);
int fn_828F02F8(void *self, int p2, const char **pTarget, unsigned int flags, Buf_828F0618 **ppShader,
                Buf_828F0618 **ppErrors, Buf_828F0618 **ppConstTable, Opts_828F0618 *opts);
int fn_828F9B30(unsigned int size, Buf_828F0618 **ppBuf);
int fn_82AA3C58(void *srcPtr, unsigned int srcSize, void *dstPtr, unsigned int dstSize, unsigned int *outSize,
                unsigned int flags, int p7, void *callback, Buf_828F0618 *constTable, int p10, void *p11);
void fn_82BA02A8(void);
int fn_82D7EA10(Buf_828F0618 *a, Buf_828F0618 *b, int p3, int p4, int p5);
int fn_82D7EA10_ps(Buf_828F0618 *a, Buf_828F0618 *b, int p3, int p4, int p5);
void *memset(void *dst, int val, unsigned int n);
void *memcpy(void *dst, const void *src, unsigned int n);
}

extern "C" int fn_828F0618(void *self, int p2, const char **pTarget, unsigned int flags,
                           Buf_828F0618 **ppShader, Buf_828F0618 **ppErrors, Buf_828F0618 **ppConstTable,
                           Opts_828F0618 *opts)
{
    int hr;

    if (!lbl_8321456A) {
        if (fn_82A1F4F8("ShaderDumpxe:\\CompareBackEnds") != -1) {
            lbl_83214569 = 1;
            fn_82A1F2B8(
                "File ShaderDumpxe:\\CompareBackEnds found. Comparing output of old and new back ends.\n");
        }
        lbl_8321456A = 1;
    }

    hr = fn_828F02F8(self, p2, pTarget, flags, ppShader, ppErrors, ppConstTable, opts);
    if (hr >= 0 && lbl_83214569 && !(flags & 0x02000000) && !(flags & 0x00100000) && ppShader != 0 &&
        *ppShader != 0) {
        Buf_828F0618 *oldUcode = 0;
        Buf_828F0618 *oldShader = 0;
        Buf_828F0618 *oldErrors = 0;
        Buf_828F0618 *oldConst = 0;
        unsigned int compileFlags = flags | 0x00100000;
        unsigned int ucodeFlags = flags | 0x02000000;
        const char *target = ((*pTarget)[0] == 'v') ? "vs_3_0" : "ps_3_0";
        unsigned int ucodeSize;
        int cmp;

        if (fn_828F02F8(self, p2, &target, compileFlags, &oldShader, &oldErrors, &oldConst, opts) < 0) {
            if (oldErrors != 0) {
                oldErrors->Release();
            }
            return hr;
        }

        if (fn_828F9B30(0x10000, &oldUcode) < 0) {
            if (oldErrors != 0) {
                oldErrors->Release();
                oldErrors = 0;
            }
            if (oldShader != 0) {
                oldShader->Release();
            }
            if (oldConst != 0) {
                oldConst->Release();
            }
            return hr;
        }

        ucodeSize = 0;
        memset(oldUcode->GetBufferPointer(), 0, oldUcode->GetBufferSize());

        if (fn_82AA3C58(oldShader->GetBufferPointer(), oldShader->GetBufferSize(),
                        oldUcode->GetBufferPointer(), oldUcode->GetBufferSize(), &ucodeSize, ucodeFlags, 0,
                        (void *)fn_82BA02A8, oldConst, 0, opts ? opts->x10 : 0) < 0) {
            if (oldErrors != 0) {
                oldErrors->Release();
                oldErrors = 0;
            }
            oldShader->Release();
            if (oldConst != 0) {
                oldConst->Release();
            }
            if (oldUcode != 0) {
                oldUcode->Release();
            }
            return hr;
        }

        if ((*pTarget)[0] == 'v') {
            cmp = fn_82D7EA10(*ppShader, oldShader, 0, 0, 0);
        } else {
            cmp = fn_82D7EA10_ps(*ppShader, oldShader, 0, 0, 0);
        }

        if (cmp == 0) {
            Buf_828F0618 *trimmed;

            fn_82A1F2B8(
                "Comparison between old back end and new back end failed. Using old back end output. "
                "Please send a repro case to gameds@microsoft.com\n");
            trimmed = 0;
            hr = fn_828F9B30(ucodeSize, &trimmed);
            if (hr < 0) {
                if (oldErrors != 0) {
                    oldErrors->Release();
                    oldErrors = 0;
                }
                oldShader->Release();
                if (oldConst != 0) {
                    oldConst->Release();
                }
                if (oldUcode != 0) {
                    oldUcode->Release();
                }
                return hr;
            }
            memcpy(trimmed->GetBufferPointer(), oldUcode->GetBufferPointer(), ucodeSize);
            if (oldUcode != 0) {
                oldUcode->Release();
            }
            oldUcode = trimmed;
            oldShader->Release();
            (*ppShader)->Release();
            *ppShader = oldUcode;
            if (*ppErrors != 0) {
                (*ppErrors)->Release();
            }
            *ppErrors = oldErrors;
            if (*ppConstTable != 0) {
                (*ppConstTable)->Release();
            }
            *ppConstTable = oldConst;
            if (opts != 0 && opts->xc != 0) {
                opts->xc->Release();
                opts->xc = 0;
            }
        } else {
            oldShader->Release();
            if (oldUcode != 0) {
                oldUcode->Release();
            }
            if (oldErrors != 0) {
                oldErrors->Release();
            }
            if (oldConst != 0) {
                oldConst->Release();
            }
        }
    }

    return hr;
}
