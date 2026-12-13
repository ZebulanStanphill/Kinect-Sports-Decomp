typedef struct QueryLogString {
    char storage[32];
} QueryLogString;

extern void fn_82230300(QueryLogString *, int, unsigned int);
extern QueryLogString *fn_8223B688(QueryLogString *, const QueryLogString *);
extern QueryLogString *fn_8223DFF0(QueryLogString *, const char *, unsigned int);
extern void fn_82240378(QueryLogString *, QueryLogString *);
extern unsigned int fn_828647D8(const void *);
extern void fn_828648B8(QueryLogString *, const void *);
extern void *fn_82868378(void);
extern QueryLogString *fn_8286A3D8(QueryLogString *, unsigned int, const char *, unsigned int);
extern void fn_8286DA10(void *, QueryLogString *, int);
extern int fn_82FEB060(int, int, int, unsigned char *);

unsigned int fn_82867608(void *context, const void *name, int value)
{
    int result;
    QueryLogString *text;
    unsigned int status;

    struct {
        unsigned char valid[16];
        QueryLogString name;
        QueryLogString message;
        QueryLogString builder;
        QueryLogString report;
        char padding[8];
    } frame;

    frame.valid[0] = 0;
    result = fn_82FEB060(fn_828647D8(name), -1, value, frame.valid);
    if (result == 1 && frame.valid[0] != 0) {
        status = 0x200a0000;
    } else {
        const char *suffix = "... )";
        const char *prefix = "AK::SoundEngine::Query::GetRTPCValue( ";
        fn_828648B8(&frame.name, name);
        text = fn_8223B688(&frame.builder, &frame.name);
        text = fn_8286A3D8(text, 0, prefix, 38);
        text = fn_8223DFF0(text, suffix, 5);
        fn_82240378(&frame.message, text);
        fn_82230300(&frame.builder, 1, 0);
        fn_82230300(&frame.name, 1, 0);
        text = fn_8223B688(&frame.report, &frame.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&frame.message, 1, 0);
        status = 0xa00a0000;
    }
    return status;
}
