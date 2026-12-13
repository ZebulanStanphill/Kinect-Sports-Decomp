#pragma pack(push, 1)
typedef struct Record_82821728 {
    unsigned int value;
    unsigned char data[10];
} Record_82821728;
#pragma pack(pop)

typedef struct Hdr_82821728 {
    char pad0[0x24];
    unsigned int n24;
    unsigned int n28;
    unsigned int n2c;
    unsigned int n30;
    unsigned int n34;
    unsigned int n38;
    unsigned int n3c;
    unsigned int n40;
    unsigned int n44;
    unsigned int n48;
    char pad4c[0x51 - 0x4c];
    unsigned char n51;
    char pad52[0x54 - 0x52];
    unsigned int f54;
    char pad58[0x5c - 0x58];
    unsigned int f5c;
    char pad60[0x70 - 0x60];
    unsigned int f70;
} Hdr_82821728;
typedef struct Obj_82821728 {
    char pad0[0x1c];
    Hdr_82821728 *hdr;
    unsigned int f20;
    char pad24[0x28 - 0x24];
    unsigned int u28;
    unsigned int u2c;
    unsigned int u30;
    unsigned int u34;
    unsigned int u38;
    unsigned int *u3c;
    unsigned int u40;
    unsigned int u44;
    unsigned int u48;
    unsigned int u4c;
    unsigned int u50;
    unsigned int u54;
    unsigned int u58;
    unsigned int u5c;
    unsigned int u60;
    unsigned int u64;
    char pad68[0x74 - 0x68];
    unsigned int u74;
} Obj_82821728;
extern int fn_82814D10(Obj_82821728 *p);
extern void fn_82820290(unsigned int a, int b, unsigned int *out);
extern void fn_82820EF8(void *p, int n);

void fn_82821728(Obj_82821728 *p, unsigned char param_2, unsigned char param_3)
{
    Hdr_82821728 *h;
    Hdr_82821728 **header = &p->hdr;
    unsigned int address;
    unsigned int base;
    unsigned int v;
    unsigned int q;
    unsigned int *r;
    unsigned int t;
    unsigned int i;
    int off;
    unsigned int out;

    base = p->hdr->f5c;
    if (p->f20 != 0 && param_2 == 0) {
        fn_82820290(p->f20, 1, &out);
        base = out + base;
    }
    p->u30 = base;
    p->u34 = p->hdr->n51 * 0x21 + base;
    if (fn_82814D10(p) != 0 && param_3 == 0) {
        i = 0;
        if (p->hdr->n51 != 0) {
            do {
                q = i * 0x21 + p->u30;
                fn_82820EF8((void *)(q + 0xd), 4);
                fn_82820EF8((void *)q, 4);
                fn_82820EF8((void *)(q + 5), 4);
                fn_82820EF8((void *)(q + 9), 4);
                fn_82820EF8((void *)(q + 0x1d), 4);
                i++;
            } while (i < (*header)->n51);
        }
    }
    if (param_2 != 0) {
        h = p->hdr;
        v = h->f54 + p->u34;
        p->u38 = *(int *)(h->f54 + p->u34);
        r = &p->u38;
        if (fn_82814D10(p) != 0) {
            fn_82820EF8(r, 4);
        }
        t = *r;
        if (t != 0) {
            v = v + 4;
            p->u3c = (unsigned int *)v;
            v = p->hdr->n24 * 4 + v;
            p->u40 = v;
            q = t + v;
        } else {
            q = v + 4;
            p->u40 = 0;
            p->u3c = 0;
        }
        p->u28 = *(int *)q;
        r = &p->u28;
        if (fn_82814D10(p) != 0) {
            fn_82820EF8(r, 4);
        }
        t = *r;
        address = q + 4;
        if (t != 0) {
            p->u2c = address;
            p->u44 = address + t;
        } else {
            p->u2c = 0;
            p->u44 = address;
        }
        h = p->hdr;
        p->u48 = h->f70;
        p->u4c = p->hdr->n2c * 0x14 + p->u48;
        p->u50 = p->hdr->n30 * 4 + p->u4c;
        p->u54 = p->hdr->n3c * 0x14 + p->u50;
        p->u58 = p->hdr->n40 * 4 + p->u54;
        p->u5c = p->hdr->n34 * 0xc + p->u58;
        p->u60 = p->hdr->n38 * 4 + p->u5c;
        p->u64 = p->hdr->n44 * 0xc + p->u60;
        if (fn_82814D10(p) != 0 && param_3 == 0) {
            if (p->u3c != 0) {
                i = 0;
                if (p->hdr->n24 > 0) {
                    do {
                        fn_82820EF8(&p->u3c[i], 4);
                        i++;
                    } while (i < (*header)->n24);
                }
            }
            i = 0;
            if (p->hdr->n28 > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(off + p->u44), 4);
                    fn_82820EF8((void *)(off + p->u44 + 0xc), 1);
                    fn_82820EF8((void *)(off + p->u44 + 0x8), 4);
                    fn_82820EF8((void *)(off + p->u44 + 0x4), 4);
                    i++;
                    off += 14;
                } while (i < (*header)->n28);
            }
            i = 0;
            if (p->hdr->n2c > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u48 + off), 4);
                    fn_82820EF8((void *)(p->u48 + off + 0xc), 4);
                    fn_82820EF8((void *)(p->u48 + off + 0x4), 4);
                    fn_82820EF8((void *)(p->u48 + off + 0x10), 4);
                    fn_82820EF8((void *)(p->u48 + off + 0x8), 4);
                    i++;
                    off += 20;
                } while (i < (*header)->n2c);
            }
            i = 0;
            if (p->hdr->n30 > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u4c + off), 4);
                    i++;
                    off += 4;
                } while (i < (*header)->n30);
            }
            i = 0;
            if (p->hdr->n3c > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u50 + off), 4);
                    fn_82820EF8((void *)(p->u50 + off + 0xc), 4);
                    fn_82820EF8((void *)(p->u50 + off + 0x4), 4);
                    fn_82820EF8((void *)(p->u50 + off + 0x10), 4);
                    fn_82820EF8((void *)(p->u50 + off + 0x8), 4);
                    i++;
                    off += 20;
                } while (i < (*header)->n3c);
            }
            i = 0;
            if (p->hdr->n40 > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u54 + off), 4);
                    i++;
                    off += 4;
                } while (i < (*header)->n40);
            }
            i = 0;
            if (p->hdr->n34 > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u58 + off), 4);
                    fn_82820EF8((void *)(p->u58 + off + 0x4), 4);
                    fn_82820EF8((void *)(p->u58 + off + 0x8), 4);
                    i++;
                    off += 12;
                } while (i < (*header)->n34);
            }
            i = 0;
            if (p->hdr->n38 > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u5c + off), 4);
                    i++;
                    off += 4;
                } while (i < (*header)->n38);
            }
            i = 0;
            if (p->hdr->n44 > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u60 + off), 4);
                    fn_82820EF8((void *)(p->u60 + off + 0x4), 4);
                    fn_82820EF8((void *)(p->u60 + off + 0x8), 4);
                    i++;
                    off += 12;
                } while (i < (*header)->n44);
            }
            i = 0;
            if (p->hdr->n48 > 0) {
                off = 0;
                do {
                    fn_82820EF8((void *)(p->u64 + off), 4);
                    i++;
                    off += 4;
                } while (i < (*header)->n48);
            }
        }
        i = 0;
        p->u74 = 0;
        if (p->hdr->n51 != 0) {
            off = 0;
            do {
                v = *(int *)(p->u30 + off + 5);
                if (v != 0) {
                    Record_82821728 *records = (Record_82821728 *)p->u44;
                    /* Nonzero record IDs are one-based. */
                    p->u74 = records[v - 1].value;
                    return;
                }
                i++;
                off += 0x21;
            } while (i < (*header)->n51);
        }
    }
}
