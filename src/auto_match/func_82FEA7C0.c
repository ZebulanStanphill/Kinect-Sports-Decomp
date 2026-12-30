typedef struct {
    int flags, limitA, limitB, size;
    float rate;
    int bufferSize, mask;
    unsigned char mode;
} Config_82FEA7C0;

typedef struct {
    void *vtable;
    int id;
    char reserved[0x7c];
    int fields[18];
} Manager_82FEA7C0;

extern void fn_82A1F160(__int64 *);
extern void *fn_82FA5060(void *, unsigned);
extern void *lbl_831BC768;
extern Config_82FEA7C0 lbl_8326430C;
extern float lbl_8326459C;
extern int lbl_8217D040;
extern int lbl_83264368[];
extern int fn_830163C0(void *, int, int, int);
extern void *lbl_832642E0;
extern void fn_83015F68(void *);
extern void *fn_82FEAE60(void *);
extern void *lbl_832642FC;
extern int fn_83018FD8(void *);
extern void *fn_830173A0(void *);
extern void *lbl_83264300;
extern int fn_83015220(void *);
extern void *lbl_832642F0;
extern int fn_82FFDD28(void *);
extern void *fn_82FFA070(void *);
extern void *lbl_83264304;
extern int fn_82FF46D8(void *);
extern void *fn_82FEAD98(void *);
extern void *lbl_83264308;
extern int fn_83013CB8(void *);
extern void *fn_83013D48(void *);
extern void *lbl_832642EC;
extern int fn_8301A6B8(void *);
extern void *fn_8301A678(void *);
extern void *lbl_832642F4;
extern int fn_82FF55E8(void *, int);
extern void *fn_82FF55A8(void *);
extern void *lbl_832642F8;
extern int fn_8301B560(void *, int);
extern void *fn_8301B528(void *);
extern void *lbl_832642E8;
extern int fn_82FF61E8(void *);
extern void *fn_82FF63D8(void *);

int fn_82FEA7C0(Config_82FEA7C0 *config)
{
    __int64 ticks;
    int result;
    void *mem;
    Manager_82FEA7C0 *mgr;
    fn_82A1F160(&ticks);
    lbl_8326459C = (float)(ticks / 1000);
    if (!lbl_832642E0) {
        mem = fn_82FA5060(lbl_831BC768, 0x194c);
        lbl_832642E0 = mem ? fn_82FEAE60(mem) : 0;
        if (!lbl_832642E0) {
            result = 52;
            goto done;
        }
        fn_83015F68(lbl_832642E0);
    }
    result = fn_830163C0(lbl_83264368, 333, 333, 255);
    if (result != 1)
        goto done;
    if (!lbl_832642FC) {
        mem = fn_82FA5060(lbl_831BC768, 0x73c);
        lbl_832642FC = mem ? fn_830173A0(mem) : 0;
        if (!lbl_832642FC) {
            result = 52;
            goto done;
        }
        result = fn_83018FD8(lbl_832642FC);
        if (result != 1)
            goto done;
    }
    if (!lbl_83264300) {
        mem = fn_82FA5060(lbl_831BC768, sizeof(Manager_82FEA7C0));
        mgr = mem;
        if (mgr) {
            int *id = &mgr->id;
            mgr->vtable = &lbl_8217D040;
            *id = -1;
            mgr->fields[0] = 0;
            mgr->fields[1] = 0;
            mgr->fields[2] = 0;
            mgr->fields[3] = 0;
            mgr->fields[6] = 0;
            mgr->fields[7] = 0;
            mgr->fields[8] = 0;
            mgr->fields[9] = 0;
            mgr->fields[10] = 0;
            mgr->fields[11] = 0;
            mgr->fields[12] = 0;
            mgr->fields[13] = 0;
            mgr->fields[14] = 0;
            mgr->fields[15] = 0;
            mgr->fields[16] = 0;
            mgr->fields[17] = 0;
            lbl_83264300 = mgr;
        } else
            lbl_83264300 = 0;
        if (!lbl_83264300) {
            result = 52;
            goto done;
        }
        result = fn_83015220(lbl_83264300);
        if (result != 1)
            goto done;
    }
    if (!lbl_832642F0) {
        mem = fn_82FA5060(lbl_831BC768, 0x4cc);
        lbl_832642F0 = mem ? fn_82FFA070(mem) : 0;
        if (!lbl_832642F0) {
            result = 52;
            goto done;
        }
        result = fn_82FFDD28(lbl_832642F0);
        if (result != 1)
            goto done;
    }
    if (!lbl_83264304) {
        mem = fn_82FA5060(lbl_831BC768, 0xa8);
        lbl_83264304 = mem ? fn_82FEAD98(mem) : 0;
        if (!lbl_83264304) {
            result = 52;
            goto done;
        }
        result = fn_82FF46D8(lbl_83264304);
        if (result != 1)
            goto done;
    }
    if (!lbl_83264308) {
        mem = fn_82FA5060(lbl_831BC768, 0x38);
        lbl_83264308 = mem ? fn_83013D48(mem) : 0;
        if (!lbl_83264308) {
            result = 52;
            goto done;
        }
        result = fn_83013CB8(lbl_83264308);
        if (result != 1)
            goto done;
    }
    if (!lbl_832642EC) {
        mem = fn_82FA5060(lbl_831BC768, 0x330);
        lbl_832642EC = mem ? fn_8301A678(mem) : 0;
        if (!lbl_832642EC) {
            result = 52;
            goto done;
        }
        result = fn_8301A6B8(lbl_832642EC);
        if (result != 1)
            goto done;
    }
    if (!lbl_832642F4) {
        mem = fn_82FA5060(lbl_831BC768, 0x20);
        lbl_832642F4 = mem ? fn_82FF55A8(mem) : 0;
        if (!lbl_832642F4) {
            result = 52;
            goto done;
        }
        result = fn_82FF55E8(lbl_832642F4, lbl_8326430C.limitB);
        if (result != 1)
            goto done;
    }
    if (!lbl_832642F8) {
        mem = fn_82FA5060(lbl_831BC768, 0x14);
        lbl_832642F8 = mem ? fn_8301B528(mem) : 0;
        if (!lbl_832642F8) {
            result = 52;
            goto done;
        }
        result = fn_8301B560(lbl_832642F8, lbl_8326430C.limitA);
        if (result != 1)
            goto done;
    }
    if (!lbl_832642E8) {
        mem = fn_82FA5060(lbl_831BC768, 0x84);
        lbl_832642E8 = mem ? fn_82FF63D8(mem) : 0;
        if (!lbl_832642E8) {
            result = 52;
            goto done;
        }
        result = fn_82FF61E8(lbl_832642E8);
    }
done:
    if (config)
        *config = lbl_8326430C;
    return result;
}
