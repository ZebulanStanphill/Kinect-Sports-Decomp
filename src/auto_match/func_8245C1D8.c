#include <string.h>

typedef struct Request_8245C1D8 {
    char pad00[0x10];
    double start;
    double timeout;
    char pad20[0x64];
    int state;
    int remaining;
    int headerBytes;
    char pad90[8];
    const char *cursor;
    char pad9c[0x4c];
    double responseStart;
} Request_8245C1D8;

typedef struct Callback_8245C1D8 Callback_8245C1D8;

typedef struct CallbackTable_8245C1D8 {
    void *pad00[10];
    void (*complete)(Callback_8245C1D8 *, void *, int);
} CallbackTable_8245C1D8;

struct Callback_8245C1D8 {
    CallbackTable_8245C1D8 *table;
};

typedef struct Endpoint_8245C1D8 {
    char host[28];
    char path[28];
    int port;
    unsigned char data[32];
    int flags;
} Endpoint_8245C1D8;

typedef struct Exchange_8245C1D8 {
    char lock[0x40];
    Request_8245C1D8 request;
    char pad130[0x440];
    Callback_8245C1D8 *callback;
    char pad574[4];
    int canceled;
    int cancelReason;
    int result;
    char pad584[0x58];
    Endpoint_8245C1D8 endpoint;
    char pad63c[0x4c];
    double finishedAt;
    char pad690[6];
    unsigned char response;
    unsigned char pad697;
    unsigned int responseSize;
    int pad69c;
    void *options;
    int pending;
    int retries;
    int retryLimit;
    int callbackPending;
    int persistent;
    char pad6b8[0x64];
    void *callbackContext;
} Exchange_8245C1D8;

extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern void fn_8223B688(void *dest, const void *source);
extern void fn_82459A68(Request_8245C1D8 *request, Endpoint_8245C1D8 *endpoint, void *options);
extern void fn_82459C60(Request_8245C1D8 *request);
extern void fn_82459CD0(Request_8245C1D8 *request);
extern void fn_82459D88(Request_8245C1D8 *request);
extern void fn_82459E38(Request_8245C1D8 *request);
extern void fn_8245A098(Request_8245C1D8 *request);
extern void fn_8245A260(Request_8245C1D8 *request);
extern void fn_8245A358(Request_8245C1D8 *request, const char *cursor, int *remaining, int *headerBytes);
extern void fn_8245BF00(Exchange_8245C1D8 *self);
extern void fn_8245BFF0(Exchange_8245C1D8 *self, int result);
extern void fn_8245CB70(Exchange_8245C1D8 *self, int close);
extern void fn_8245CBE0(Exchange_8245C1D8 *self);
extern double fn_82522FF0(void);

static __forceinline void Reset_8245C1D8(Request_8245C1D8 *request)
{
    request->state = 0;
    request->remaining = 0;
    request->cursor = 0;
    request->headerBytes = 0;
    fn_82459C60(request);
}

void fn_8245C1D8(Exchange_8245C1D8 *self)
{
    Request_8245C1D8 *request = &self->request;
    int state;
    int result;
    switch (request->state) {
    case 2:
        fn_82459CD0(request);
        break;
    case 3:
        fn_82459D88(request);
        break;
    case 4:
        fn_8245A358(request, request->cursor, &request->remaining, &request->headerBytes);
        if (request->remaining <= 0) {
            request->responseStart = fn_82522FF0();
            request->state = 5;
        } else if (fn_82522FF0() - request->start > request->timeout) {
            request->state = 14;
        }
        break;
    case 5:
        fn_82459E38(request);
        break;
    case 6:
        fn_8245A098(request);
        break;
    case 7:
        fn_8245A260(request);
        break;
    }

    state = self->request.state;
    result = 0;
    if (state < 9) {
        goto handleState;
    } else if (state < 11) {
        result = 11;
    } else {
        switch (state) {
        case 12:
            result = 3;
            break;
        case 13:
            result = 4;
            break;
        case 14:
            result = 13;
            break;
        case 15:
            result = 5;
            break;
        case 16:
            result = 6;
            break;
        case 17:
            result = 7;
            break;
        default:
            result = 0;
            break;
        }
    }

handleState:
    switch (state) {
    case 0: {
        Endpoint_8245C1D8 endpoint;
        const Endpoint_8245C1D8 *source = &self->endpoint;
        fn_8223B688(endpoint.host, source->host);
        fn_8223B688(endpoint.path, source->path);
        endpoint.port = self->endpoint.port;
        memcpy(endpoint.data, source->data, sizeof(endpoint.data));
        endpoint.flags = self->endpoint.flags;
        fn_82459A68(request, &endpoint, self->options);
    } break;
    case 8:
        fn_8245BF00(self);
        return;
    case 10:
        switch (self->responseSize == 5 ? self->response : 0) {
        case 1:
            self->result = result;
            if (self->canceled != 0) {
                self->canceled = 0;
                self->cancelReason = 0;
            } else {
                RtlEnterCriticalSection(self->lock);
                self->callback->table->complete(self->callback, self->callbackContext, result);
                self->callbackPending = 0;
                RtlLeaveCriticalSection(self->lock);
            }
            Reset_8245C1D8(request);
            return;
        case 2:
            fn_8245BFF0(self, 14);
            return;
        case 3:
            fn_8245BFF0(self, 15);
            return;
        case 4:
            fn_8245BFF0(self, 16);
            return;
        default:
            fn_8245BFF0(self, 8);
            return;
        }
    case 13:
        self->finishedAt = fn_82522FF0();
        Reset_8245C1D8(request);
        fn_8245CBE0(self);
        break;
    }

    if (state >= 11) {
        if (self->persistent != 0) {
            if (state == 12 || state == 13) {
                RtlEnterCriticalSection(self->lock);
                self->pending = 0;
                Reset_8245C1D8(request);
                fn_8245CBE0(self);
                self->retries = 0;
                RtlLeaveCriticalSection(self->lock);
            } else {
                if (state == 17 || state == 14) {
                    fn_8245CB70(self, 1);
                } else if (self->retries >= self->retryLimit) {
                    fn_8245CB70(self, 1);
                } else {
                    ++self->retries;
                }
            }
        }
        fn_8245BFF0(self, result);
    }
}
