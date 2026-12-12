typedef struct Info_82AAFB78 Info_82AAFB78;

typedef void Handler_82AAFB78(unsigned int **src, unsigned int version, int arg, Info_82AAFB78 *info,
                              unsigned int **dst);

typedef struct {
    int arg;
    Handler_82AAFB78 *fn;
} Entry_82AAFB78;
extern Entry_82AAFB78 lbl_83223550[];

extern Handler_82AAFB78 fn_82AACAB8;
extern Handler_82AAFB78 fn_82AAD610;
extern Handler_82AAFB78 fn_82AADA98;
extern Handler_82AAFB78 fn_82AADF50;
extern Handler_82AAFB78 fn_82AAE120;
extern Handler_82AAFB78 fn_82AAE2B0;
extern Handler_82AAFB78 fn_82AAE4A0;
extern Handler_82AAFB78 fn_82AAEAC0;
extern Handler_82AAFB78 fn_82AAF1E8;
extern Handler_82AAFB78 fn_82AAF3D0;
extern Handler_82AAFB78 fn_82AAF610;
extern Handler_82AAFB78 fn_82AAF4B0;
extern Handler_82AAFB78 fn_82AAF9C8;
extern Handler_82AAFB78 fn_82AACB10;
extern Handler_82AAFB78 fn_82AAEEB8;
extern Handler_82AAFB78 fn_82AAE830;

static __forceinline void SetHandler(int op, int arg, Handler_82AAFB78 *fn)
{
    lbl_83223550[op].arg = arg;
    lbl_83223550[op].fn = fn;
}

void fn_82AAFB78(void)
{
    SetHandler(0, 75, fn_82AACAB8);
    SetHandler(1, 71, fn_82AAD610);
    SetHandler(2, 3, fn_82AAD610);
    SetHandler(3, 91, fn_82AAD610);
    SetHandler(4, 64, fn_82AAD610);
    SetHandler(5, 73, fn_82AAD610);
    SetHandler(6, 81, fn_82AAD610);
    SetHandler(7, 85, fn_82AAD610);
    SetHandler(8, 34, fn_82AAD610);
    SetHandler(9, 35, fn_82AAD610);
    SetHandler(10, 68, fn_82AAD610);
    SetHandler(11, 65, fn_82AAD610);
    SetHandler(12, 86, fn_82AACAB8);
    SetHandler(13, 86, fn_82AACAB8);
    SetHandler(14, 45, fn_82AAD610);
    SetHandler(15, 60, fn_82AAD610);
    SetHandler(16, 57, fn_82AACAB8);
    SetHandler(17, 36, fn_82AACAB8);
    SetHandler(18, 63, fn_82AAD610);
    SetHandler(19, 49, fn_82AAD610);
    SetHandler(20, 69, fn_82AAD610);
    SetHandler(21, 69, fn_82AAD610);
    SetHandler(22, 69, fn_82AAD610);
    SetHandler(23, 69, fn_82AAD610);
    SetHandler(24, 69, fn_82AAD610);
    SetHandler(25, 8, fn_82AADA98);
    SetHandler(26, 9, fn_82AADA98);
    SetHandler(27, 62, fn_82AADA98);
    SetHandler(28, 0, fn_82AADA98);
    SetHandler(29, 42, fn_82AADA98);
    SetHandler(30, 50, fn_82AADA98);
    SetHandler(31, 22, fn_82AACAB8);
    SetHandler(32, 78, fn_82AAD610);
    SetHandler(33, 19, fn_82AAD610);
    SetHandler(34, 87, fn_82AACAB8);
    SetHandler(35, 1, fn_82AAD610);
    SetHandler(36, 76, fn_82AAD610);
    SetHandler(37, 89, fn_82AAD610);
    SetHandler(38, 62, fn_82AADA98);
    SetHandler(39, 42, fn_82AADA98);
    SetHandler(40, 53, fn_82AADA98);
    SetHandler(41, 52, fn_82AADF50);
    SetHandler(42, 39, fn_82AADA98);
    SetHandler(43, 41, fn_82AADA98);
    SetHandler(44, 6, fn_82AADA98);
    SetHandler(45, 7, fn_82AADF50);
    SetHandler(46, 0, fn_82AACAB8);
    SetHandler(47, 28, fn_82AACAB8);
    SetHandler(48, 28, fn_82AACAB8);

    /* Opcodes 49 through 63 have no registrations. */
    SetHandler(64, 71, fn_82AAE120);
    SetHandler(65, 55, fn_82AAE2B0);
    SetHandler(66, 93, fn_82AAE4A0);
    SetHandler(67, 33, fn_82AAEAC0);
    SetHandler(68, 33, fn_82AAEAC0);
    SetHandler(69, 93, fn_82AAF1E8);
    SetHandler(70, 93, fn_82AAF1E8);
    SetHandler(71, 34, fn_82AAF3D0);
    SetHandler(72, 34, fn_82AAF610);
    SetHandler(73, 34, fn_82AAF4B0);
    SetHandler(74, 34, fn_82AAF610);
    SetHandler(75, 0, fn_82AACAB8);
    SetHandler(76, 34, fn_82AAF610);
    SetHandler(77, 34, fn_82AAF610);
    SetHandler(78, 46, fn_82AAD610);
    SetHandler(79, 61, fn_82AAD610);
    SetHandler(80, 13, fn_82AAD610);
    SetHandler(81, 28, fn_82AACAB8);
    SetHandler(82, 93, fn_82AAF1E8);
    SetHandler(83, 34, fn_82AAF9C8);
    SetHandler(84, 34, fn_82AAF610);
    SetHandler(85, 34, fn_82AAF9C8);
    SetHandler(86, 34, fn_82AAF610);
    SetHandler(87, 71, fn_82AACB10);
    SetHandler(88, 13, fn_82AAD610);
    SetHandler(89, 33, fn_82AAEEB8);
    SetHandler(90, 33, fn_82AAD610);
    SetHandler(91, 37, fn_82AAD610);
    SetHandler(92, 38, fn_82AAD610);
    SetHandler(93, 95, fn_82AAE830);
    SetHandler(94, 86, fn_82AADF50);
    SetHandler(95, 94, fn_82AAE830);
    SetHandler(96, 7, fn_82AADA98);
}
