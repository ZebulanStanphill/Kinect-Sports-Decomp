typedef struct State_82F0F9A0 {
    unsigned char pad0000[0x2d0];
    int f2d0; /* 0x2d0 */
    int pad2d4;
    int f2d8; /* 0x2d8 */
    unsigned char pad02dc[0x588 - 0x2dc];
    int f588; /* 0x588 */
    unsigned char pad058c[0x658 - 0x58c];
    unsigned int f658; /* 0x658 */
    unsigned char pad065c[0x89c - 0x65c];
    int f89c; /* 0x89c */
    unsigned char pad08a0[0x924 - 0x8a0];
    int f924; /* 0x924 */
    unsigned char pad0928[0x9f0 - 0x928];
    unsigned short *f9f0; /* 0x9f0 */
    int pad9f4;
    unsigned short *f9f8; /* 0x9f8 */
    int pad9fc;
    int fa00; /* 0xa00 */
    unsigned char pad0a04[0xaf0 - 0xa04];
    int faf0; /* 0xaf0 */
    unsigned char pad0af4[0xb20 - 0xaf4];
    int fb20; /* 0xb20 */
    int fb24; /* 0xb24 */
    unsigned char pad0b28[0xb90 - 0xb28];
    double fb90[2]; /* 0xb90 */
    unsigned char pad0ba0[0xc28 - 0xba0];
    int fc28; /* 0xc28 */
    int fc2c; /* 0xc2c */
    int fc30; /* 0xc30 */
    int fc34; /* 0xc34 */
    unsigned char pad0c38[0xdb8 - 0xc38];
    int fdb8; /* 0xdb8 */
    int fdbc; /* 0xdbc */
    unsigned char pad0dc0[0x1c18 - 0xdc0];
    int *f1c18; /* 0x1c18 */
    unsigned char pad1c1c[0x1e54 - 0x1c1c];
    int f1e54; /* 0x1e54 */
    unsigned char pad1e58[0x1ec4 - 0x1e58];
    int f1ec4; /* 0x1ec4 */
    unsigned char pad1ec8[0x1ff8 - 0x1ec8];
    void *f1ff8; /* 0x1ff8 */
    unsigned char pad1ffc[0x4a94 - 0x1ffc];
    int f4a94; /* 0x4a94 */
    int f4a98; /* 0x4a98 */
    int f4a9c; /* 0x4a9c */
    unsigned char pad4aa0[0x4c00 - 0x4aa0];
    int f4c00; /* 0x4c00 */
    unsigned char pad4c04[0x4c10 - 0x4c04];
    int f4c10; /* 0x4c10 */
    unsigned char pad4c14[0x5210 - 0x4c14];
    double f5210[2]; /* 0x5210 */
    unsigned char pad5220[0x6d54 - 0x5220];
    int f6d54; /* 0x6d54 */
    unsigned char pad6d58[0x6f0c - 0x6d58];
    int f6f0c; /* 0x6f0c */
    int f6f10; /* 0x6f10 */
    unsigned char pad6f14[0x7b38 - 0x6f14];
    int f7b38; /* 0x7b38 */
} State_82F0F9A0;

extern void fn_82BA02A8(State_82F0F9A0 *, int, int, int, int, int, int);
extern void fn_82BA02A8_2(State_82F0F9A0 *, int, int, int, int, int, int);
extern void fn_82BA02A8_3(State_82F0F9A0 *, int, int, int, int, int, int);
extern void fn_82BA02A8_4(State_82F0F9A0 *, int, int, int, int, int, int);
extern void fn_82E854B8(State_82F0F9A0 *, int);
extern void fn_82ED9BB0(void);
extern void fn_82F07788(State_82F0F9A0 *, int);
extern void fn_82F0E340(State_82F0F9A0 *, void *);
extern void fn_82F0EB98(State_82F0F9A0 *, void *);
extern void fn_82F0EC20(State_82F0F9A0 *, void *);
extern void fn_82F0EFB8(State_82F0F9A0 *, void *);
extern void fn_82F0F218(State_82F0F9A0 *, void *);
extern void fn_82F0F4E8(State_82F0F9A0 *, void *);
extern void fn_82F0F590(State_82F0F9A0 *, void *);
extern void fn_82F0F590_2(State_82F0F9A0 *, void *);
extern void fn_82F0F630(State_82F0F9A0 *, void *);
extern void fn_82F0F6C0(State_82F0F9A0 *, void *);
extern void fn_82F15360(int *, int, int);
extern void fn_82F42078(State_82F0F9A0 *, int, int);
extern void fn_82F42108(State_82F0F9A0 *, int, int);
extern void fn_82F42300(State_82F0F9A0 *, int, int);
extern void fn_82F447B0(State_82F0F9A0 *, int, int);

void fn_82F0F9A0(State_82F0F9A0 *self, int mode)
{
    self->f1ec4 = mode;
    self->f1ff8 = (void *)fn_82ED9BB0;
    if (self->f658 == 1) {
        switch (mode) {
        case 6: {
            int b = self->fc34;
            int a = self->fc30;
            if (self->f6d54 != 0) {
                if (self->f7b38 != 0) {
                    fn_82F42300(self, a, b);
                } else {
                    fn_82F42108(self, a, b);
                }
            } else {
                fn_82F447B0(self, a, b);
            }
        } break;
        case 7:
            fn_82F42078(self, self->fc30, self->fc34);
            break;
        case 8:
            if (self->fb24 == 0) {
                fn_82F07788(self, (self->f2d0 + 4) * 4);
            }
            break;
        case 1:
            if (self->faf0 != 0 && self->faf0 != 4) {
                int v;
                self->f6f10 = self->f6f0c;
                fn_82F15360(self->f1c18, self->f588, 0);
                v = (self->f89c == 2 || self->f89c == 3) ? 1 : 0;
                self->fa00 = v;
                self->f1c18[9] = v;
            }
            if ((self->faf0 == 0 || self->faf0 == 4) && (self->f924 & 1) != 0) {
                int i;
                for (i = 0; i < self->f2d8 * 4; i++) {
                    self->f9f0[i] = 0x4000;
                }
                for (i = 0; i < self->f2d8; i++) {
                    self->f9f8[i] = 0x4000;
                }
            }
            fn_82F0E340(self, &self->fb20);
            self->f4c10 = self->fdbc;
            break;
        case 23:
            fn_82F0F6C0(self, &self->fb20);
            break;
        case 9:
            fn_82F0F590(self, &self->fb20);
            self->f4c00 = self->fdb8;
            break;
        case 10:
            fn_82F0F590_2(self, &self->fb20);
            self->f4c00 = self->fdb8;
            break;
        case 11:
            self->f5210[0] = self->fb90[0];
            self->f5210[1] = self->fb90[1];
            self->f4c00 = self->fdb8;
            break;
        case 18:
            fn_82BA02A8(self, self->fc28, self->fc2c, self->f4a94, self->f4a98, self->f4a9c, self->f1e54);
            break;
        case 19:
            fn_82BA02A8_2(self, self->fc28, self->fc2c, self->f4a94, self->f4a98, self->f4a9c, self->f1e54);
            break;
        case 20:
            fn_82BA02A8_3(self, self->fc28, self->fc2c, self->f4a94, self->f4a98, self->f4a9c, self->f1e54);
            break;
        case 21:
            fn_82BA02A8_4(self, self->fc28, self->fc2c, self->f4a94, self->f4a98, self->f4a9c, self->f1e54);
            break;
        case 13:
            fn_82F0EB98(self, &self->fb20);
            break;
        case 14:
            fn_82F0EC20(self, &self->fb20);
            break;
        case 15:
            fn_82F0EFB8(self, &self->fb20);
            break;
        case 16:
            fn_82F0F218(self, &self->fb20);
            break;
        case 17:
            fn_82F0F4E8(self, &self->fb20);
            break;
        case 22:
            fn_82F0F630(self, &self->fb20);
            break;
        }
    }
    if (self->f1ec4 == 23 && self->f6d54 != 0 && self->f7b38 == 0) {
        fn_82E854B8(self, 0);
    }
}
