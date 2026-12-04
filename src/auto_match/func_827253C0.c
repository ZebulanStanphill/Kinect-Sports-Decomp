typedef struct Request_827253C0 {
    unsigned int kind;
    unsigned int flags;
    float *samples;
    unsigned int stride;
    unsigned int count;
    float scale0;
    float scale1;
    float scale2;
    float scale3;
    unsigned char option;
    unsigned int result;
    unsigned char status;
} Request_827253C0;

typedef struct Handler_827253C0 Handler_827253C0;
typedef struct Manager_827253C0 Manager_827253C0;
typedef struct Owner_827253C0 Owner_827253C0;

struct Handler_827253C0 {
    struct {
        void *pad[3];
        unsigned char (*apply)(Handler_827253C0 *, Request_827253C0 *);
    } *vt;
};

struct Manager_827253C0 {
    struct {
        void *pad[3];
        Handler_827253C0 *(*get)(Manager_827253C0 *, int);
    } *vt;
};

struct Owner_827253C0 {
    struct {
        void *pad[16];

        struct {
            char pad[8];
            Manager_827253C0 manager;
        } *(*get)(Owner_827253C0 *);
    } *vt;

    char pad4[0xd4];
    char interface;
};

extern void fn_8267C4F0(Handler_827253C0 *handler);

unsigned char fn_827253C0(char *self, void *context, Request_827253C0 *request)
{
    Owner_827253C0 *owner = (Owner_827253C0 *)(self - 0xd8);
    Manager_827253C0 *manager = &owner->vt->get(owner)->manager;
    Handler_827253C0 *handler = manager->vt->get(manager, 3);

    if (handler) {
        Request_827253C0 scaled;
        unsigned int i;

        scaled.count = request->count;
        scaled.stride = request->stride;
        scaled.samples = request->samples;
        scaled.kind = request->kind;
        scaled.scale1 = request->scale1 * 0.05f;
        scaled.scale3 = request->scale3 * 0.05f;
        scaled.flags = request->flags;
        scaled.scale2 = request->scale2 * 0.05f;
        scaled.scale0 = request->scale0 * 0.05f;
        scaled.result = request->result;
        scaled.status = request->status;
        scaled.option = request->option;
        for (i = 0; i < scaled.count; ++i) {
            request->samples[i] *= 0.05f;
        }
        if (handler->vt->apply(handler, &scaled)) {
            request->result = scaled.result;
            request->status = scaled.status;
            fn_8267C4F0(handler);
            return 1;
        }
        fn_8267C4F0(handler);
    }
    return 0;
}
