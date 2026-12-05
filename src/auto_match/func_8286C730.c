typedef struct Iface_8286C730 Iface_8286C730;

typedef struct Vtbl_8286C730 {
    int (*Call0)(Iface_8286C730 *self, int owner, int id, float *volumes, int flag);
} Vtbl_8286C730;

struct Iface_8286C730 {
    Vtbl_8286C730 *vt;
};

typedef struct Owner_8286C730 {
    int pad0;
    Iface_8286C730 *iface;
} Owner_8286C730;

extern void fn_82230110(void *str, const char *text);
extern void fn_82230300(void *str, int a, int b);
extern void *fn_8223B688(void *out, void *text);
extern void *fn_82868378(void);
extern void fn_8286DA10(void *log, void *message, int result);
extern int fn_82FE68F0(int id, int a, int b);

int fn_8286C730(Owner_8286C730 *self, int listenerId)
{
    float volumes[6] = {0};
    unsigned char text[32];
    unsigned char message_buf[40];
    Iface_8286C730 *iface;
    int result;
    void *message;

    iface = self->iface;
    if (iface->vt->Call0(iface, (int)self, listenerId, volumes, 1) < 0) {
        return (int)0xa0270000;
    }
    result = fn_82FE68F0(listenerId, 1, 0);
    if (result != 1) {
        fn_82230110(text, "AK::SoundEngine::SetListenerSpatialization( ... )");
        message = fn_8223B688(message_buf, text);
        fn_8286DA10(fn_82868378(), message, result);
        fn_82230300(text, 1, 0);
        return (int)0xa0270000;
    }
    return 0x20270000;
}
