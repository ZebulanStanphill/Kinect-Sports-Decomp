#define F(T, o) (*(T *)((char *)p + (o)))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82E8D6A0(char *p);
extern void fn_82EFEBA0(char *p);
extern void fn_82EFE758(char *p);
extern void fn_82E826C8(char *p, int a, int b);
extern void fn_82E8ECF8(char *p, int type, int qp, int x590, int one, int *outType, int *outFlag, void *info,
                        int x618, int last);
extern void fn_82E8EF60(char *p, int a);
extern void fn_82E8D470(char *p);
extern void fn_82F180E0(char *p);
extern void fn_82E8E390(char *p);
extern void fn_82E8FE90(char *p);
extern void fn_82F000C0(char *p);

void fn_82E90418(char *p)
{
    int savedQp = F(int, 0x2a4);
    int saved590 = F(int, 0x590);
    int flag = 0;
    int type;
    int info[3];
    int limit;

    fn_82E8D6A0(p);
    if (F(int, 0x1f58) == 0 || F(int, 0xaf0) != 2) {
        if (F(int, 0xaf0) == 1) {
            fn_82EFEBA0(p);
        } else if (F(int, 0xaf0) == 2) {
            fn_82EFE758(p);
        }
        if (F(int, 0xaf4) == 0 || F(int, 0xaf4) == 1 || F(int, 0xaf8) == 0 || F(int, 0xaf8) == 1) {
            F(int, 0x6e08) = F(int, 0x84c);
        }
        do {
            F(int, 0x1a50) = 1;
            F(int, 0xaf0) = F(int, 0xaf4);
            F(int, 0x4f24) = F(int, 0x4f28);
            if (F(int, 0xaf4) == 0) {
                if (F(int, 0x7660) != 0 && F(__int64, 0x2e0) == 1 && F(int, 0x1db0) == 2) {
                    int ref = *(int *)(F(char *, 0x7664) + 0x1c);
                    if (F(int, 0x2a0) <= ref - 4 || F(int, 0x2a0) >= ref + 4) {
                        F(int, 0x76c4) = 1;
                        F(int, 0x2a0) = (F(int, 0x2a0) + ref) / 2;
                    }
                }
                if ((F(int, 0x76c8) != 0 || F(int, 0x844) != 0 || F(int, 0x7808) != 0) &&
                    (F(int, 0x7800) != 0 || F(int, 0x7804) != 0)) {
                    fn_82E826C8(p, 0, F(int, 0x2a0));
                }
                limit = MIN(F(int, 0x1f44), F(int, 0x1f10));
                fn_82E8ECF8(p, F(int, 0xaf0), F(int, 0x2a0), F(int, 0x590), 1, &type, &flag, info,
                            F(int, 0x618), 0);
                while ((int)((((unsigned int)(39 - *(int *)(F(char *, 0x1ebc) + 0x10)) >> 3) +
                              *(int *)(F(char *, 0x1ebc) + 4))
                             << 3) +
                           F(int, 0x1ec8) >
                       limit) {
                    if (F(int, 0x2a0) >= MIN(30, F(int, 0x1ee8) + 14)) {
                        break;
                    }
                    fn_82E8EF60(p, 1);
                    fn_82E8D470(p);
                    F(int, 0x2a0) += 4;
                    F(int, 0x2a0) = MAX(F(int, 0x2a0), F(int, 0x1efc));
                    F(int, 0x2a0) = MIN(F(int, 0x2a0), MIN(30, F(int, 0x1ee8) + 14));
                    fn_82E8ECF8(p, F(int, 0xaf0), F(int, 0x2a0), F(int, 0x590), 1, &type, &flag, info,
                                F(int, 0x618), 0);
                }
            } else {
                if (F(int, 0x7660) != 0 && F(int, 0x1db0) == 2) {
                    if (*F(char **, 0x766c) != 0 && F(__int64, 0x2e0) >= *(int *)(*F(char **, 0x766c) + 8)) {
                        F(char *, 0x766c) = *F(char **, 0x766c);
                    }
                }
                if ((F(int, 0x76c8) != 0 || F(int, 0x844) != 0 || F(int, 0x7808) != 0) &&
                    (F(int, 0x7800) != 0 || F(int, 0x7804) != 0)) {
                    fn_82E826C8(p, 1, 0);
                }
                fn_82E8ECF8(p, F(int, 0xaf0), F(int, 0x2a4), F(int, 0x590), 1, &type, &flag, info,
                            F(int, 0x618), 0);
                F(int, 0xaf4) = type;
                if (F(int, 0x7660) != 0 && flag != 0 && F(int, 0xaf0) == 0) {
                    fn_82E8EF60(p, 1);
                    fn_82E8D470(p);
                    if (F(int, 0x7660) != 0) {
                        fn_82F180E0(p);
                    }
                    fn_82E8E390(p);
                }
            }
            F(int, 0xaf0) = F(int, 0xaf8);
            F(int, 0x4f24) = F(int, 0xaf4);
            fn_82E8ECF8(p, F(int, 0xaf8), F(int, 0x2a4), F(int, 0x590), 1, &type, &flag, info, F(int, 0x618),
                        1);
            F(int, 0xaf8) = type;
            if (F(int, 0x1a50) == 0 && F(int, 0x2a0) < 30 && F(int, 0x2a4) < 30) {
                fn_82E8FE90(p);
            } else {
                if (F(int, 0x1a68) != 0 && F(int, 0x1a6c) != 0) {
                    F(int, 0x1a64) = 0;
                }
                F(int, 0x1a6c) = 1;
                F(int, 0x1a60) = 0;
                F(int, 0x1a58) = 0;
                F(int, 0x1a68) = 1;
                memset(F(void *, 0x1a5c), 0, F(int, 0x2d4) * 4);
            }
        } while (F(int, 0x1a50) == 0 && F(int, 0x2a0) < 30 && F(int, 0x2a4) < 30);
        fn_82F000C0(p);
    }
    if (F(int, 0x1f58) != 0) {
        fn_82E8EF60(p, 1);
        F(int, 0x1fec) = 1;
    } else {
        fn_82E8EF60(p, 0);
        F(int, 0x1fec) = 0;
        if (F(int, 0x84c) > 0 && F(int, 0xaf0) != 2 && F(int, 0xaf0) != 4) {
            memcpy(F(void *, 0x990), F(void *, 0x1ea8), (F(int, 0x2d4) + 2) * F(int, 0x2d0) * 16);
        }
    }
    if (F(int, 0xaf0) == 2 || F(int, 0xaf0) == 4) {
        F(int, 0x2a4) = savedQp;
        F(int, 0x590) = saved590;
    }
}
