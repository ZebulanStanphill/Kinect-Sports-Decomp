typedef struct String {
    char storage[0x20];
} String;

typedef void *(*PluginCreate)(void *allocator);
typedef void *(*PluginParams)(void *allocator);

extern String *fn_82230110(String *string, const char *text);
extern void fn_82230300(String *string, int built, unsigned int size);
extern String *fn_8223B688(String *result, const String *source);
extern void *fn_82868378(void);
extern void fn_8286DA10(void *logger, String *message, int result);
extern int fn_82FE6618(int type, unsigned int company, unsigned int plugin, PluginCreate create,
                       PluginParams params);
extern void *fn_82F97E20(void *allocator);
extern void *fn_82F986D0(void *allocator);
extern void *fn_82F98E30(void *allocator);
extern void *fn_82F99428(void *allocator);
extern void *fn_82F9A2B0(void *allocator);
extern void *fn_82F9AB70(void *allocator);
extern void *fn_82FA4960(void *allocator);
extern void *fn_82FA4DE0(void *allocator);
extern void *fn_82FBA2F8(void *allocator);
extern void *fn_82FBA810(void *allocator);
extern void *fn_82FBBC28(void *allocator);
extern void *fn_82FBC708(void *allocator);
extern void *fn_82FC8F80(void *allocator);
extern void *fn_82FC9820(void *allocator);
extern void *fn_82FDA5D0(void *allocator);
extern void *fn_82FDAAE8(void *allocator);
extern void *fn_82FE2A38(void *allocator);
extern void *fn_82FE3A88(void *allocator);
extern void *fn_82FE64A8(void *allocator);
extern void *fn_82FE6450(void *allocator);
extern void *fn_83056908(void *allocator);
extern void *fn_83057028(void *allocator);

unsigned int fn_82866B38(void)
{
    String compressorMessage;
    String expanderMessage;
    String matrixReverbMessage;
    String parametricEqMessage;
    String peakLimiterMessage;
    String reverbMessage;
    String reverbLiteMessage;
    String roomVerbMessage;
    String silenceMessage;
    String mcdspMl1Message;
    String delayMessage;
    int result;

    result = fn_82FE6618(3, 0, 0x6c, fn_82F97E20, fn_82F986D0);
    if (result != 1) {
        String report;
        fn_82230110(&compressorMessage, "RegisterPlugin( AKEFFECTID_COMPRESSOR, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &compressorMessage), result);
        fn_82230300(&compressorMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x6a, fn_82F98E30, fn_82F99428);
    if (result != 1) {
        String report;
        fn_82230110(&delayMessage, "RegisterPlugin( AKEFFECTID_DELAY, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &delayMessage), result);
        fn_82230300(&delayMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x6d, fn_82F9A2B0, fn_82F9AB70);
    if (result != 1) {
        String report;
        fn_82230110(&expanderMessage, "RegisterPlugin( AKEFFECTID_EXPANDER, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &expanderMessage), result);
        fn_82230300(&expanderMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x73, fn_82FA4960, fn_82FA4DE0);
    if (result != 1) {
        String report;
        fn_82230110(&matrixReverbMessage, "RegisterPlugin( AKEFFECTID_MATRIXREVERB, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &matrixReverbMessage), result);
        fn_82230300(&matrixReverbMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x69, fn_82FBA2F8, fn_82FBA810);
    if (result != 1) {
        String report;
        fn_82230110(&parametricEqMessage, "RegisterPlugin( AKEFFECTID_PARAMETRICEQ, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &parametricEqMessage), result);
        fn_82230300(&parametricEqMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x6e, fn_82FBBC28, fn_82FBC708);
    if (result != 1) {
        String report;
        fn_82230110(&peakLimiterMessage, "RegisterPlugin( AKEFFECTID_PEAKLIMITER, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &peakLimiterMessage), result);
        fn_82230300(&peakLimiterMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x67, fn_82FC8F80, fn_82FC9820);
    if (result != 1) {
        String report;
        fn_82230110(&reverbMessage, "RegisterPlugin( AKEFFECTID_REVERB, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &reverbMessage), result);
        fn_82230300(&reverbMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x68, fn_82FDA5D0, fn_82FDAAE8);
    if (result != 1) {
        String report;
        fn_82230110(&reverbLiteMessage, "RegisterPlugin( AKEFFECTID_REVERBLITE, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &reverbLiteMessage), result);
        fn_82230300(&reverbLiteMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x76, fn_82FE2A38, fn_82FE3A88);
    if (result != 1) {
        String report;
        fn_82230110(&roomVerbMessage, "RegisterPlugin( AKEFFECTID_ROOMVERB, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &roomVerbMessage), result);
        fn_82230300(&roomVerbMessage, 1, 0);
    }

    result = fn_82FE6618(2, 0, 0x65, fn_82FE64A8, fn_82FE6450);
    if (result != 1) {
        String report;
        fn_82230110(&silenceMessage, "RegisterPlugin( AKSOURCEID_SILENCE, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &silenceMessage), result);
        fn_82230300(&silenceMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0x42, 0x67, fn_83056908, fn_83057028);
    if (result != 1) {
        String report;
        fn_82230110(&mcdspMl1Message, "RegisterPlugin( AKEFFECTID_MCDSPML1, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &mcdspMl1Message), result);
        fn_82230300(&mcdspMl1Message, 1, 0);
    }
    return 0x200a0000;
}
