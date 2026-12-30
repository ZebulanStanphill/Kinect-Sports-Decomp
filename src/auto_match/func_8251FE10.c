typedef struct Manager_8251FE10 {
    void *defaultTarget;
    unsigned char pad04[0x41];
    unsigned char enabled;
    unsigned char pad46[0x26];
} Manager_8251FE10;

typedef struct Target_8251FE10 {
    unsigned char pad00[0xd8];
    unsigned char blocked;
    unsigned char padD9[0x47];
    int slot;
} Target_8251FE10;

typedef struct Request_8251FE10 {
    void *stream;
    unsigned int pad04[3];
    void *cb1;
    void *userData;
    unsigned int pad18;
    void *cb2;
} Request_8251FE10;

typedef struct AllocatorVtbl_8251FE10 {
    void *pad00[3];
    void *(*alloc)(void *self, unsigned int size, void *tag);
} AllocatorVtbl_8251FE10;

typedef struct Allocator_8251FE10 {
    AllocatorVtbl_8251FE10 *vtbl;
} Allocator_8251FE10;

typedef struct StreamParams_8251FE10 {
    unsigned int f00;
    unsigned int f04;
    char path[256];
    char name[42];
    unsigned char pad132[6];
} StreamParams_8251FE10;

extern void fn_8225B758(void);
extern void fn_8225B898(void);
extern void fn_8251FD50(void);
extern void *fn_825200F0(void *out, unsigned int *id);
extern Request_8251FE10 *fn_82522D98(unsigned int size);
extern float fn_82522FF0(void);
extern void fn_82599418(void);
extern void *fn_8259A3A8(void *mem, StreamParams_8251FE10 *params, Target_8251FE10 *target,
                         unsigned int *opts, void *id, int flags);
extern void fn_827D6260(void *mgr, void *id, void *stream, int slot, int param3, int zero, int mode, void *cb,
                        Request_8251FE10 *req);
extern void *fn_82811400(void *out, int align);
extern unsigned char fn_828EA610(Target_8251FE10 *target);
extern void XMemSet(void *dst, int val, unsigned int size);
extern void fn_82F64988(char *dst, unsigned int maxLen, const char *src);

extern const char lbl_82196582[];
extern Allocator_8251FE10 *lbl_83156AA0;
extern Manager_8251FE10 lbl_83265988;
extern void *lbl_83265A24;
extern float lbl_832767B0;

static __forceinline unsigned char Helper_8251FE10(unsigned int *id, const char *path, int param3,
                                                   void *userData, Target_8251FE10 *target, void *cb1,
                                                   void *cb2)
{
    unsigned int opts[4];
    unsigned char idBuf1[32];
    unsigned char tagBuf[32];
    unsigned char idBuf2[32];
    StreamParams_8251FE10 params;

    if (*id != 0) {
        fn_825200F0(idBuf1, id);
        if (lbl_83265988.enabled != 0) {
            if (target == 0) {
                target = (Target_8251FE10 *)lbl_83265988.defaultTarget;
            }
            if (target->blocked == 0 && fn_828EA610(target) == 0) {
                int slot = target->slot;
                if (slot != -1) {
                    Request_8251FE10 *req = fn_82522D98(0x148);
                    char *dst;
                    const char *src;
                    char c;
                    void *mem;
                    char *stateBase;

                    XMemSet(req, 0, 0x148);
                    req->cb2 = cb2;
                    req->cb1 = cb1;
                    req->userData = userData;
                    params.f04 = 1;
                    fn_82F64988(params.path, 0x80, path);
                    dst = params.name;
                    src = lbl_82196582;
                    do {
                        if (dst >= params.name + 42) {
                            break;
                        }
                        c = *src++;
                        *dst++ = c;
                    } while (c != '\0');
                    if (dst == params.name + 42) {
                        dst[-1] = '\0';
                    }
                    params.f00 = 0;
                    mem = lbl_83156AA0->vtbl->alloc(lbl_83156AA0, 0x1b8, fn_82811400(tagBuf, 4));
                    req->stream = mem != 0 ? (opts[0] = 0, fn_8259A3A8(mem, &params, target, opts,
                                                                       fn_825200F0(idBuf2, id), 0))
                                           : 0;
                    stateBase = (char *)&lbl_832767B0;
                    if (*(int *)(stateBase - 4) == 0) {
                        stateBase[-0x6d] = 1;
                        *(float *)stateBase = fn_82522FF0();
                    }
                    *(int *)(stateBase - 4) += 1;
                    fn_827D6260(lbl_83265A24, idBuf1, req->stream, slot, param3, 0, 2, (void *)fn_8251FD50,
                                req);
                    fn_82599418();
                    return 1;
                }
            }
        }
    }
    return 0;
}

unsigned char fn_8251FE10(unsigned int *id, const char *path, int param3, void *userData,
                          Target_8251FE10 *target)
{
    return Helper_8251FE10(id, path, param3, userData, target, (void *)fn_8225B898, (void *)fn_8225B758);
}
