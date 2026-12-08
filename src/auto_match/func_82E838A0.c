extern int fn_82F02410(int a, int b, int c);

#define F_INT(p, off) (*(int *)((char *)(p) + (off)))
#define F_UINT(p, off) (*(unsigned int *)((char *)(p) + (off)))

void fn_82E838A0(char *p)
{
    int s = F_INT(p, 0xaf0);

    if (s == 2 && F_INT(p, 0x7b38) == 0) {
        fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x89c) == 1, 1);
        return;
    }

    if (F_UINT(p, 0x614) > 12) {
        if (F_INT(p, 0x8a0) != 0 && s != 2) {
            fn_82F02410(F_INT(p, 0x1ebc), 1, 4);
        }
        switch (F_UINT(p, 0x89c)) {
        case 0:
            fn_82F02410(F_INT(p, 0x1ebc), 0, 3);
            if (F_INT(p, 0x8a0) == 0 && F_INT(p, 0xaf0) != 2) {
                fn_82F02410(F_INT(p, 0x1ebc), 0, 1);
            }
            break;
        case 1:
            fn_82F02410(F_INT(p, 0x1ebc), 1, 2);
            break;
        case 3:
            fn_82F02410(F_INT(p, 0x1ebc), 1, 1);
            break;
        case 2:
            fn_82F02410(F_INT(p, 0x1ebc), 1, 3);
            break;
        }
    } else {
        if (F_INT(p, 0x8a0) != 0 && s != 2) {
            fn_82F02410(F_INT(p, 0x1ebc), 1, 4);
        }
        switch (F_UINT(p, 0x89c)) {
        case 1:
            fn_82F02410(F_INT(p, 0x1ebc), 1, 1);
            break;
        case 0:
            fn_82F02410(F_INT(p, 0x1ebc), 1, 2);
            break;
        case 2:
            fn_82F02410(F_INT(p, 0x1ebc), 1, 3);
            break;
        case 3:
            fn_82F02410(F_INT(p, 0x1ebc), 0, 3);
            if (F_INT(p, 0x8a0) == 0 && F_INT(p, 0xaf0) != 2) {
                fn_82F02410(F_INT(p, 0x1ebc), 0, 1);
            }
            break;
        }
    }

    if (F_INT(p, 0x8a0) != 0) {
        if (F_INT(p, 0x7b38) != 0) {
            if (F_INT(p, 0x8a4) != 0) {
                if (F_INT(p, 0x8a8) != 0) {
                    fn_82F02410(F_INT(p, 0x1ebc), 1, 1);
                    fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8b4), 6);
                    fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8b8), 6);
                    fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8bc), 6);
                    fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8c0), 6);
                } else {
                    fn_82F02410(F_INT(p, 0x1ebc), 0, 2);
                    fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8b4), 6);
                    fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8b8), 6);
                }
            } else {
                fn_82F02410(F_INT(p, 0x1ebc), 1, 2);
                fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8bc), 6);
                fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8c0), 6);
            }
        } else {
            fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8ac), 6);
            fn_82F02410(F_INT(p, 0x1ebc), F_INT(p, 0x8b0), 6);
        }
    }
}
