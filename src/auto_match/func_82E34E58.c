typedef struct Info_82E34E58 {
    int x0;             /* 0x00 */
    int x4;             /* 0x04 */
    int x8;             /* 0x08 */
    int xc;             /* 0x0c */
    int x10;            /* 0x10 */
    unsigned int x14;   /* 0x14 */
    int x18;            /* 0x18 */
    int x1c;            /* 0x1c */
    int x20;            /* 0x20 */
    int x24;            /* 0x24 */
    unsigned int x28;   /* 0x28 */
    int x2c;            /* 0x2c */
    unsigned int x30;   /* 0x30 */
    unsigned int x34;   /* 0x34 */
} Info_82E34E58;

typedef struct Fmt_82E34E58 {
    unsigned int x0;    /* 0x00 */
    unsigned int x4;    /* 0x04 */
    unsigned int x8;    /* 0x08 */
    unsigned int xc;    /* 0x0c */
    unsigned int x10;   /* 0x10 */
    int x14;            /* 0x14 */
} Fmt_82E34E58;

typedef struct Wave_82E34E58 {
    unsigned short tag;         /* 0x00 */
    unsigned short channels;    /* 0x02 */
    unsigned int rate;          /* 0x04 */
    unsigned int avg;           /* 0x08 */
    unsigned short blockAlign;  /* 0x0c */
    unsigned short bits;        /* 0x0e */
    unsigned int x10;           /* 0x10 */
    unsigned short flags;       /* 0x14 */
    unsigned short pad16;       /* 0x16 */
    unsigned int x18;           /* 0x18 */
    unsigned int x1c;           /* 0x1c */
    unsigned int x20;           /* 0x20 */
    unsigned int x24;           /* 0x24 */
} Wave_82E34E58;

typedef union Loc_82E34E58 {
    unsigned __int64 q;
    float f;
} Loc_82E34E58;

extern int fn_82E34D90(Info_82E34E58 *info, Fmt_82E34E58 *fmt, Wave_82E34E58 *wf, Loc_82E34E58 *out);
extern int fn_82C3CD20(int a, Fmt_82E34E58 *fmt);

int fn_82E34E58(void *p1, Info_82E34E58 *info, Fmt_82E34E58 *fmt, Wave_82E34E58 *wf,
                unsigned __int64 *p5)
{
    int hr;
    Loc_82E34E58 loc;
    unsigned int ch;
    unsigned int rate;
    unsigned int tag;
    int isA;
    int isB;
    int isC;
    int both;
    int onlyX4;

    hr = 0;
    if (p5 != 0) {
        loc.q = *p5;
    } else {
        hr = fn_82E34D90(info, fmt, wf, &loc);
        if (hr < 0)
            goto done;
    }
    if (p1 == 0 || info == 0 || wf == 0 || fmt == 0)
        goto invalid;
    if (fn_82C3CD20(0, fmt) == 0)
        goto invalid;
    ch = wf->channels;
    if (fmt->x4 != ch)
        goto invalid;
    if (fmt->x8 != wf->x10)
        goto invalid;
    rate = wf->rate;
    if (fmt->x0 != rate)
        goto invalid;

    tag = wf->tag;
    isA = (tag == 0x161 || tag == 0x165);
    isB = (tag == 0x162 || tag == 0x166 || tag == 0x164);
    isC = (tag == 0x163 || tag == 0x167);
    if (!isA && !isB && !isC)
        goto invalid;

    both = (info->x4 != 0 && info->x0 != 0);
    onlyX4 = (info->x4 != 0 && info->x0 == 0);

    if (fmt->x10 != 2 && fmt->x10 != 3 && fmt->x10 != 4)
        goto invalid;
    if (info->x0 != 0 && loc.f < 0.0f)
        goto invalid;
    if (!((info->x10 == 0 || info->x0 != 0) &&
          (info->x10 == 0 || !both) &&
          (info->x10 == 0 || info->x34 != 0) &&
          (info->x10 == 0 || (unsigned int)wf->blockAlign * 8 <= info->x34 * info->x30 / 1000)))
        goto invalid;
    if (info->xc != 0 && (both || info->x0 == 0) && info->x28 <= wf->avg * 8)
        goto invalid;
    if (wf->avg * 8 < 0x80)
        goto invalid;
    if (wf->avg * 8 > wf->bits * rate * ch)
        goto invalid;
    if (wf->blockAlign == 0)
        goto invalid;
    if (ch == 0)
        goto invalid;
    if (ch > 8) {
        hr = 0x80040000;
        goto done;
    }
    if (isA && (ch > 2 || wf->x20 > 0xf)) {
        hr = 0x80040000;
        goto done;
    }
    if (wf->x1c == 0)
        goto invalid;
    if (rate < 8000) {
        hr = 0x80040000;
        goto done;
    }
    if (rate > 96000) {
        hr = 0x80040000;
        goto done;
    }
    if (isA && wf->bits != 16) {
        hr = 0x80040000;
        goto done;
    }
    if ((isB || isC) && wf->bits != 16 && wf->bits != 24) {
        hr = 0x80040000;
        goto done;
    }
    if (tag < 0x161) {
        hr = 0x80040000;
        goto done;
    }
    if (tag > 0x167) {
        hr = 0x80040000;
        goto done;
    }
    if (wf->x18 == 0)
        goto invalid;
    if (info->x0 != 0 && info->x4 == 0 && (info->x14 > 100 || info->x14 == 0))
        goto invalid;
    if ((isB || isC) && (wf->flags & 1) != 0) {
        if (fmt->x14 != 0)
            goto invalid;
        if (fmt->xc != wf->bits)
            goto invalid;
        if (!isC)
            goto invalid;
        if (info->x0 != 0 && info->x4 == 0 && info->x14 != 100)
            goto invalid;
        if (onlyX4 || both)
            goto invalid;
    }
    if (wf->x24 >= wf->x20 && wf->x20 >= 1 && wf->x24 <= 0xff)
        goto done;
invalid:
    hr = 0x80070057;
done:
    return hr;
}
