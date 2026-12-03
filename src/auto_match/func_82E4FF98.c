typedef struct IUnknownVtbl_82E4FF98 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(void *);
} IUnknownVtbl_82E4FF98;

typedef struct IUnknown_82E4FF98 {
    IUnknownVtbl_82E4FF98 *vt;
} IUnknown_82E4FF98;

typedef struct ClipData_82E4FF98 {
    unsigned int cbSize;
    int ulClipFmt;
    void *pClipData;
} ClipData_82E4FF98;

typedef struct BstrBlob_82E4FF98 {
    unsigned int cbSize;
    void *pData;
} BstrBlob_82E4FF98;

typedef struct VersionedStream_82E4FF98 {
    char guid[16];
    IUnknown_82E4FF98 *pStream;
} VersionedStream_82E4FF98;

typedef struct PropVariant_82E4FF98 {
    unsigned short vt;
    unsigned short wReserved1;
    unsigned short wReserved2;
    unsigned short wReserved3;

    union {
        void *ptr;
        double dblVal;
        IUnknown_82E4FF98 *punk;
        ClipData_82E4FF98 *pclipdata;
        VersionedStream_82E4FF98 *pVersionedStream;

        struct {
            unsigned int cElems;
            void *pElems;
        } ca;

        struct {
            unsigned int cElems;
            void **pElems;
        } calpstr;

        struct {
            unsigned int cElems;
            ClipData_82E4FF98 *pElems;
        } caclipdata;

        struct {
            unsigned int cElems;
            BstrBlob_82E4FF98 *pElems;
        } cabstrblob;
    } u;
} PropVariant_82E4FF98;

extern void fn_82E4FE40(void *);
extern int fn_82E4FE80(unsigned int, void *, int);
extern void fn_82EE00A8(void *);
extern int fn_83143A60(PropVariant_82E4FF98 *);
extern void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int fn_82E4FF98(PropVariant_82E4FF98 *pvar_in, int fFreeRaw)
{
    PropVariant_82E4FF98 *pvar = pvar_in;
    int hr = 0;
    unsigned int i;

    if (pvar == 0) {
        return 0;
    }

    switch (pvar->vt) {
    case 0xffff:
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xa:
    case 0xb:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
        break;
    case 0x40:
        break;

    case 8:
        if (pvar->u.ptr != 0) {
            fn_82EE00A8(pvar->u.ptr);
        }
        break;

    case 0x41:
    case 0x46:
    case 0xfff:
        if (pvar->u.ca.pElems != 0) {
            fn_82E4FE40(pvar->u.ca.pElems);
        }
        break;

    case 0x1e:
    case 0x1f:
    case 0x48:
        if (pvar->u.ptr != 0) {
            fn_82E4FE40(pvar->u.ptr);
        }
        break;

    case 0x42:
        if (pvar->u.punk != 0) {
            if (fFreeRaw != 0) {
                fn_82E4FE40(pvar->u.punk);
            } else {
                pvar->u.punk->vt->Release(pvar->u.punk);
            }
        }
        break;

    case 0x43:
        if (pvar->u.punk != 0) {
            if (fFreeRaw != 0) {
                fn_82E4FE40(pvar->u.punk);
            } else {
                pvar->u.punk->vt->Release(pvar->u.punk);
            }
        }
        break;

    case 0x44:
        if (pvar->u.punk != 0) {
            if (fFreeRaw != 0) {
                fn_82E4FE40(pvar->u.punk);
            } else {
                pvar->u.punk->vt->Release(pvar->u.punk);
            }
        }
        break;

    case 0x45:
        if (pvar->u.punk != 0) {
            if (fFreeRaw != 0) {
                fn_82E4FE40(pvar->u.punk);
            } else {
                pvar->u.punk->vt->Release(pvar->u.punk);
            }
        }
        break;

    case 0x47:
        if (pvar->u.pclipdata != 0) {
            fn_82E4FE40(pvar->u.pclipdata->pClipData);
            fn_82E4FE40(pvar->u.pclipdata);
        }
        break;

    case 0x49:
        if (pvar->u.pVersionedStream != 0) {
            if (pvar->u.pVersionedStream->pStream != 0) {
                if (fFreeRaw != 0) {
                    fn_82E4FE40(pvar->u.pVersionedStream->pStream);
                } else {
                    pvar->u.pVersionedStream->pStream->vt->Release(pvar->u.pVersionedStream->pStream);
                }
            }
            fn_82E4FE40(pvar->u.pVersionedStream);
        }
        break;

    case 0x1008:
        if (pvar->u.calpstr.pElems != 0) {
            i = 0;
            if (i < pvar->u.calpstr.cElems) {
                unsigned int off = 0;
                do {
                    if (*(void **)((char *)pvar->u.calpstr.pElems + off) != 0) {
                        fn_82EE00A8(*(void **)((char *)pvar->u.calpstr.pElems + off));
                    }
                    i++;
                    off += 4;
                } while (i < pvar->u.calpstr.cElems);
            }
        }
        goto FreeVec;

    case 0x100c:
        if (pvar->u.ca.pElems != 0) {
            hr = fn_82E4FE80(pvar->u.ca.cElems, pvar_in->u.ca.pElems, 0);
        }
        goto FreeVec;

    case 0x1047:
        if (pvar->u.caclipdata.pElems != 0) {
            i = 0;
            if (i < pvar->u.caclipdata.cElems) {
                unsigned int off = 0;
                do {
                    ClipData_82E4FF98 *cd = (ClipData_82E4FF98 *)((char *)pvar->u.caclipdata.pElems + off);
                    fn_82E4FE40(cd->pClipData);
                    i++;
                    off += 12;
                } while (i < pvar->u.caclipdata.cElems);
            }
        }
        goto FreeVec;

    case 0x1fff:
        if (pvar->u.cabstrblob.pElems != 0) {
            i = 0;
            if (i < pvar->u.cabstrblob.cElems) {
                unsigned int off = 0;
                do {
                    BstrBlob_82E4FF98 *bb = (BstrBlob_82E4FF98 *)((char *)pvar->u.cabstrblob.pElems + off);
                    if (bb->pData != 0) {
                        fn_82E4FE40(bb->pData);
                    }
                    i++;
                    off += 8;
                } while (i < pvar->u.cabstrblob.cElems);
            }
        }
        goto FreeVec;

    case 0x101e:
    case 0x101f:
        if (pvar->u.calpstr.pElems != 0) {
            i = 0;
            if (i < pvar->u.calpstr.cElems) {
                unsigned int off = 0;
                do {
                    fn_82E4FE40(*(void **)((char *)pvar->u.calpstr.pElems + off));
                    i++;
                    off += 4;
                } while (i < pvar->u.calpstr.cElems);
            }
        }
    case 0x1002:
    case 0x1003:
    case 0x1004:
    case 0x1005:
    case 0x1006:
    case 0x1007:
    case 0x100a:
    case 0x100b:
    case 0x1010:
    case 0x1011:
    case 0x1012:
    case 0x1013:
    case 0x1014:
    case 0x1015:
    case 0x1040:
    case 0x1048:
    FreeVec:
        fn_82E4FE40(pvar->u.ca.pElems);
        break;

    default:
        hr = fn_83143A60(pvar);
        if (hr == (int)0x80020008) {
            hr = (int)0x80030057;
        }
        break;
    }

    memset(pvar, 0, 16);
    return hr;
}
