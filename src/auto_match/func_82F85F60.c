typedef struct CritSec_82F85F60 {
    int words[7];
} CritSec_82F85F60;

typedef struct IoInfo_82F85F60 {
    int osfhnd;
    char osfile;
    char pipech;
    int lockinitflag;
    CritSec_82F85F60 lock;
    char pad[0x20];
} IoInfo_82F85F60;

int fn_82F71B90(int locknum);
void _lock(int locknum);
void _unlock(int locknum);
void *fn_82F6E1C8(unsigned int count, unsigned int size);
int fn_82F71A70(CritSec_82F85F60 *lock, unsigned int spinCount);
int fn_82F85E30(int fh);
void RtlEnterCriticalSection(CritSec_82F85F60 *lock);
void RtlLeaveCriticalSection(CritSec_82F85F60 *lock);
extern IoInfo_82F85F60 *lbl_8329F620[];
extern int lbl_8329F60C;

int fn_82F85F60(void)
{
    int fh = -1;
    int failed = 0;
    int i;
    IoInfo_82F85F60 *pio;

    if (!fn_82F71B90(0xb)) {
        return -1;
    }
    _lock(0xb);
    __try {
        for (i = 0; i < 64; i++) {
            if (lbl_8329F620[i] != 0) {
                for (pio = lbl_8329F620[i]; pio < lbl_8329F620[i] + 32; pio++) {
                    if ((pio->osfile & 1) == 0) {
                        if (pio->lockinitflag == 0) {
                            _lock(10);
                            __try {
                                if (pio->lockinitflag == 0) {
                                    if (!fn_82F71A70(&pio->lock, 4000)) {
                                        failed = 1;
                                    } else {
                                        pio->lockinitflag++;
                                    }
                                }
                            } __finally {
                                _unlock(10);
                            }
                        }
                        if (!failed) {
                            RtlEnterCriticalSection(&pio->lock);
                            if (pio->osfile & 1) {
                                RtlLeaveCriticalSection(&pio->lock);
                                continue;
                            }
                        }
                        if (!failed) {
                            pio->osfile = 1;
                            pio->osfhnd = -1;
                            fh = i * 32 + (int)(pio - lbl_8329F620[i]);
                            break;
                        }
                    }
                }
                if (fh != -1) {
                    break;
                }
            } else {
                pio = (IoInfo_82F85F60 *)fn_82F6E1C8(32, sizeof(IoInfo_82F85F60));
                if (pio != 0) {
                    lbl_8329F620[i] = pio;
                    lbl_8329F60C += 32;
                    for (; pio < lbl_8329F620[i] + 32; pio++) {
                        pio->osfile = 0;
                        pio->osfhnd = -1;
                        pio->pipech = 10;
                        pio->lockinitflag = 0;
                    }
                    fh = i << 5;
                    lbl_8329F620[fh >> 5][fh & 0x1f].osfile = 1;
                    if (!fn_82F85E30(fh)) {
                        fh = -1;
                    }
                }
                break;
            }
        }
    } __finally {
        _unlock(0xb);
    }
    return fh;
}
