typedef struct GpuAccess_82654018 {
    void (*log)(const char *);
    unsigned (*read)(unsigned);
    void (*write)(unsigned, unsigned);
} GpuAccess_82654018;

typedef struct Wait_82654018 {
    unsigned __int64 state, value;
} Wait_82654018;

typedef struct Device_82654018 {
    char pad0[0x2a90];
    unsigned *snooped;
    void *nonSnooped;
    unsigned pad2a98;
    unsigned fence;
    char pad2aa0[0x4188 - 0x2aa0];
    unsigned frame;
    char pad418c[0x5e98 - 0x418c];
    Wait_82654018 *waits;
} Device_82654018;

extern unsigned fn_82653BC0(unsigned);
extern void fn_82653BD0(unsigned, unsigned);
extern void fn_82653BE8(GpuAccess_82654018 *, const char *, ...);
extern void fn_82653C68(GpuAccess_82654018 *);
extern void fn_82653ED0(GpuAccess_82654018 *, unsigned, unsigned);
extern unsigned short *__imp_XboxKrnlVersion;

void fn_82654018(Device_82654018 *device, void (*handler)(const char *))
{
    GpuAccess_82654018 initial = {handler, fn_82653BC0, fn_82653BD0}, gpu;
    unsigned status, busy, trace, callback, data, wait, debug, lanes[4], masked;
    int known;
    status = fn_82653BC0(0x5d0);
    fn_82653BC0(0xf26);
    busy = fn_82653BC0(0x1c0);
    trace = fn_82653BC0(0x57b);
    callback = fn_82653BC0(0x57c);
    data = fn_82653BC0(0x57d);
    wait = fn_82653BC0(0x57a);
    fn_82653BD0(0xc80, 12);
    debug = fn_82653BC0(0xc81);
    lanes[0] = fn_82653BC0(0xc81);
    lanes[1] = fn_82653BC0(0xc81);
    lanes[2] = fn_82653BC0(0xc81);
    lanes[3] = fn_82653BC0(0xc81);
    known = 0;
    gpu = initial;
    if (device) {
        fn_82653BE8(&gpu, "ERR[D3D]: The GPU is hung!\n"
                          "\n");
        fn_82653BE8(&gpu, "D3D version %i.%i %s, kernel %i, frame %i,\n", 11775, 3, "LTCG",
                    __imp_XboxKrnlVersion[2], device->frame);
        fn_82653BE8(&gpu, "Device 0x%x, Snooped 0x%x, NonSnooped 0x%x,\n", device, device->snooped,
                    device->nonSnooped);
        fn_82653BE8(&gpu,
                    "CPU fence 0x%x, GPU fence 0x%x\n"
                    "\n",
                    device->fence, *device->snooped);
    }
    if (status == 0x80050110 && callback != 0x0badf00d && busy) {
        fn_82653BE8(&gpu,
                    "It appears that a callback routine invoked by InsertCallback never\n"
                    "returned.  The callback routine is at address 0x%x and was passed\n"
                    "a context value of 0x%x.\n"
                    "\n",
                    callback, data);
        return;
    }
    if ((wait & 0xf8000000) == 0x08000000) {
        if (device && device->waits)
            fn_82653BE8(&gpu,
                        "It appears that there is a deadlock on an asynchronous resources block.\n"
                        "The D3DASYNCBLOCK involved (0x%016I64x) hasn't been signaled via the\n"
                        "SignalAsyncResources API.\n"
                        "\n",
                        device->waits[wait & 63].value);
        else
            fn_82653BE8(&gpu, "It appears that there is a deadlock on an asynchronous resources block.\n"
                              "The D3DASYNCBLOCK involved hasn't been signaled via the\n"
                              "SignalAsyncResources API.\n"
                              "\n");
        return;
    }
    {
        const char *message;
        if ((wait & 0xf8000000) == 0x10000000) {
            if (!device)
                return;
            message = "It appears there is a deadlock on an asynchronous command buffer.\n"
                      "The D3DASYNCCBBLOCK involved (0x%08x) hasn't been signaled via the\n"
                      "SetAsyncCommandBuffer API.\n"
                      "\n";
        } else if ((wait & 0xf8000000) == 0x18000000) {
            if (!device)
                return;
            message = "It appears there is a deadlock on a NUI internal asynchronous lock.\n"
                      "The semaphore involved (0x%08x) hasn't been signaled.\n"
                      "\n";
        } else
            goto dump;
        fn_82653BE8(&gpu, message, 0xd1230000 | (wait & 63));
        return;
    }
dump:
    fn_82653C68(&gpu);
    masked = status & 0x7ffbf0e0;
    if (masked == 0x04010000) {
        fn_82653BE8(&gpu, "\n"
                          "NOTE: The hang may have occurred because a partial primitive was\n"
                          "    rendered.  A partial primitive occurs when the vertex count\n");
        fn_82653BE8(&gpu, "    on a draw call doesn't properly match the primitive type (e.g.,\n"
                          "    by calling DrawVertices using D3DPT_TRILIST with a vertex\n"
                          "    count of 4).\n");
        known = 1;
    }
    if ((debug & 0x20) && !(debug & 0x7c0) && (lanes[(debug >> 13) & 3] & 0x7f00000) == 0x200000) {
        fn_82653BE8(&gpu, "\n"
                          "NOTE: The hang may have occurred because of a known hardware bug\n"
                          "    in the clipper.  The bug is timing dependent and very rare.\n");
        fn_82653BE8(&gpu, "    If you hit this hang more than once we recommend using\n"
                          "    D3DCREATE_CLIPPER_MODE_1 to implement a safe workaround which\n"
                          "    comes at a slight clipper performance cost.\n");
        known = 1;
    }
    if (!masked) {
        fn_82653BE8(&gpu, "\n"
                          "NOTE: The GPU appears to be running fine so the hang most likely occurred\n"
                          "    because of a software problem.  Some possible causes are that a\n");
        fn_82653BE8(&gpu, "    non-debug build is being used and a resource is being locked while\n"
                          "    in a tiling, Z-pass or XPS bracket.  Since this is likely a software hang,\n");
        fn_82653BE8(&gpu, "    a stack trace may point to the culprit.\n");
        known = 1;
    }
    if ((masked & 0x400020) == 0x400020) {
        fn_82653BE8(&gpu,
                    "\n"
                    "NOTE: The hang may have occurred because multiple texture constants had\n"
                    "   unique MipAddress fields, but shared a common BaseAddress field (usually 0).\n");
        fn_82653BE8(&gpu, "   If you are setting a texture's BaseAddress to 0 because you have not yet\n"
                          "   loaded the base level of the texture, you can work around this in two ways:\n");
        fn_82653BE8(&gpu, "   1) allocate memory for the base level, and point BaseAddress to it, or\n"
                          "   2) set BaseAddress equal to MipAddress, until you have allocated memory\n"
                          "   for the base texture level.\n");
        known = 1;
    }
    if (trace)
        fn_82653ED0(&gpu, trace, 0);
    if (known)
        fn_82653BE8(&gpu, "\n"
                          "If your hang didn't occur for the above reason, please send a repro\n"
                          "scenario to gameds@microsoft.com so that we can supply a workaround.\n");
    else
        fn_82653BE8(&gpu, "\n"
                          "The GPU state doesn't match any recognized hangs.  Please send a repro\n"
                          "scenario to gameds@microsoft.com so that we can supply a workaround.\n");
}
