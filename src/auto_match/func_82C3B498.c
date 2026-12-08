typedef struct Dec {
    char pad[0x128];
    int val;
} Dec;
typedef struct Reader {
    int dummy;
} Reader;
typedef struct State {
    Dec *dec;
    char pad04[0x84];
    int sign;
    int more;
    char pad90[0x50];
    Reader rd;
} State;
extern int fn_82C30370(Reader *r, int bits, int *out);

int fn_82C3B498(State *s)
{
    Dec *d = s->dec;
    int hr = 0;
    int v;
    int x;

    if (s->sign == 0x7fffffff) {
        s->more = 0;
        hr = fn_82C30370(&s->rd, 6, &v);
        if (hr < 0) {
            return hr;
        }
        s->sign = (v & 0x20) ? -1 : 1;
        x = v;
        if (s->sign == -1) {
            x = v | -0x40;
        }
        d->val += x;
        if (x <= -0x20 || x >= 0x1f) {
            s->more = 1;
        }
    }
    while (s->more) {
        hr = fn_82C30370(&s->rd, 5, &v);
        if (hr < 0) {
            return hr;
        }
        if (v != 0x1f) {
            x = d->val + s->sign * v;
            goto done;
        }
        d->val += s->sign * 0x1f;
        if (d->val < 1) {
            x = 0x3e;
            hr = 0x80040002;
            goto done;
        }
    }
    return hr;
done:
    d->val = x;
    return hr;
}
