struct Object_82C05180 {
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00c();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01c();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02c();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03c();
    virtual void slot040();
    virtual void slot044();
    virtual void slot048();
    virtual void slot04c();
    virtual void slot050();
    virtual void slot054();
    virtual void slot058();
    virtual void slot05c();
    virtual void slot060();
    virtual int Wide(int, unsigned __int64, unsigned __int64, int, int, int, int);
    virtual int Second(int, int, int, int, int, int);
    virtual int First(int, int, int, int, int, int);
    char pad004[0x74];
    unsigned int flags; /* 0x78 */
};

typedef struct Request_82C05180 {
    unsigned int flags;     /* 0x0 */
    int reserved;           /* 0x4 */
    int first;              /* 0x8 */
    int second;             /* 0xc */
    unsigned __int64 wide0; /* 0x10 */
    unsigned __int64 wide1; /* 0x18 */
    int args[4];            /* 0x20 */
} Request_82C05180;

extern "C" int fn_82C05180(Object_82C05180 *self, Request_82C05180 *request)
{
    int hr;

    if (request->flags & 1) {
        hr = self->First(request->first, request->second, request->args[0], request->args[1],
                         request->args[2], request->args[3]);
    } else if (request->flags & 2) {
        hr = self->Second(request->first, request->second, request->args[0], request->args[1],
                          request->args[2], request->args[3]);
    } else if (request->flags & 4) {
        hr = self->Wide(request->first, request->wide0, request->wide1, request->args[0], request->args[1],
                        request->args[2], request->args[3]);
    } else {
        hr = 0x80004005;
    }
    if (hr >= 0) {
        self->flags = request->flags;
    }
    return hr;
}
