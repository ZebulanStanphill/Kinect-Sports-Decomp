extern void fn_82C3CE78(void);
extern void fn_82C3D138(void);
extern void fn_82C3D190(void);
extern void fn_82C3D240(void);
extern void fn_82C3D2A0(void);
extern void fn_82C3D4D0(void);
extern void fn_82C3D4E0(void);
extern void fn_82D7E470(void);

typedef struct {
    int pad0[2];
    void *p8;
    void *pc;
    short pad10;
    unsigned short s12;
    unsigned int fourcc;
} Fmt_82C3D830;

typedef struct {
    int pad0;
    int type;
    Fmt_82C3D830 *fmt;
} Media_82C3D830;

int fn_82C3D830(Media_82C3D830 *media, void *unused, void **out)

{
    int type;
    Fmt_82C3D830 *f;
    unsigned int cc;
    int hr;

    type = media->type;
    hr = 0x80500003;
    if (type == 2) {
        f = media->fmt;
        cc = f->fourcc;
        if ((cc == 0x57564331 || cc == 0x574d5641 || cc == 0x574d5633 || cc == 0x574d5632 ||
             cc == 0x574d5631 || cc == 0x57565032 || cc == 0x574d5650 || cc == 0x574d5652 ||
             cc == 0x4d503453 || cc == 0x4d503433 || cc == 0x4d503432) &&
            f->p8 != 0 && f->pc != 0 && f->s12 != 0) {
            out[9] = out;
            out[0] = fn_82C3D4E0;
            out[1] = fn_82C3D190;
            hr = 0;
            out[8] = 0;
            out[2] = fn_82C3D240;
            out[3] = fn_82C3D2A0;
            out[4] = fn_82C3D138;
            out[5] = fn_82D7E470;
            out[6] = fn_82D7E470;
            out[7] = fn_82C3D4D0;
            out[10] = fn_82C3CE78;
        }
        return hr;
    } else {
        return hr;
    }
}
