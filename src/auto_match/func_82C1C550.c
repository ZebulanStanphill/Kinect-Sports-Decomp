typedef struct {
    unsigned char pad0[0x48];
    int f48;
    unsigned char pad4c[0x1c4 - 0x4c];
    int f1c4;
    unsigned char pad1c8[0x334 - 0x1c8];
    int f334;
} Ctx_82C1C550;

typedef struct {
    Ctx_82C1C550 *ctx;
    unsigned char pad4[0xe0 - 4];
    unsigned int stream[1];
    unsigned char pade4[0xf4 - 0xe4];
    unsigned int f0f4;
    unsigned int f0f8;
    unsigned int f0fc;
    unsigned char pad100[0x12c - 0x100];
    int f12c;
    unsigned char pad130[0x150 - 0x130];
    int f150;
    unsigned char pad154[0x2b4 - 0x154];
    int f2b4;
    int f2b8;
    int f2bc;
    int f2c0;
} Dec_82C1C550;

extern int fn_82A529D0(Dec_82C1C550 *);
extern int fn_82C17708(Dec_82C1C550 *, unsigned short *, int);
extern int fn_82C18048(Dec_82C1C550 *, int);
extern void fn_82A6C8E8(void *);
extern int fn_82A6CC90(void *);
extern void fn_82C17460(Dec_82C1C550 *);

int fn_82C1C550(Dec_82C1C550 *p, unsigned int *out_samples, int *out_state, int *out_bytes)
{
    int hr = 0;
    Ctx_82C1C550 *c;
    unsigned short samples;

    if (p == 0 || (c = p->ctx) == 0 || out_samples == 0 || out_state == 0) {
        hr = (int)0x80070057;
        goto err;
    }

    if (p->f2b4 != 2) {
        hr = (int)0x8004000a;
        goto err;
    }

    p->f2b4 = 0;
    *out_samples = 0;
    if (c->f48 == 2) {
        goto done;
    }

    if (c->f334 == 1) {
        p->f2b8 = 0;
    }

    if (p->f2b8 != 0) {
        int i = 0;
        if (p->f2c0 != 0 && p->stream[0] != 0) {
            fn_82A6C8E8(p->stream);
        }
        hr = fn_82A529D0(p);
        while (hr == 0x80040002) {
            fn_82C17460(p);
            if (i++ > 1000000) {
                goto check_eof;
            }
            hr = fn_82A529D0(p);
        }
        if (hr == 0x80040004) {
            int st;
        check_eof:
            if (p->f12c != 0 && p->f2c0 == 0) {
                st = 0;
            } else {
            set_state:
                st = (p->stream[0] != 0) ? 2 : 1;
            }
            p->f2b4 = st;
            hr = 0;
            goto done;
        }
        if (hr < 0) {
            goto err;
        }
        p->f2b8 = 0;
    }

    samples = 0;
    hr = fn_82C17708(p, &samples, 0);
    *out_samples = (unsigned int)samples;
    if (p->ctx->f1c4 != p->f150) {
        *out_samples = (unsigned int)fn_82C18048(p, samples);
    }
    if (hr == 0x80040002) {
        fn_82C17460(p);
        hr = 0;
        goto done;
    }
    if (hr == 4) {
        p->f2b8 = 1;
        c->f48 = 6;
        if (p->f2c0 != 0 && out_bytes != 0) {
            *out_bytes = (int)(p->f0fc - p->f0f4) - (fn_82A6CC90(p->stream) / 8);
        }
        goto done;
    }
    if (hr == 0x80040004) {
        int st2;
        if (p->f12c != 0 && p->f2c0 == 0) {
            st2 = 0;
        } else {
            st2 = (p->stream[0] != 0) ? 2 : 1;
        }
        p->f2b4 = st2;
        hr = 0;
        goto done;
    }
    c->f48 = 7;
    if (hr >= 0) {
        goto done;
    } else {
        goto err;
    }

err:
    if (p != 0) {
        p->f2b4 = 0;
    done:
        if ((p->f2c0 != 0 || p->ctx->f334 != 0) && p->f2b8 != 0 && p->f2b4 == 2) {
            p->f2b4 = (p->stream[0] != 0) ? 2 : 1;
        }
        if (out_state != 0) {
            *out_state = p->f2b4;
            return hr;
        }
        return hr;
    }
    return hr;
}
