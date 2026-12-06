typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

typedef struct FormatEntry_82E263C0 {
    unsigned int formatTag; /* 0x00 */
    const GUID *subtype;    /* 0x04 */
    unsigned char pad08[0x24 - 0x08];
} FormatEntry_82E263C0;

extern const GUID lbl_8202E618;
extern const GUID lbl_8208E050;
extern const GUID *lbl_83187448;
extern FormatEntry_82E263C0 lbl_83187510[57];

GUID fn_82E263C0(unsigned int formatTag)
{
    GUID subtype;
    unsigned int i;

    if (formatTag == 0) {
        return lbl_8202E618;
    }
    for (i = 0; i != sizeof(lbl_83187510) / sizeof(lbl_83187510[0]); i++) {
        if (formatTag == lbl_83187510[i].formatTag) {
            if (lbl_83187510[i].subtype == lbl_83187448) {
                subtype = lbl_8208E050;
                subtype.Data1 = lbl_83187510[i].formatTag;
                return subtype;
            }
            return *lbl_83187510[i].subtype;
        }
    }
    subtype = lbl_8208E050;
    subtype.Data1 = formatTag;
    return subtype;
}
