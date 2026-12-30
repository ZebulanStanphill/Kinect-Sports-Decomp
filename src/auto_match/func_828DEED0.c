typedef struct BitReader_828DEED0 BitReader_828DEED0;

typedef struct Session_828DEED0 {
    char pad0[0x38];
    unsigned int protocol;
} Session_828DEED0;

typedef struct Ctrl_828DEED0 {
    void *vtable;
    unsigned int uses;
    unsigned int weaks;
    void *ptr;
} Ctrl_828DEED0;

typedef struct SharedPtr_828DEED0 {
    void *ptr;
    Ctrl_828DEED0 *ctrl;
} SharedPtr_828DEED0;

typedef struct Pair_828DEED0 {
    SharedPtr_828DEED0 first;
    SharedPtr_828DEED0 second;
} Pair_828DEED0;

typedef struct Packet_828DEED0 {
    char pad0[0x80];
    unsigned __int64 f80;
    unsigned int f88;
    unsigned int f8c;
    unsigned char f90[8];
    unsigned char f98[0x10];
    unsigned char fa8[0x24];
    unsigned char valid;
    char padcd[3];
    unsigned char fd0[0x10];
    unsigned char fe0[0x10];
    unsigned char ff0[0x10];
} Packet_828DEED0;

extern int fn_828E9DA8(BitReader_828DEED0 *reader);
extern int fn_828E9D90(BitReader_828DEED0 *reader);
extern unsigned int fn_828E9FF8(BitReader_828DEED0 *reader, int bits);
extern unsigned __int64 fn_828EA0D0(BitReader_828DEED0 *reader, int bits);
extern void fn_828EA180(BitReader_828DEED0 *reader, void *out, int bytes);
extern unsigned int fn_823AA970(BitReader_828DEED0 *reader);
extern void fn_828E9D50(BitReader_828DEED0 *reader, unsigned int pos);
extern Session_828DEED0 *fn_8288A398(void);
extern void *fn_828A4ED0(unsigned int id);
extern void fn_828C2190(SharedPtr_828DEED0 *out, void *obj, unsigned int key);
extern void fn_828C2248(SharedPtr_828DEED0 *out, void *ptr, unsigned int key);
extern Pair_828DEED0 *fn_825174B8(Pair_828DEED0 *out, SharedPtr_828DEED0 *a, SharedPtr_828DEED0 *b);
extern void fn_82516FD8(void *list, Pair_828DEED0 *pair);
extern void fn_822315A0(Ctrl_828DEED0 *ctrl);
extern unsigned char fn_8223AAC0(Ctrl_828DEED0 *ctrl);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_828BA568(void *mem, BitReader_828DEED0 *reader);
extern void fn_828BB4F8(SharedPtr_828DEED0 *out, void *obj, unsigned int key);
extern void fn_828AC6A8(void *dst, BitReader_828DEED0 *reader);
extern unsigned int lbl_8202678C;

static __forceinline int BitsLeft(BitReader_828DEED0 *reader)
{
    return fn_828E9DA8(reader) - fn_828E9D90(reader);
}

static __forceinline unsigned int ReadBits32(BitReader_828DEED0 *reader, int bits)
{
    if (BitsLeft(reader) >= bits) {
        return fn_828E9FF8(reader, bits);
    }
    return 0;
}

static __forceinline unsigned __int64 ReadBits64(BitReader_828DEED0 *reader, int bits)
{
    if (BitsLeft(reader) >= bits) {
        return fn_828EA0D0(reader, bits);
    }
    return 0;
}

static __forceinline void ReadBytes(BitReader_828DEED0 *reader, void *out, int bytes)
{
    if (BitsLeft(reader) >= bytes * 8) {
        fn_828EA180(reader, out, bytes);
    }
}

void fn_828DEED0(Packet_828DEED0 *pkt, BitReader_828DEED0 *reader)
{
    unsigned int proto = ReadBits32(reader, 0x20);
    unsigned char valid = (proto == fn_8288A398()->protocol);
    pkt->valid = valid;
    if (valid) {
        void *obj;
        unsigned int count, i;
        SharedPtr_828DEED0 s2;
        SharedPtr_828DEED0 s1;
        SharedPtr_828DEED0 s3;
        Pair_828DEED0 pair2;
        Pair_828DEED0 pair1;

        pkt->f80 = ReadBits64(reader, 0x40);
        pkt->f88 = ReadBits32(reader, 8);
        pkt->f8c = ReadBits32(reader, 8);
        ReadBytes(reader, pkt->f90, 8);
        ReadBytes(reader, pkt->f98, 0x10);
        ReadBytes(reader, pkt->fa8, 0x24);

        obj = fn_828A4ED0(pkt->f88);

        count = ReadBits32(reader, 0x20);
        for (i = 0; i < count; ++i) {
            unsigned int keyA = ReadBits32(reader, 0x20);
            unsigned int keyB = ReadBits32(reader, 0x20);
            if (obj != 0) {
                fn_828C2190(&s1, obj, keyA);
                if (s1.ptr != 0) {
                    fn_828C2248(&s2, s1.ptr, keyB);
                    if (s2.ptr != 0) {
                        Pair_828DEED0 *p = fn_825174B8(&pair1, &s1, &s2);
                        fn_82516FD8(pkt->fd0, p);
                        if (pair1.second.ctrl != 0) {
                            fn_822315A0(pair1.second.ctrl);
                        }
                        if (pair1.first.ctrl != 0) {
                            fn_822315A0(pair1.first.ctrl);
                        }
                    }
                    if (s2.ctrl != 0) {
                        fn_822315A0(s2.ctrl);
                    }
                }
                if (s1.ctrl != 0) {
                    fn_822315A0(s1.ctrl);
                }
            }
        }

        count = ReadBits32(reader, 0x20);
        for (i = 0; i < count; ++i) {
            unsigned int key = ReadBits32(reader, 0x20);
            void *mem = fn_8265C9E0(0x20);
            void *item = (mem != 0) ? fn_828BA568(mem, reader) : 0;
            Ctrl_828DEED0 *memCtrl = (Ctrl_828DEED0 *)fn_8265C9E0(0x10);
            Ctrl_828DEED0 *ctrl;
            if (memCtrl != 0) {
                memCtrl->ptr = item;
                memCtrl->vtable = &lbl_8202678C;
                memCtrl->uses = 1;
                memCtrl->weaks = 1;
                ctrl = memCtrl;
            } else {
                ctrl = 0;
            }
            if (obj != 0) {
                fn_828BB4F8(&s3, obj, key);
                if (s3.ptr != 0) {
                    Ctrl_828DEED0 *c3 = s3.ctrl;
                    void *p3 = s3.ptr;
                    void *p1 = 0;
                    Ctrl_828DEED0 *c1 = 0;
                    if (c3 != 0 && fn_8223AAC0(c3) != 0) {
                        c1 = c3;
                        p1 = p3;
                    }
                    pair2.first.ctrl = c1;
                    pair2.first.ptr = p1;
                    pair2.second.ptr = 0;
                    pair2.second.ctrl = 0;
                    if (ctrl != 0 && fn_8223AAC0(ctrl) != 0) {
                        pair2.second.ctrl = ctrl;
                        pair2.second.ptr = item;
                    }
                    fn_82516FD8(pkt->fe0, &pair2);
                    if (pair2.second.ctrl != 0) {
                        fn_822315A0(pair2.second.ctrl);
                    }
                    if (pair2.first.ctrl != 0) {
                        fn_822315A0(pair2.first.ctrl);
                    }
                }
                if (s3.ctrl != 0) {
                    fn_822315A0(s3.ctrl);
                }
            }
            if (ctrl != 0) {
                fn_822315A0(ctrl);
            }
        }

        fn_828AC6A8(pkt->ff0, reader);
    } else {
        fn_828E9D50(reader, fn_823AA970(reader));
    }
}
