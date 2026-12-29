extern void fn_82E8CD90(void *, int);
extern void fn_82E8D0A8(void *, int);
extern void fn_82E8D3A8(void *);
extern void fn_82E8E390(void *);
extern void fn_82EFE7C0(void *);
extern void fn_82F04DC0(void *);
extern void fn_82F04E20(void *, int);
extern double fn_82F65E20(double);
extern int __iob_func(void);
extern unsigned int lbl_83248E5C;

#define F_(T, o) (*(T *)((char *)p + (o)))

void fn_82E8E7A8(void *p, int mode, int a2, int a3, int ok, int *out6, int *out7, int *out8, int a9)
{

    int *bin;
    int cnt;
    int sum;
    unsigned *stream;
    unsigned used;
    double score;
    unsigned int bytesWritten;

    F_(int, 0xaf0) = mode;
    F_(int, 0x2a0) = a2;
    F_(int, 0x2a4) = a2;
    F_(int, 0x618) = a9;
    F_(int, 0x590) = a3;
    F_(unsigned int, 0x1f78) = (ok == 0);
    if (F_(int, 0x8e0) != 0) {
        if (F_(int, 0x6d54) == 0 || F_(int, 0x7b38) == 0 || F_(int, 0x6de8) != 1) {
            F_(int, 0x8d8) = F_(int, 0x8dc);
        } else {
            F_(int, 0x8d8) = F_(int, 0x2d4) * 4 + F_(int, 0x8dc);
        }
    }
    if (mode == 0 || mode == 4) {
        fn_82E8E390(p);
    } else if (mode == 1) {
        fn_82E8CD90(p, ok);
    } else if (mode == 2) {
        fn_82E8D0A8(p, ok);
    }
    *out7 = F_(int, 0x1be4);
    if (F_(int, 0xaf0) != 0 && (F_(int, 0x1be8) = F_(int, 0x1be4), F_(int, 0x1be4) != 0) && ok != 0) {
        int useAlternateBuffers;
        F_(int, 0xaf0) = F_(int, 0xaf0) == 2 ? 4 : 0;
        if (F_(int, 0x7b38) != 0) {
            fn_82F04E20(p, 1);
        } else if (F_(int, 0x8a0) != 0) {
            fn_82F04DC0(p);
        }
        fn_82E8D3A8(p);
        useAlternateBuffers = F_(int, 0x6d54) != 0 && F_(int, 0x7b38) != 0 && F_(int, 0x6de8) == 1;
        if (useAlternateBuffers) {
            F_(int, 0x8f0) = F_(int, 0x8f8);
            F_(int, 0x8e8) = F_(int, 0x8fc);
        }
        if (F_(int, 0x1dac) == 0 && F_(int, 0xaf0) == 0) {
            score = F_(double, 0x1f68);
            if (F_(int, 0x4f20) != 0) {
                if (F_(double, 0x2b0) < score) {
                    F_(double, 0x2b0) = score;
                    F_(int, 0x2a0) = F_(int, 0x1f5c);
                    F_(int, 0x2a4) = F_(int, 0x1f5c);
                    F_(int, 0x590) = F_(int, 0x1f60);
                }
            } else {
                F_(double, 0x2b0) = score;
                F_(int, 0x2a0) = F_(int, 0x1f5c);
                F_(int, 0x2a4) = F_(int, 0x1f5c);
                F_(int, 0x590) = F_(int, 0x1f60);
                fn_82EFE7C0(p);
            }
        }
        fn_82E8E390(p);
    }
    *out6 = F_(int, 0xaf0);
    bytesWritten = ((0x27 - *(unsigned int *)(F_(int, 0x1ebc) + 0x10)) >> 3) + *(int *)(F_(int, 0x1ebc) + 4);
    *out8 = bytesWritten;
    if (F_(int, 0x6f98) != 0) {
        if (lbl_83248E5C == 0) {
            lbl_83248E5C = 0;
            lbl_83248E5C = __iob_func();
            lbl_83248E5C = lbl_83248E5C + 0x40;
        }
        F_(int, 0x75d0) = F_(int, 0x75cc) + F_(int, 0x75d0);
        F_(int, 0x75d8) = F_(int, 0x75d4) + F_(int, 0x75d8);
        F_(int, 0x75c8) = F_(int, 0x75c4) + F_(int, 0x75c8);
        F_(int, 0x75e0) = F_(int, 0x75dc) + F_(int, 0x75e0);
        if (F_(int, 0x75c4) != 0) {
            double x;
            bin = &F_(int, 0x7004);
            cnt = 0x49;
            do {
                int nonzero;
                x = (double)*bin / (double)F_(int, 0x75c4);
                nonzero = x != 0.0;
                if (nonzero) {
                    fn_82F65E20(x);
                    fn_82F65E20(2.0);
                }
                cnt--;
                bin++;
            } while (cnt != 0);
        }
        for (cnt = 0; cnt < 75; cnt++)
            (&F_(int, 0x72e4))[cnt] += (&F_(int, 0x7004))[cnt];
        stream = F_(unsigned *, 0x1ebc);
        if (stream[4] == 32) {
            used = stream[1] << 3;
        } else {
            used = ((stream[1] & 0xfffffffc) + 4) * 8 - stream[4];
        }
        sum = F_(int, 0x6fcc) + F_(int, 0x6fd0) + F_(int, 0x6fd4) + F_(int, 0x6fdc);
        F_(int, 0x75f4) = F_(int, 0x75f4) + used;
        F_(int, 0x6fc8) = sum;
        F_(int, 0x6fac) = F_(int, 0x6f9c) + F_(int, 0x6fac);
        F_(int, 0x6fb0) = F_(int, 0x6fa0) + F_(int, 0x6fb0);
        F_(int, 0x6fb4) = F_(int, 0x6fa4) + F_(int, 0x6fb4);
        F_(int, 0x6fb8) = F_(int, 0x6fa8) + F_(int, 0x6fb8);
        F_(int, 0x6fe4) = F_(int, 0x6fc0) + F_(int, 0x6fe4);
        F_(int, 0x6fe8) = F_(int, 0x6fc4) + F_(int, 0x6fe8);
        F_(int, 0x6fe0) = F_(int, 0x6fbc) + F_(int, 0x6fe0);
        F_(int, 0x6fec) = F_(int, 0x6fc8) + F_(int, 0x6fec);
        F_(int, 0x6ff0) = F_(int, 0x6fcc) + F_(int, 0x6ff0);
        F_(int, 0x6ff4) = F_(int, 0x6fd0) + F_(int, 0x6ff4);
        F_(int, 0x6ff8) = F_(int, 0x6fd4) + F_(int, 0x6ff8);
        F_(int, 0x7000) = F_(int, 0x6fdc) + F_(int, 0x7000);
        F_(int, 0x6ffc) = F_(int, 0x6fd8) + F_(int, 0x6ffc);
        F_(int, 0x75e8) = F_(int, 0x75e4) + F_(int, 0x75e8);
        F_(int, 0x75f0) = F_(int, 0x75ec) + F_(int, 0x75f0);
    }
}
