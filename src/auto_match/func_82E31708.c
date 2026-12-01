typedef struct Interface_82E31708 Interface_82E31708;

typedef struct InterfaceMethods_82E31708 {
    int (*query)(Interface_82E31708 *self, const void *iid, Interface_82E31708 **out);
    unsigned int (*addRef)(Interface_82E31708 *self);
    unsigned int (*release)(Interface_82E31708 *self);
    void (*reserved)(void);
    int (*getService)(Interface_82E31708 *self, const void *iid, unsigned int index,
                      Interface_82E31708 **out);
} InterfaceMethods_82E31708;

struct Interface_82E31708 {
    InterfaceMethods_82E31708 *methods;
};

typedef struct Source_82E31708 {
    char pad00[0x1e0];
    unsigned __int64 duration;
} Source_82E31708;

extern const char lbl_82154C18[];
extern const char lbl_82154AA8[];
extern int fn_82E2D8C0(Source_82E31708 *self, Interface_82E31708 *source, int *available);
extern int fn_82E309D0(Source_82E31708 *self, Interface_82E31708 *source);
extern int fn_82E2FCE0(Source_82E31708 *self, Interface_82E31708 *source);
extern int fn_82E30080(Source_82E31708 *self, Interface_82E31708 *source);
extern int fn_82E2D718(Source_82E31708 *self, Interface_82E31708 *source);
extern int fn_82E625B0(Interface_82E31708 *self, unsigned __int64 *duration);
extern int fn_82E62630(Interface_82E31708 *self, unsigned __int64 *startTime);

int fn_82E31708(Source_82E31708 *self, Interface_82E31708 *source)
{
    Interface_82E31708 *provider = 0;
    Interface_82E31708 *service = 0;
    int available = 0;
    unsigned __int64 startTime;
    unsigned __int64 *duration;
    Interface_82E31708 *stream;
    int result;
    unsigned __int64 time;

    result = fn_82E2D8C0(self, source, &available);
    if (result < 0)
        goto done;
    if (!available) {
        result = 1;
        goto done;
    }
    if ((result = fn_82E309D0(self, source)) < 0)
        goto done;
    if ((result = fn_82E2FCE0(self, source)) < 0)
        goto done;
    if ((result = fn_82E30080(self, source)) < 0)
        goto done;
    if ((result = fn_82E2D718(self, source)) < 0)
        goto done;
    if ((result = source->methods->query(source, lbl_82154C18, &provider)) < 0)
        goto done;
    if ((result = provider->methods->getService(provider, lbl_82154AA8, 0, &service)) < 0)
        goto done;
    stream = service;
    if (!service) {
        result = (int)0xc00d36bb;
        goto release;
    }

    duration = &self->duration;
    if ((result = fn_82E625B0(service, duration)) < 0)
        goto done;
    startTime = 0;
    if ((result = fn_82E62630(stream, &startTime)) < 0)
        goto done;
    time = startTime * 10000;
    if (*duration >= time)
        *duration -= time;
    else
        *duration = 0;

done:
    stream = service;
release:
    if (provider) {
        provider->methods->release(provider);
        stream = service;
        provider = 0;
    }
    if (stream)
        stream->methods->release(stream);
    return result;
}
