typedef long HRESULT;

typedef struct Parser Parser;
typedef struct ParserVtbl {
    void *slots[11];
    unsigned __int64 (*GetSize)(Parser *self);
} ParserVtbl;

struct Parser {
    ParserVtbl *vtbl;
    int pad04[2];
    unsigned int ready;
    char hdr10[0x10];
    char hdr20[8];
    char stream[0x18];
    unsigned int avail;
    int pad44;
    char *str48;
    char *str4c;
    char *buf50;
    unsigned int cb54;
    char *str58;
};

extern void fn_82E57620(void *dst, void *stream);
extern void fn_82E576A8(void *dst, void *stream);
extern HRESULT fn_82E59EC8(unsigned int *pcb, void *stream);
extern char *fn_82E50BE8(unsigned int cb, int a, int b, int c, int d);
extern HRESULT fn_82E57820(char *buf, void *stream, unsigned int cb);

HRESULT fn_82EF3BF0(Parser *p, unsigned int *pcb)
{
    HRESULT hr;
    unsigned int avail;
    unsigned int cb;
    unsigned int n;
    void *stream;

    if (p->ready == 0) {
        return 0xC00D36B6;
    }
    avail = p->avail;
    if (pcb == 0) {
        return 0x80070057;
    }
    *pcb = 0;
    if (avail < 0x28) {
        *pcb = 0x28;
        hr = 0xC00D36B1;
        goto done;
    }
    stream = p->stream;
    fn_82E57620(p->hdr10, stream);
    fn_82E576A8(p->hdr20, stream);
    hr = fn_82E59EC8(&p->cb54, stream);
    if (hr < 0) {
        goto done;
    }
    if (p->cb54 != 0) {
        p->buf50 = fn_82E50BE8(p->cb54, 0, 0, 0, 0);
        if (p->buf50 == 0) {
            hr = 0x8007000E;
            goto done;
        }
        hr = fn_82E57820(p->buf50, stream, p->cb54);
        if (hr < 0) {
            goto done;
        }
    }
    cb = 0;
    hr = fn_82E59EC8(&cb, stream);
    if (hr < 0) {
        goto done;
    }
    if (cb >= 1) {
        n = cb;
        p->str48 = fn_82E50BE8(n, 0, 0, 0, 0);
        if (p->str48 == 0) {
            hr = 0x8007000E;
            goto done;
        }
        hr = fn_82E57820(p->str48, stream, n);
        if (hr < 0) {
            goto done;
        }
        p->str48[n - 1] = 0;
    }
    hr = fn_82E59EC8(&cb, stream);
    if (hr < 0) {
        goto done;
    }
    if (cb >= 1) {
        n = cb;
        p->str4c = fn_82E50BE8(n, 0, 0, 0, 0);
        if (p->str4c == 0) {
            hr = 0x8007000E;
            goto done;
        }
        hr = fn_82E57820(p->str4c, stream, n);
        if (hr < 0) {
            goto done;
        }
        p->str4c[n - 1] = 0;
    }
    hr = fn_82E59EC8(&cb, stream);
    if (hr < 0) {
        goto done;
    }
    if (cb >= 1) {
        n = cb;
        p->str58 = fn_82E50BE8(n, 0, 0, 0, 0);
        if (p->str58 == 0) {
            hr = 0x8007000E;
            goto done;
        }
        hr = fn_82E57820(p->str58, stream, n);
        if (hr < 0) {
            goto done;
        }
        p->str58[n - 1] = 0;
    }
done:
    if (hr != (HRESULT)0xC00D36B1) {
        *pcb = avail - p->avail;
        if (hr >= 0 && p->vtbl->GetSize(p) != *pcb) {
            hr = 0xC00D3A9A;
        }
    }
    return hr;
}
