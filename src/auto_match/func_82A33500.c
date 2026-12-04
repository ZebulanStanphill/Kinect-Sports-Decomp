typedef struct STRING_82A33500 {
    unsigned short Length;
    unsigned short MaximumLength;
    char *Buffer;
} STRING_82A33500;

typedef struct OBJATTR_82A33500 {
    void *RootDirectory;
    STRING_82A33500 *ObjectName;
    unsigned int Attributes;
} OBJATTR_82A33500;

typedef struct IOSB_82A33500 {
    int Status;
    unsigned int Information;
} IOSB_82A33500;

typedef struct FileApi_82A33500 {
    void *f[6];
    int (*QueryDirectory)(void *h, void *ev, void *apc, void *ctx, IOSB_82A33500 *iosb, void *info,
                          unsigned int len, STRING_82A33500 *mask, int restart);
} FileApi_82A33500;

extern FileApi_82A33500 *lbl_8315D3D0;

extern int NtOpenFile(void **h, unsigned int access, OBJATTR_82A33500 *oa, IOSB_82A33500 *iosb,
                      unsigned int share, unsigned int options);
extern int NtClose(void *h);

int fn_82A33500(OBJATTR_82A33500 *p, void *info, unsigned int length, void **out)
{
    void *h;
    STRING_82A33500 dir;
    STRING_82A33500 mask;
    IOSB_82A33500 iosb;
    OBJATTR_82A33500 oa;
    unsigned int len;
    unsigned int i;
    int status;

    h = 0;
    dir = *p->ObjectName;
    oa.RootDirectory = p->RootDirectory;
    oa.ObjectName = &dir;
    oa.Attributes = p->Attributes;
    len = dir.Length;
    for (i = len; i != 0; i--) {
        if (dir.Buffer[i - 1] == '\\')
            break;
    }
    dir.MaximumLength = dir.Length = (unsigned short)i;
    mask.MaximumLength = mask.Length = (unsigned short)(len - i);
    mask.Buffer = dir.Buffer + i;
    if (dir.Length == 0 || mask.Length == 0)
        return (int)0xC000000D;
    if (mask.Length == 3 && mask.Buffer[0] == '*' && mask.Buffer[1] == '.' && mask.Buffer[2] == '*')
        mask.Length = 0;
    status = NtOpenFile(&h, 0x100001, &oa, &iosb, 3, 0x4021);
    if (status < 0)
        return status;
    status = lbl_8315D3D0->QueryDirectory(h, 0, 0, 0, &iosb, info, length, &mask, 0);
    if (status < 0) {
        NtClose(h);
        return status;
    }
    if (out != 0)
        *out = h;
    else
        NtClose(h);
    return iosb.Status;
}
