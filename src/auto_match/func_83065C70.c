extern void *fn_8265C9E0(unsigned int size);
extern unsigned int *fn_83066180(void *self, void *source, void *sink);
extern unsigned int *fn_83066210(void *self, void *source, void *sink);
extern unsigned int *fn_83066358(void *self, void *source, void *sink);
extern char lbl_8217E8AC[];
extern char lbl_8217E8B4[];

typedef struct Source_83065C70 {
    void *vtable;        /* 0x00 */
    unsigned int first;  /* 0x04 */
    unsigned int second; /* 0x08 */
} Source_83065C70;

typedef struct Sink_83065C70 {
    void *vtable; /* 0x00 */
} Sink_83065C70;

typedef struct System_83065C70 {
    unsigned int first;      /* 0x00 */
    unsigned int second;     /* 0x04 */
    Source_83065C70 *source; /* 0x08 */
    Sink_83065C70 *sink;     /* 0x0c */
    void *workerA;           /* 0x10 */
    void *workerB;           /* 0x14 */
    void *workerC;           /* 0x18 */
} System_83065C70;

extern System_83065C70 *lbl_83265080;

void fn_83065C70(unsigned int first, unsigned int second)
{
    System_83065C70 *system;
    Source_83065C70 *source;
    Sink_83065C70 *sink;
    void *memory;
    void *worker;

    system = (System_83065C70 *)fn_8265C9E0(0x1c);
    system->first = first;
    lbl_83265080 = system;
    system->second = second;
    memory = fn_8265C9E0(0xc);
    if (memory != 0) {
        ((Source_83065C70 *)memory)->vtable = lbl_8217E8AC;
        source = (Source_83065C70 *)memory;
    } else {
        source = 0;
    }
    lbl_83265080->source = source;
    memory = fn_8265C9E0(4);
    if (memory != 0) {
        ((Sink_83065C70 *)memory)->vtable = lbl_8217E8B4;
        sink = (Sink_83065C70 *)memory;
    } else {
        sink = 0;
    }
    system = lbl_83265080;
    system->sink = sink;
    system->source->first = first;
    lbl_83265080->source->second = second;
    memory = fn_8265C9E0(0x18);
    if (memory != 0) {
        worker = fn_83066180(memory, lbl_83265080->source, lbl_83265080->sink);
    } else {
        worker = 0;
    }
    lbl_83265080->workerA = worker;
    memory = fn_8265C9E0(0x18);
    if (memory != 0) {
        worker = fn_83066210(memory, lbl_83265080->source, lbl_83265080->sink);
    } else {
        worker = 0;
    }
    lbl_83265080->workerB = worker;
    memory = fn_8265C9E0(0x18);
    if (memory != 0) {
        worker = fn_83066358(memory, lbl_83265080->source, lbl_83265080->sink);
    } else {
        worker = 0;
    }
    lbl_83265080->workerC = worker;
}
