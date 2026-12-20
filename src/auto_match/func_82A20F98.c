typedef struct ObjAttr_82A20F98 {
    int root;
    void *name;
    int attrs;
} ObjAttr_82A20F98;

typedef struct VolInfo_82A20F98 {
    long long total;
    long long avail;
    unsigned int spau;
    unsigned int bps;
} VolInfo_82A20F98;

typedef struct Table_82A20F98 {
    int pad;
    int (*close)(void *);
} Table_82A20F98;

extern void RtlInitAnsiString(void *, const char *);
extern int NtOpenFile(void **, unsigned int, ObjAttr_82A20F98 *, void *, unsigned int, unsigned int);
extern int NtQueryVolumeInformationFile(void *, void *, void *, unsigned int, unsigned int);
extern Table_82A20F98 *lbl_83219B8C;

int fn_82A20F98(long long *out)
{
    void *h;
    char ansi[8];
    char iosb[8];
    ObjAttr_82A20F98 oa;
    VolInfo_82A20F98 vi;
    int st;

    RtlInitAnsiString(ansi, "cache:\\");
    oa.root = -3;
    oa.attrs = 0x40;
    oa.name = ansi;
    st = NtOpenFile(&h, 0x100001, &oa, iosb, 3, 0x800021);
    if (st >= 0) {
        st = NtQueryVolumeInformationFile(h, iosb, &vi, 0x18, 3);
        lbl_83219B8C->close(h);
    }
    switch (st >= 0) {
    case 1:
        *out = (unsigned int)(vi.bps * vi.spau) * vi.avail;
        break;
    }
    return st;
}
