extern long _InterlockedExchange(long volatile *target, long value);
extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Ring_82657168 {
    unsigned int *bufs[2];      /* 0x00..0x04 */
    unsigned int startPos;      /* 0x08 */
    unsigned short baseSectors; /* 0x0c */
    unsigned short pad0e;       /* 0x0e */
    unsigned int seqNum;        /* 0x10 */
    int handles[41];            /* 0x14..0xb4 */
    unsigned int marks[49];     /* 0xb8..0x178 */
    unsigned int offset;        /* 0x17c */
    char pad180[0x248 - 0x180];
    unsigned int bufIndex;      /* 0x248 */
    unsigned int flushArg;      /* 0x24c */
    void *gammaSrc;             /* 0x250 */
    unsigned int modeBit31 : 1; /* 0x254 bit 31 (MSB) */
    unsigned int subMode : 2;   /* bits 30..29 -> extrwi 2, 2? Wait check! */
    unsigned int flag28 : 1;
    unsigned int flag27 : 1;
    unsigned int flag26 : 1;
    unsigned int index : 6; /* extrwi 6, 6 */
    unsigned int count : 6; /* extrwi 6, 12 */
    unsigned int rest254 : 14;
    unsigned int pad258; /* 0x258 */
    int captureType : 3; /* 0x25c srawi 29 */
    unsigned int pad25c : 29;
    unsigned char flags260; /* 0x260 */
} Ring_82657168;

typedef struct RingEx_82657168 {
    unsigned int *bufs[2];      /* 0x00..0x04 */
    unsigned int startPos;      /* 0x08 */
    unsigned short baseSectors; /* 0x0c */
    unsigned short pad0e;       /* 0x0e */
    unsigned int seqNum;        /* 0x10 */
    int handles[41];            /* 0x14..0xb4 */
    unsigned int marks[41];     /* 0xb8..0x158 */
    unsigned int overlapped[2]; /* 0x15c..0x160 */
    unsigned int ovOffLow;      /* 0x164 */
    unsigned int ovOffHigh;     /* 0x168 */
    unsigned int eventHandle;   /* 0x16c */
    unsigned short width;       /* 0x170 */
    unsigned short height;      /* 0x172 */
    unsigned int pad174[2];     /* 0x174..0x178 */
    unsigned int offset;        /* 0x17c */
    char pad180[0x248 - 0x180];
    unsigned int bufIndex;    /* 0x248 */
    unsigned int flushArg;    /* 0x24c */
    void *gammaSrc;           /* 0x250 */
    unsigned int flag31 : 1;  /* 0x254 bit 31 (MSB, bit 0 in PPC) */
    unsigned int pad254a : 1; /* bit 30 (bit 1 in PPC) */
    unsigned int subMode : 2; /* bits 29..28 (bits 2..3 in PPC) */
    unsigned int flag27 : 1;  /* bit 27 (bit 4 in PPC) */
    unsigned int flag26 : 1;  /* bit 26 (bit 5 in PPC) */
    unsigned int index : 6;   /* bits 25..20 (bits 6..11 in PPC) */
    unsigned int count : 6;   /* bits 19..14 (bits 12..17 in PPC) */
    unsigned int rest254 : 14;
    unsigned int pad258; /* 0x258 */
    int captureType : 3; /* 0x25c */
    unsigned int pad25c : 29;
    unsigned char flag80 : 1;
    unsigned char flag40 : 1;
    unsigned char flag20 : 1;
    unsigned char flag10 : 1;
    unsigned char flags260Lo : 4;
} RingEx_82657168;

typedef struct Device_82657168 {
    char pad0000[0x3670];
    unsigned char dispCopy[0x38]; /* 0x3670 */
    char pad36a8[0x3b70 - 0x36a8];
    unsigned char gammaDefault[0x5c1c - 0x3b70]; /* 0x3b70 */
    RingEx_82657168 ring;                        /* 0x5c1c */
} Device_82657168;

typedef struct DisplayInfo_82657168 {
    unsigned char pad00[5];
    unsigned char modeFlag; /* 0x05 (0x65) */
    unsigned char pad06[2];
    unsigned char dispData[0x38]; /* 0x08 (0x68) */
    unsigned char pad40[8];
    unsigned short width;  /* 0x48 (0xa8) */
    unsigned short height; /* 0x4a (0xaa) */
    unsigned char pad4c[0x14];
} DisplayInfo_82657168;

typedef struct Header_82657168 {
    unsigned int magic;         /* 0x00 (0xc0) */
    unsigned int version;       /* 0x04 (0xc4) */
    unsigned int offset;        /* 0x08 (0xc8) */
    unsigned int index;         /* 0x0c (0xcc) */
    unsigned int w1;            /* 0x10 (0xd0) */
    unsigned int h1;            /* 0x14 (0xd4) */
    unsigned int w2;            /* 0x18 (0xd8) */
    unsigned int h2;            /* 0x1c (0xdc) */
    unsigned int freq;          /* 0x20 (0xe0) */
    unsigned int flags;         /* 0x24 (0xe4) */
    unsigned char disp[0x38];   /* 0x28 (0xe8) */
    unsigned char gamma[0x7a0]; /* 0x60 (0x120) */
} Header_82657168;

typedef void (*MonitorNotify_82657168)(int code, const char *msg);

typedef struct DebugMonitor_82657168 {
    char pad00[0x18];
    MonitorNotify_82657168 notify;
} DebugMonitor_82657168;

extern MonitorNotify_82657168 **__imp_KeCertMonitorData;
extern DebugMonitor_82657168 **__imp_KeDebugMonitorData;
/* volatile: shared capture-status word updated via _InterlockedExchange and polled in Sleep loop. */
extern volatile long lbl_831E79A4;
extern long lbl_8329F800[];
extern unsigned char lbl_831BE888[];
extern unsigned char lbl_83275D97[];

extern void fn_82A1E650(unsigned int handle, int timeout);
extern void fn_82A1E658(int handle);
extern void fn_82645740(unsigned int arg);
extern void fn_82A29FE0(int handle, void *buf, unsigned int size, unsigned int *written, void *ov);
extern void fn_82656D40(RingEx_82657168 *ring, unsigned int size);
extern void Sleep(unsigned int ms);
extern void fn_82A29B68(int handle, unsigned int pos, unsigned int *high, unsigned int method);
extern void fn_82A29CD8(int handle);
extern void VdGetCurrentDisplayInformation(DisplayInfo_82657168 *info);
extern unsigned int KeQueryPerformanceFrequency(void);
extern void fn_8264DB08(void *dst, void *src, int flag);
extern void fn_8264DA70(void *dst, void *src, int flag);
extern void fn_82656468(Device_82657168 *device);
extern void ObDeleteSymbolicLink(void *name);

void fn_82657168(Device_82657168 *device)
{
    RingEx_82657168 *ring = &device->ring;

    if (ring->flag10) {
        unsigned int i;

        if (ring->eventHandle != 0) {
            unsigned int bytesWritten;
            unsigned int zero;
            DisplayInfo_82657168 dispInfo;
            Header_82657168 hdr;
            int mode;
            void *src;

            if (ring->flag80) {
                unsigned int seq;
                unsigned int prev;
                unsigned int count;
                unsigned int *buf;
                unsigned int *p;
                unsigned int size;
                unsigned int w254;
                unsigned int subMode;
                int handle;

                if (ring->flag40) {
                    fn_82A1E650(ring->eventHandle, -1);
                }
                seq = ring->seqNum;
                fn_82645740(ring->flushArg);
                prev = (unsigned int)_InterlockedExchange(&lbl_831E79A4, lbl_8329F800[1]);
                count = (prev - ring->startPos) / 0x1800u;
                if (count >= 0xe) {
                    count = 0xe;
                }
                buf = ring->bufs[(ring->bufIndex - 1) & 1];
                w254 = *(unsigned int *)((char *)ring + 0x254);
                size = (ring->baseSectors + count * 12) << 9;
                ring->ovOffLow = ring->offset;
                ring->ovOffHigh = 0;
                subMode = (w254 >> 28) & 3u;
                handle = ring->handles[(w254 >> 20) & 0x3fu];
                p = buf - 1;
                *++p = 0x9b58e71a;
                *++p = subMode;
                *++p = seq;
                *++p = count;
                fn_82A29FE0(ring->handles[(w254 >> 20) & 0x3fu], p - 3, size, &bytesWritten,
                            ring->overlapped);
                fn_82656D40(ring, size);
                fn_82A1E650(ring->eventHandle, -1);
                while ((unsigned int)lbl_831E79A4 != 0x1800u) {
                    Sleep(6);
                }
            }

            zero = 0;
            for (i = 0; i < ring->count; i++) {
                unsigned int pos;

                if (!(ring->flag20) && i >= ring->index) {
                    if (i > ring->index) {
                        pos = 0;
                    } else {
                        pos = ring->offset;
                    }
                } else {
                    pos = ring->marks[i];
                }
                fn_82A29B68(ring->handles[i], pos, &zero, 0);
                fn_82A29CD8(ring->handles[i]);
            }

            VdGetCurrentDisplayInformation(&dispInfo);
            mode = ring->captureType;
            if (mode == 0) {
                hdr.magic = 0x53a722b4;
            } else if (mode == 1) {
                hdr.magic = 0x53a722b5;
            } else if (mode == 2) {
                hdr.magic = 0x53a722b6;
            }
            hdr.version = 0x10001;
            if (mode == 0 || mode == 1) {
                unsigned int w1 = ring->width;
                unsigned int h1 = ring->height;
                unsigned int w2 = dispInfo.width;
                unsigned int h2 = dispInfo.height;
                hdr.w1 = w1;
                hdr.h1 = h1;
                hdr.h2 = h2;
                hdr.w2 = w2;
            } else if (mode == 2) {
                hdr.w1 = 400;
                hdr.h1 = 224;
                hdr.w2 = 400;
                hdr.h2 = 224;
            }
            hdr.freq = KeQueryPerformanceFrequency();
            hdr.flags = 0;
            {
                unsigned int wf = (*(unsigned int *)((char *)ring + 0x254)) >> 26;
                if (wf & 1) {
                    hdr.flags |= 1;
                }
                if (wf & 2) {
                    hdr.flags |= 2;
                }
            }
            if (ring->flag31) {
                src = ring->gammaSrc;
            } else {
                src = device->gammaDefault;
            }
            if (dispInfo.modeFlag == 1) {
                hdr.flags |= 4;
                fn_8264DB08(hdr.gamma, src, 1);
            } else {
                fn_8264DA70(hdr.gamma, src, 1);
            }
            {
                unsigned int w254 = *(unsigned int *)((char *)ring + 0x254);
                if (w254 & 0x04000000u) {
                    memcpy(hdr.disp, device->dispCopy, 0x38);
                } else {
                    memcpy(hdr.disp, dispInfo.dispData, 0x38);
                }
                if (ring->flag20) {
                    hdr.index = (w254 >> 20) & 0x3fu;
                    hdr.offset = ring->offset;
                } else {
                    hdr.index = 0;
                    hdr.offset = 0x800;
                }
            }
            ring->ovOffLow = 0;
            ring->ovOffHigh = 0;
            fn_82A29FE0(ring->handles[0], &hdr, 0x800, &bytesWritten, ring->overlapped);
            fn_82A1E650(ring->eventHandle, -1);
            fn_82A1E658((int)ring->eventHandle);
        }

        for (i = 0; i < 0x29; i++) {
            if (ring->handles[i] == -1) {
                break;
            }
            fn_82A1E658(ring->handles[i]);
        }
    }

    {
        MonitorNotify_82657168 *cert = *__imp_KeCertMonitorData;

        if (cert != 0) {
            MonitorNotify_82657168 fn = *cert;
            if (fn != 0) {
                fn(0x1b, "PIX!{CaptureEnded}");
            }
        } else {
            DebugMonitor_82657168 *dbg = *__imp_KeDebugMonitorData;
            if (dbg != 0) {
                dbg->notify(0x1b, "PIX!{CaptureEnded}");
            }
        }
    }
    fn_82656468(device);
    ObDeleteSymbolicLink(lbl_831BE888);
    lbl_83275D97[0] = 0;
    lbl_83275D97[-3] = 0;
    lbl_83275D97[-2] = 0;
}
