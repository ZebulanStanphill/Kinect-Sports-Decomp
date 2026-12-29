// XLip_x.h line reader. Two extra characters after each block mark a split line.
typedef wchar_t Char;
#define ARRAYSIZE(a) (sizeof(a) / sizeof((a)[0]))
#define XLIP_FILE L"d:\\work\\external\\xlip\\1.0\\XLip_x.h"
#define XLIP_ASSERT L"Assert failed. File: %s. Line: %d. Condition: %s"

struct File_82661300 {
    void *vtable;
    int handle;
    File_82661300(const int &value);
    ~File_82661300();
};

extern "C" {
extern unsigned char lbl_831E7A18;
void fn_8266C340(const wchar_t *format, ...);
void fn_8266C438(const wchar_t *format, ...);
void fn_82A2A370(unsigned int error);
unsigned int fn_82A1F470();
int fn_82A29DE8(const char *name, unsigned int access, int share, void *, int mode, int flags, void *);
int fn_82A2A108(int handle, void *dest, unsigned int bytes, unsigned int *read, void *);
int &fn_82F92208(File_82661300 *file);
Char *fn_8265CD28(Char *s, const Char *lineBreaks, Char **tokenizer);
int fn_8265CD98(Char *dest, unsigned int capacity, const Char *src);
unsigned int fn_8265CE08(const Char *s);
}

extern "C" int fn_82661300(const char *pcszFileName, wchar_t coding, int (*callback)(Char *, void *),
                           void *info)
{
    if (!lbl_831E7A18) {
        fn_82A2A370(0x15);
        return -1;
    }
    if (!pcszFileName) {
        fn_8266C340(XLIP_ASSERT, XLIP_FILE, 0x8d, L"pcszFileName");
    }
    if (!pcszFileName) {
        fn_82A2A370(0x57);
        return -1;
    }

    File_82661300 file(fn_82A29DE8(pcszFileName, 0x80000000, 1, 0, 3, 0x8000080, 0));
    if (fn_82F92208(&file) == -1) {
        return -1;
    }
    unsigned int cbRead;
    if (coding) {
        wchar_t marker;
        if (!fn_82A2A108(fn_82F92208(&file), &marker, sizeof(marker), &cbRead, 0)) {
            fn_8266C438(L"Can't read from file %S", pcszFileName);
            return -1;
        }
        if (cbRead != sizeof(marker)) {
            fn_8266C438(L"Can't read enough data from file %S", pcszFileName);
            fn_82A2A370(0xb);
            return -1;
        }
        if (coding != marker) {
            fn_8266C438(L"File is not on the expected coding (%04x != %04x)", coding, marker);
            fn_82A2A370(0xb);
            return -1;
        }
    }

    const Char sentinel = (Char)-1;
    int bFailed = 0;
    int eof = 0;
    int validLines = 0;
    Char chBuffer[130];
    Char chLine[1024];
    if (!(ARRAYSIZE(chBuffer) > 2)) {
        fn_8266C340(XLIP_ASSERT, XLIP_FILE, 0xd2, L"ARRAYSIZE(chBuffer)>2");
    }
    if (!(ARRAYSIZE(chLine) >= ARRAYSIZE(chBuffer))) {
        fn_8266C340(XLIP_ASSERT, XLIP_FILE, 0xd3, L"ARRAYSIZE(chLine)>=ARRAYSIZE(chBuffer)");
    }
    chLine[0] = 0;
    chBuffer[ARRAYSIZE(chBuffer) - 2] = 0;
    chBuffer[ARRAYSIZE(chBuffer) - 1] = sentinel;
    const unsigned int cbBuffer = sizeof(chBuffer) - 2 * sizeof(Char);

    while (!eof && !bFailed) {
        if (!fn_82A2A108(fn_82F92208(&file), chBuffer, cbBuffer, &cbRead, 0)) {
            fn_8266C438(L"Can't read from file %S", pcszFileName);
            bFailed = 1;
            break;
        }
        if (cbRead == 0) {
            if (chLine[0]) {
                if (!callback(chLine, info)) {
                    if (fn_82A1F470() != 0x10d2) {
                        bFailed = 1;
                    }
                } else {
                    ++validLines;
                }
            }
            break;
        } else if (cbRead % sizeof(Char)) {
            fn_8266C438(L"Bad file format (alignment) in file %S", pcszFileName);
            fn_82A2A370(0xb);
            bFailed = 1;
            break;
        } else if (cbRead < cbBuffer) {
            eof = 1;
            chBuffer[cbRead / sizeof(Char)] = 0;
        }

        Char chNext;
        Char lineBreaks[3];
        lineBreaks[0] = '\n';
        lineBreaks[1] = '\r';
        lineBreaks[2] = 0;
        switch (chBuffer[0]) {
        case 0:
        case '\n':
        case '\r':
            if (chLine[0]) {
                if (!callback(chLine, info)) {
                    if (fn_82A1F470() != 0x10d2) {
                        bFailed = 1;
                        break;
                    }
                } else {
                    ++validLines;
                }
                chLine[0] = 0;
            }
        }

        Char *tokenizer = 0;
        Char *token = fn_8265CD28(chBuffer, lineBreaks, &tokenizer);
        while (token) {
            int error = fn_8265CD98(chLine, ARRAYSIZE(chLine), token);
            if (error) {
                fn_8266C438(L"Can't append file line, errno = %u", error);
                fn_82A2A370(0x54f);
                bFailed = 1;
                break;
            }
            if (!eof) {
                chNext = token[fn_8265CE08(token) + 1];
                if (chNext == sentinel) {
                    break;
                }
            }
            if (!callback(chLine, info)) {
                if (fn_82A1F470() != 0x10d2) {
                    bFailed = 1;
                    break;
                }
            } else {
                ++validLines;
            }
            chLine[0] = 0;
            token = fn_8265CD28(0, lineBreaks, &tokenizer);
        }
    }
    if (bFailed) {
        return -1;
    } else {
        return validLines;
    }
}
