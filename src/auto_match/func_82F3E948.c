typedef struct Parser_82F3E948 Parser_82F3E948;

typedef struct ParserVt_82F3E948 {
    void *f[11];
    unsigned __int64 (*GetSize)(Parser_82F3E948 *p);
} ParserVt_82F3E948;

struct Parser_82F3E948 {
    ParserVt_82F3E948 *vt;
    int f4;
    int f8;
    void *fc;
    char f10[0x10];
    char f20[8];
    char stream[0x18];
    unsigned int avail;
    int f44;
    unsigned int f48;
    void *buf1;
    unsigned short *buf2;
    unsigned short *buf3;
    unsigned int len1;
    unsigned int len2;
    unsigned int len3;
};

extern int fn_82E57620(void *dst, void *stream);
extern int fn_82E576A8(void *dst, void *stream);
extern int fn_82E59EC8(unsigned int *dst, void *stream);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *mem);
extern int fn_82E57820(void *dst, void *stream, unsigned int len);
extern int fn_82A2A288(unsigned int cp, unsigned int flags, const char *src, int src_len, unsigned short *dst,
                       int dst_len);
extern int fn_82A1F470(void);

int fn_82F3E948(Parser_82F3E948 *p, unsigned int *needed)
{
    int hr;
    unsigned int avail;
    char *tmp1;
    char *tmp2;
    void *stream;

    if (p->fc == 0) {
        return (int)0xC00D36B6;
    }
    if (needed == 0) {
        return (int)0x80070057;
    }

    avail = p->avail;
    tmp1 = 0;
    tmp2 = 0;
    if (avail < 0x28) {
        *needed = 0x28;
        hr = (int)0xC00D36B1;
        goto Cleanup;
    }

    stream = p->stream;
    fn_82E57620(p->f10, stream);
    fn_82E576A8(p->f20, stream);
    hr = fn_82E59EC8(&p->f48, stream);
    if (hr < 0) {
        goto CheckResult;
    }

    hr = fn_82E59EC8(&p->len1, stream);
    if (hr < 0) {
        goto CheckResult;
    }
    if (p->buf1 != 0) {
        fn_82E4FE40(p->buf1);
    }
    p->buf1 = 0;
    if (p->len1 != 0) {
        p->buf1 = fn_82E50BE8(p->len1, 0, 0, 0, 0);
        if (p->buf1 == 0) {
            hr = (int)0x8007000E;
            goto Done;
        }
        hr = fn_82E57820(p->buf1, stream, p->len1);
        if (hr < 0) {
            goto CheckResult;
        }
    }

    hr = fn_82E59EC8(&p->len2, stream);
    if (hr < 0) {
        goto CheckResult;
    }
    if (p->buf2 != 0) {
        fn_82E4FE40(p->buf2);
    }
    p->buf2 = 0;
    if (p->len2 != 0) {
        unsigned int n = p->len2;
        p->buf2 = (unsigned short *)fn_82E50BE8(n <= 0x7fffffffu ? n * 2 : (unsigned int)-1, 0, 0, 0, 0);
        if (p->buf2 == 0) {
            hr = (int)0x8007000E;
            goto Done;
        }
        tmp1 = (char *)fn_82E50BE8(p->len2, 0, 0, 0, 0);
        if (tmp1 == 0) {
            hr = (int)0x8007000E;
            goto Done;
        }
        hr = fn_82E57820(tmp1, stream, p->len2);
        if (hr < 0) {
            goto CheckResult;
        }
        tmp1[p->len2 - 1] = 0;
        if (fn_82A2A288(0, 0, tmp1, -1, p->buf2, p->len2) == 0) {
            int err = fn_82A1F470();
            if (err <= 0) {
                hr = err;
            } else {
                hr = (err & 0xffff) | 0x80070000;
            }
            goto CheckResult;
        }
        p->buf2[p->len2 - 1] = 0;
    }

    hr = fn_82E59EC8(&p->len3, stream);
    if (hr < 0) {
        goto CheckResult;
    }
    if (p->buf3 != 0) {
        fn_82E4FE40(p->buf3);
    }
    p->buf3 = 0;
    if (p->len3 != 0) {
        unsigned int n = p->len3;
        unsigned int len3;
        p->buf3 = (unsigned short *)fn_82E50BE8(n <= 0x7fffffffu ? n * 2 : (unsigned int)-1, 0, 0, 0, 0);
        if (p->buf3 == 0) {
            hr = (int)0x8007000E;
            goto Done;
        }
        len3 = p->len3;
        tmp2 = (char *)fn_82E50BE8(len3, 0, 0, 0, 0);
        if (tmp2 == 0) {
            hr = (int)0x8007000E;
            goto Done;
        }
        hr = fn_82E57820(tmp2, stream, p->len3);
        if (hr < 0) {
            goto CheckResult;
        }
        tmp2[p->len3 - 1] = 0;
        if (fn_82A2A288(0, 0, tmp2, -1, p->buf3, p->len3) == 0) {
            int err = fn_82A1F470();
            if (err <= 0) {
                hr = err;
            } else {
                hr = (err & 0xffff) | 0x80070000;
            }
            goto CheckResult;
        }
        p->buf3[p->len3 - 1] = 0;
    }

CheckResult:
    if (hr == (int)0xC00D36B1) {
        goto Cleanup;
    }
Done:
    *needed = avail - p->avail;
    if (hr >= 0 && p->vt->GetSize(p) != *needed) {
        hr = (int)0xC00D3A9A;
    }
Cleanup:
    if (tmp1 != 0) {
        fn_82E4FE40(tmp1);
    }
    if (tmp2 != 0) {
        fn_82E4FE40(tmp2);
    }
    return hr;
}
