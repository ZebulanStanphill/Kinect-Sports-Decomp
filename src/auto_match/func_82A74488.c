typedef struct Ctx_82A74488 {
    char pad0[4];
    unsigned int state;
    char pad8[0x2c];
    unsigned int high;
} Ctx_82A74488;

extern int fn_82A6D090(void *bits, int n, unsigned int *out);
extern int fn_82A6D200(void *bits, int n);
extern int fn_82A75410(void *bits, int n, unsigned int *out);

int fn_82A74488(unsigned int *out, int add, void *bits, void *reader, Ctx_82A74488 *c)
{
    int hr;
    unsigned int v;

    for (;;) {
        switch (c->state) {
        case 0:
            hr = fn_82A75410(bits, 3, &v);
            if (hr < 0) {
                goto exit;
            }
            v = v >> 29;
            if ((v & 4) == 0) {
                hr = fn_82A6D200(bits, 1);
                if (hr < 0) {
                    return hr;
                }
                c->state = 1;
            } else if ((v & 6) == 4) {
                hr = fn_82A6D200(bits, 2);
                if (hr < 0) {
                    return hr;
                }
                c->state = 2;
            } else if (v == 6) {
                hr = fn_82A6D200(bits, 3);
                if (hr < 0) {
                    return hr;
                }
                c->state = 3;
            } else {
                hr = fn_82A6D200(bits, 3);
                if (hr < 0) {
                    return hr;
                }
                c->state = 4;
            }
            continue;
        case 1:
            hr = fn_82A6D090(bits, 8, out);
            if (hr < 0) {
                goto exit;
            }
            break;
        case 2:
            hr = fn_82A6D090(bits, 0x10, out);
            if (hr < 0) {
                goto exit;
            }
            break;
        case 3:
            hr = fn_82A6D090(bits, 0x18, out);
            if (hr < 0) {
                goto exit;
            }
            break;
        case 4:
            hr = fn_82A6D090(bits, 0x18, &c->high);
            if (hr < 0) {
                goto exit;
            }
            c->state = 5;
        case 5:
            hr = fn_82A6D090(bits, 7, out);
            if (hr < 0) {
                goto exit;
            }
            *out = c->high << 7 | *out;
            break;
        default:
            continue;
        }
        break;
    }
    *out = *out + add;
    c->state = 0;
exit:
    return hr;
}
