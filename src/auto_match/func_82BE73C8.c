typedef struct RequestManager_82BE73C8 {
    char pad0[0x10];
    int unk10;           /* 0x10 */
    char requests[0x10]; /* 0x14 */
    int enabled;         /* 0x24 */
    char pad28[0x2c - 0x28];
    char lock[0x10]; /* 0x2c */
} RequestManager_82BE73C8;

extern int fn_82BE5B48(void *request);
extern int fn_82BEA200(void *lock, const char *owner);
extern int fn_82BEA230(void *lock, const char *owner);
extern void *fn_82BE56B0(unsigned int size);
extern void *fn_82BEB628(void *mem, void *request);
extern int fn_82BE5240(RequestManager_82BE73C8 *self, int code, const char *fmt, ...);
extern int fn_82BE52B8(void *list, void *node);
extern void fn_82BEB640(void *node);
extern void fn_82BE56C0(void *mem);

int fn_82BE73C8(RequestManager_82BE73C8 *self, void *request)
{
    void *mem;
    void *node;

    if (self->enabled == 0) {
        return 0x2bd;
    }
    if (fn_82BE5B48(request) == 0) {
        return 0x2bc;
    }
    if (fn_82BEA200(self->lock, "CRequestManager::SubmitRequest") == 0) {
        return 0x2c0;
    }
    mem = fn_82BE56B0(0xc);
    node = mem != 0 ? fn_82BEB628(mem, request) : 0;
    if (node == 0) {
        fn_82BEA230(self->lock, "CRequestManager::SubmitRequest");
        self->unk10 = 0;
        return fn_82BE5240(self, 0x65, "CMassiveListNode in SubmitRequest()");
    }
    if (fn_82BE52B8(self->requests, node) == 0) {
        fn_82BEB640(node);
        fn_82BE56C0(node);
        fn_82BEA230(self->lock, "CRequestManager::SubmitRequest");
        return 0x2be;
    }
    fn_82BEA230(self->lock, "CRequestManager::SubmitRequest");
    return 0;
}
