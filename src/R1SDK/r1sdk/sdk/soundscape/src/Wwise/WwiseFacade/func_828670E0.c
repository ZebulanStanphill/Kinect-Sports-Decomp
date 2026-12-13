extern int fn_82FE7D88(void);
extern void fn_82230110(void *s, const char *p);
extern void *fn_8223B688(void *dst, void *src);
extern void fn_82230300(void *s, int built, int newsize);
extern void *fn_82868378(void);
extern void fn_8286DA10(void *log, void *msg, int result);

int fn_828670E0(void)
{
    int result;
    char a[32];
    char e[40];

    result = fn_82FE7D88();
    if (result != 1) {
        fn_82230110(a, "AK::SoundEngine::StopOutputCapture( )");
        fn_8286DA10(fn_82868378(), fn_8223B688(e, a), result);
        fn_82230300(a, 1, 0);
        return 0xa00a0000;
    }
    return 0x200a0000;
}
