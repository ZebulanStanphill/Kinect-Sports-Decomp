typedef struct In_830462A8 {
    short *data;
    unsigned int mask;
    int pad8;
    unsigned short padc;
    unsigned short validFrames;
} In_830462A8;

typedef struct Out_830462A8 {
    float *data;
    unsigned int mask;
    int pad8;
    unsigned short maxFrames;
    unsigned short validFrames;
} Out_830462A8;

typedef struct State_830462A8 {
    short last[12];
    unsigned int inOffset;
    unsigned int outOffset;
    unsigned int floatIndex;
} State_830462A8;

static __forceinline unsigned int countBits(unsigned int m)
{
    unsigned int n = 0;
    for (; m != 0; m &= m - 1)
        n++;
    return n;
}

int fn_830462A8(In_830462A8 *in, Out_830462A8 *out, unsigned int maxFrames, State_830462A8 *st)
{
    unsigned int avail = in->validFrames;
    unsigned int remaining = maxFrames - st->outOffset;
    unsigned int frames = remaining < avail ? remaining : avail;
    unsigned int last = frames - 1;
    unsigned int nch = countBits(in->mask);
    unsigned int ch;
    for (ch = 0; ch < nch; ch++) {
        short *src = in->data + st->inOffset * nch + ch;
        unsigned int outCh = ch;
        /* Use restrict because each output plane is separate from input and state. */
        float *__restrict dst;
        unsigned int i;
        if (in->mask & 8) {
            unsigned int n = countBits(in->mask & 7);
            if (ch == n)
                outCh = countBits(in->mask) - 1;
            else if (ch > n)
                outCh = ch - 1;
        }
        dst = out->data + out->maxFrames * outCh + st->outOffset;
        st->last[ch] = src[nch * last];
        for (i = 0; i < frames; i++) {
            *dst++ = (float)*src * (1.0f / 32768.0f);
            src += nch;
        }
    }
    in->validFrames -= frames;
    out->validFrames = frames + st->outOffset;
    st->floatIndex = 0x10000;
    st->inOffset = frames == avail ? 0 : st->inOffset + frames;
    if (frames == remaining)
        return 0x2d;
    st->outOffset += frames;
    return 0x2b;
}
