typedef struct Entry_82A242E0 {
    char pad00[0x14];
    unsigned int id; /* 0x14 */
} Entry_82A242E0;

typedef struct AnsiString_82A242E0 {
    unsigned short length;   /* 0x0 */
    unsigned short capacity; /* 0x2 */
    char *text;              /* 0x4 */
} AnsiString_82A242E0;

typedef struct ObjectAttributes_82A242E0 {
    int root;                  /* 0x0 */
    AnsiString_82A242E0 *name; /* 0x4 */
    unsigned int attributes;   /* 0x8 */
} ObjectAttributes_82A242E0;

typedef struct IoStatus_82A242E0 {
    int status;               /* 0x0 */
    unsigned int information; /* 0x4 */
} IoStatus_82A242E0;

typedef struct FileCalls_82A242E0 {
    void (*reserved[3])(void);
    int (*open)(void **, unsigned int, ObjectAttributes_82A242E0 *, IoStatus_82A242E0 *, const __int64 *,
                unsigned int, unsigned int, unsigned int, unsigned int);
} FileCalls_82A242E0;

extern const FileCalls_82A242E0 *lbl_83219B8C;
extern void *lbl_83219B90[82];
extern void *lbl_8315D2D0;
extern unsigned int lbl_83219CD8;
extern void RtlInitAnsiString(AnsiString_82A242E0 *, const char *);
extern int NtClose(void *);
extern int fn_82A1E968(unsigned int *);
extern int fn_82A1F9D0(AnsiString_82A242E0 *, const __int64 *, int, void **);
extern void fn_82A23B20(Entry_82A242E0 *, int, char *, int);
extern void fn_82A21368(void *, Entry_82A242E0 *);
extern int fn_82A1CFC8(void);
extern void fn_82A1F740(void *);

int fn_82A242E0(Entry_82A242E0 *self, const __int64 *size, void **outHandle, unsigned int *outId)
{
    void *handle;
    AnsiString_82A242E0 name;
    unsigned int time[2];
    IoStatus_82A242E0 io;
    ObjectAttributes_82A242E0 attributes;
    char path[64];
    unsigned int id = self->id;
    int status;

    if (id != 0) {
        fn_82A23B20(self, 1, path, sizeof(path));
        RtlInitAnsiString(&name, path);
        status = fn_82A1F9D0(&name, size, 1, &handle);
        if (status < 0) {
            return status;
        }
    } else {
        do {
            for (;;) {
                unsigned int counter;

                fn_82A1E968(time);
                counter = lbl_83219CD8;
                do {
                    id = (counter++ ^ time[1]) ^ time[0];
                } while (id < 0x10);
                lbl_83219CD8 = counter;
                self->id = id;
                fn_82A23B20(self, 1, path, sizeof(path));
                RtlInitAnsiString(&name, path);
                attributes.root = -3;
                attributes.attributes = 0x40;
                attributes.name = &name;
                status = lbl_83219B8C->open(&handle, 0x80100000, &attributes, &io, size, 0, 0, 1, 8);
                if (status < 0) {
                    break;
                }
                NtClose(handle);
            }
            fn_82A21368(lbl_83219B90[1], self);
            fn_82A1CFC8();
            if (*size >= 0x800000) {
                fn_82A1F740(lbl_8315D2D0);
            }
            status = fn_82A1F9D0(&name, size, 0, &handle);
            if (status >= 0) {
                goto success;
            }
        } while (status == (int)0xc0000035);
        self->id = 0;
        return status;
    }
success:
    *outId = id;
    *outHandle = handle;
    return 0;
}
