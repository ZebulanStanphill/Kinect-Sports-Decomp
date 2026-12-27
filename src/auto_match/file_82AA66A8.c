/* file_82AA66A8: functions fn_82AA66A8..fn_82AA7010, grouped as one unit because they appear
 * to come from one original source file.
 *
 * The game was built with link-time code generation. Once a variadic function
 * that uses va_start has been compiled, every call to it reserves an outgoing
 * parameter area of 8*(n+8) bytes instead of 8*max(n,8), so its callers have a
 * larger frame and cannot tail-call. Those callers only match when the
 * variadic function is defined in the same unit, as it was in the original
 * file (see CONTRIBUTING.md).
 *
 * The allocator initialization in fn_82AA6F30 needs /O1 /Oi. Each function's declarations and
 * code sit between its @@ begin/end markers, in address order; the diff tool
 * replaces one region with a candidate to test it in place. */

typedef char *va_list;

typedef struct Links_82AA6798 {
    unsigned int prev;
    unsigned int next;
} Links_82AA6798;

typedef struct Page_82AA6868 {
    struct Arena_82AA6798 *owner;
    struct Page_82AA6868 *next;
    unsigned char data[0xff8];
} Page_82AA6868;

typedef struct Arena_82AA6798 {
    void *freeLists[33];
    Page_82AA6868 *first;
    Page_82AA6868 *last;
    Page_82AA6868 *current;
    unsigned char *cursor;
    struct Compiler_82AA6940 *compiler;
    Links_82AA6798 blocks;
} Arena_82AA6798;

typedef void (*Diagnostic_82AA6940)(void *, int, int, int, const char *);

typedef struct Options_82AA7010 {
    unsigned int flags;
    char pad04[0x0c];
    unsigned int tempRegisterLimit;
    void *debugInfo;
    char pad18[8];
    unsigned int pixel[2];
    unsigned int vertex[2];
    unsigned int pixelExtra;
    unsigned int vertexExtra;
    char pad38[0xc];
} Options_82AA7010;

typedef struct Compiler_82AA6940 {
    Links_82AA6798 list;
    char pad08[0x20];
    unsigned int flags;
    unsigned int passFlags;
    unsigned int version;
    unsigned int compileFlags;
    Options_82AA7010 *options;
    char pad3c[0x38];
    unsigned int passCount;
    char pad78[0x230];
    unsigned int state2A8[2];
    char pad2b0[8];
    unsigned int state2B8[4];
    char pad2c8[0x38];
    void *resource;
    unsigned int *object;
    unsigned int messages;
    unsigned int filteredMessages;
    char *message;
    int index;
    unsigned int tempRegisterLimit;
    char pad31c[4];
    unsigned int stageOptions[3];
    Arena_82AA6798 persistent;
    Arena_82AA6798 scratch;
    char pad46c[4];
    unsigned char recovery[0x540]; /* setjmp target starts at 0x470 */
    int status;
    char pad9b4[4];
    void *callbackData;
    Diagnostic_82AA6940 callback;
} Compiler_82AA6940;

typedef struct Session_82AA6DC0 {
    unsigned int flags;
    Compiler_82AA6940 *compiler;
    unsigned char initialized;
} Session_82AA6DC0;

typedef struct Buffer_82AA6A30 Buffer_82AA6A30;
typedef struct BufferVTable_82AA6A30 {
    void *unknown[2];
    unsigned int (*release)(Buffer_82AA6A30 *);
    void *(*data)(Buffer_82AA6A30 *);
    unsigned int (*size)(Buffer_82AA6A30 *);
} BufferVTable_82AA6A30;

struct Buffer_82AA6A30 {
    const BufferVTable_82AA6A30 *vt;
};

/* @@ end of shared declarations */

/* @@ begin fn_82AA66A8 */
extern void __cdecl __va_start(va_list *, ...);
extern __declspec(noreturn) void fn_82AA64F8(int ctx, int code, va_list ap);

__declspec(noreturn) void fn_82AA66A8(int ctx, int code, ...)
{
  va_list ap;
  __va_start(&ap, code);
  fn_82AA64F8(ctx, code, ap);
}
/* @@ end fn_82AA66A8 */

/* @@ begin fn_82AA66E0 */
extern void __cdecl __va_start(va_list *, ...);
extern int fn_82F6EDE8(char *buf, unsigned int size, const char *fmt, va_list ap);
extern __declspec(noreturn) void fn_82AA66A8(int ctx, int code, ...);

void fn_82AA66E0(int ctx, const char *fmt, ...)
{
  va_list ap;
  char buf[0x100];
  __va_start(&ap, fmt);
  fn_82F6EDE8(buf, sizeof(buf), fmt, ap);
  fn_82AA66A8(ctx, 0xdd6, buf);
}
/* @@ end fn_82AA66E0 */

/* @@ begin fn_82AA6740 */
extern int fn_82935258();


unsigned int * fn_82AA6740(unsigned int *param_1,unsigned int param_2)

{
  int iVar1;
  
  fn_82935258();
  if ((param_2 & 1) != 0) {
    iVar1 = *(int *)((unsigned int)param_1 & 0xfffff000);
    *param_1 = *(unsigned int *)(iVar1 + 0xc);
    *(unsigned int **)(iVar1 + 0xc) = param_1;
  }
  return param_1;
}
/* @@ end fn_82AA6740 */

/* @@ begin fn_82AA6798 */
extern int fn_8265C990(unsigned int, unsigned int);

static __forceinline unsigned int FirstBlock(Links_82AA6798 *head)
{
    if (head->next & 1) {
        return 0;
    }
    return head->next;
}

void fn_82AA6798(int address)
{
    Arena_82AA6798 *arena = (Arena_82AA6798 *)address;
    Links_82AA6798 *head = &arena->blocks;
    unsigned int next;

    while ((next = FirstBlock(head)) != 0) {
        Links_82AA6798 *node = (Links_82AA6798 *)(next & ~1u);
        *(unsigned int *)(node->next & ~1u) = node->prev;
        *(unsigned int *)(node->prev & ~1u) = node->next;
        fn_8265C990(next, 0x618d0000);
    }
}
/* @@ end fn_82AA6798 */

/* @@ begin fn_82AA6808 */
extern int fn_8265C990();
extern void fn_82AA6798();


void fn_82AA6808(int param_1)

{
  int iVar1;
  unsigned int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x84);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    fn_8265C990(iVar2,0xffffffffa08d0000);
    iVar2 = iVar1;
  }
  fn_82AA6798(param_1);
  return;
}
/* @@ end fn_82AA6808 */

/* @@ begin fn_82AA6868 */
extern void *memset(void *, int, unsigned int);
extern void fn_82AA6798(int);

void fn_82AA6868(Arena_82AA6798 *arena)
{
    Page_82AA6868 *page;

    for (page = arena->first; page; page = page->next) {
        memset(page->data, 0, sizeof(page->data));
    }
    arena->current = arena->first;
    arena->cursor = arena->first->data;
    memset(arena->freeLists, 0, sizeof(arena->freeLists));
    fn_82AA6798((int)arena);
}
/* @@ end fn_82AA6868 */

/* @@ begin fn_82AA68E0 */
/* Both fn_82AA6F30 and fn_82ABDF50 use the new page returned in r3. */
extern int *fn_8265C940(int size, unsigned int flags);
extern __declspec(noreturn) void fn_82AA66A8(int ctx, int code, ...);

int *fn_82AA68E0(int param_1)
{
    int *p;

    p = fn_8265C940(0x1000, 0xe08d0000);
    if (p == 0) {
        fn_82AA66A8(*(int *)(param_1 + 0x94), 0xdbd);
    }
    p[0] = param_1;
    p[1] = 0;
    return p;
}
/* @@ end fn_82AA68E0 */

/* @@ begin fn_82AA6940 */
extern unsigned int *fn_82AA6740(unsigned int *, unsigned int);
extern int fn_82635978(void *);
extern void fn_82AA6808(int);
extern int fn_8265C990(unsigned int, unsigned int);

void fn_82AA6940(Compiler_82AA6940 *self, int status)
{
    __try {
        if (self->object) {
            unsigned int *object = self->object;
            fn_82AA6740(object, 1);
            self->object = 0;
        }
    } __except (1) {
    }
    __try {
        if (self->resource) {
            void *resource = self->resource;
            fn_82635978(resource);
            self->resource = 0;
        }
    } __except (1) {
    }
    fn_82AA6808((int)&self->persistent);
    fn_82AA6808((int)&self->scratch);
    fn_8265C990((unsigned int)self->message, 0x24810000);
    self->message = 0;
}
/* @@ end fn_82AA6940 */

/* @@ begin fn_82AA6A30 */
typedef int (*Report_82AA6A30)(void *, const char *, unsigned int);

extern void fn_82B1C348(Compiler_82AA6940 *);
extern void fn_82B20C60(Compiler_82AA6940 *);
extern void fn_82B404A0(Compiler_82AA6940 *);
extern void fn_82AA6868(Arena_82AA6798 *);
extern void fn_82B14FE8(Compiler_82AA6940 *);
extern void fn_82B0B0E8(Compiler_82AA6940 *);
extern void fn_82AF07F0(Compiler_82AA6940 *);
extern void fn_82AEEA68(Compiler_82AA6940 *);
extern void fn_82AE78E0(Compiler_82AA6940 *);
extern void fn_82AE4660(Compiler_82AA6940 *);
extern void fn_82AD5E58(Compiler_82AA6940 *);
extern unsigned char fn_82AD09D8(Compiler_82AA6940 *);
extern void fn_82ACF9D0(Compiler_82AA6940 *);
extern void fn_82ABEB48(Compiler_82AA6940 *);
extern void fn_82ACA270(Compiler_82AA6940 *);
extern void fn_82AC9D58(Compiler_82AA6940 *);
extern void fn_82AC70D0(Compiler_82AA6940 *);
extern void fn_82AC23E8(Compiler_82AA6940 *, unsigned int, unsigned int,
                        Buffer_82AA6A30 **, Buffer_82AA6A30 **);
extern int fn_82AC6378(void *);
extern int fn_82AC6380(void *);
extern int fn_82ABF760(void *, const char *, unsigned int);
extern int fn_82D7E470(void *, unsigned int, unsigned int, int, Report_82AA6A30, void *);
extern int fn_82AA6350(Compiler_82AA6940 *, Buffer_82AA6A30 **, unsigned int, Report_82AA6A30, void *);
extern int fn_8265C990(unsigned int, unsigned int);
extern int fn_82F6E7A8(const char *, ...);
extern void fn_82AA65B0(Compiler_82AA6940 *, int, ...);
extern __declspec(noreturn) void fn_82AA66A8(int ctx, int code, ...);

static __forceinline void ResetPassData(Compiler_82AA6940 *self)
{
    if (self->passCount) {
        self->state2A8[0] = 0;
        self->state2A8[1] = 0;
        self->state2B8[0] = 0;
        self->state2B8[1] = 0;
        self->state2B8[2] = 0;
        self->state2B8[3] = 0;
    }
}

static __forceinline unsigned char NeedsPass(Compiler_82AA6940 *self)
{
    return (self->passFlags & 0x10) && !(self->passFlags & 0x20);
}

void fn_82AA6A30(Compiler_82AA6940 *self, unsigned int version, unsigned int flags,
                 Buffer_82AA6A30 **shader, Buffer_82AA6A30 **extra, Options_82AA7010 *options)
{
    unsigned int validationFlags;
    Buffer_82AA6A30 *buffer;
    unsigned int size;
    int status;

    if (self->flags & 0x50000) {
        fn_82B1C348(self);
    }
    if (self->passFlags & 0x1800000) {
        fn_82B20C60(self);
    }
    fn_82B404A0(self);
    fn_82AA6868(&self->scratch);
    fn_82B14FE8(self);
    fn_82AA6868(&self->scratch);
    fn_82B0B0E8(self);
    fn_82AA6868(&self->scratch);
    ResetPassData(self);
    fn_82AF07F0(self);
    fn_82AA6868(&self->scratch);
    fn_82AEEA68(self);
    fn_82AA6868(&self->scratch);
    fn_82AE78E0(self);
    fn_82AA6868(&self->scratch);
    if (self->passCount) {
        fn_82AE4660(self);
    }
    if (self->passFlags & 0x8000) {
        fn_82AD5E58(self);
    }
    if (fn_82AD09D8(self)) {
        fn_82ACF9D0(self);
    }
    self->passFlags |= 0x80;
    if (self->passFlags & 4) {
        if (self->passCount) {
            self->flags |= 0x1000;
        }
        fn_82ABEB48(self);
    }
    if (NeedsPass(self)) {
        fn_82ACA270(self);
    }
    fn_82AC9D58(self);
    fn_82AC70D0(self);
    fn_82AA6868(&self->scratch);
    ResetPassData(self);
    fn_82AC23E8(self, version, flags, shader, extra);

    if (self->compileFlags & 2) {
        return;
    }
    if (self->passFlags & 0x2000) {
        if ((self->version & 0xffff0000) != 0xffff0000) {
            status = fn_82AC6378((*shader)->vt->data(*shader));
        } else {
            status = fn_82AC6380((*shader)->vt->data(*shader));
        }
        if (status != 0) {
            return;
        }
    }
    validationFlags = (self->tempRegisterLimit & 0x7f) << 10;
    if (self->compileFlags & 0x80000) {
        validationFlags |= 0x40000;
    }
    buffer = *shader;
    size = buffer->vt->size(buffer);
    status = fn_82D7E470(buffer->vt->data(buffer), size, validationFlags, 0, fn_82ABF760, self);
    if (status >= 0 || (self->filteredMessages && self->messages <= self->filteredMessages)) {
        return;
    }
    if (self->message) {
        fn_82F6E7A8("%s\n", self->message);
        fn_8265C990((unsigned int)self->message, 0x24810000);
        self->message = 0;
        ++self->messages;
    }
    status = fn_82AA6350(self, shader, validationFlags, fn_82ABF760, self);
    if (status >= 0) {
        return;
    }
    if (self->message) {
        fn_82F6E7A8("%s\n", self->message);
        ++self->messages;
    }
    if (self->passFlags & 0x10000) {
        fn_82AA65B0(self, 0xddf);
    } else {
        (*shader)->vt->release(*shader);
        *shader = 0;
        if (extra && *extra) {
            (*extra)->vt->release(*extra);
            *extra = 0;
        }
        fn_82AA66A8((int)self, 0xddf);
    }
}
/* @@ end fn_82AA6A30 */

/* @@ begin fn_82AA6DC0 */
extern void fn_82AA6940(Compiler_82AA6940 *, int);
extern void fn_828FCDD8(void *);

int fn_82AA6DC0(Session_82AA6DC0 *session)
{
    Compiler_82AA6940 *self = session->compiler;
    int status;

    if (self->flags & 0x10000000) {
        if (session->flags == self->compileFlags) {
            self->status = (int)0x8000ffff;
            return self->status;
        }
        session->flags = self->compileFlags;
        fn_82AA6940(self, (int)0x80004005);
        fn_828FCDD8(self);
        session->compiler = 0;
        session->initialized = 0;
        return 0;
    }
    status = self->status;
    return status < 0 ? status : (int)0x8000ffff;
}
/* @@ end fn_82AA6DC0 */

/* @@ begin fn_82AA6EA0 */
extern void fn_82AA6940(Compiler_82AA6940 *, int);
extern void fn_828FCDD8(void *);

int fn_82AA6EA0(Session_82AA6DC0 *session, int status)
{
    if (session->initialized) {
        __try {
            fn_82AA6940(session->compiler, status);
        } __except (1) {
        }
    }
    if (session->compiler) {
        fn_828FCDD8(session->compiler);
    }
    return status;
}
/* @@ end fn_82AA6EA0 */

/* @@ begin fn_82AA6F30 */
extern void *memset(void *, int, unsigned int);
extern void fn_82BA02A8(void);
extern int *fn_82AA68E0(int);
extern void fn_82B414D0(void);

static __forceinline void InitializeLinks(Links_82AA6798 *head)
{
    head->prev = (unsigned int)&head->next | 1;
    head->next = (unsigned int)&head->prev | 1;
}

static __forceinline void InitializeArena(Arena_82AA6798 *arena, Compiler_82AA6940 *owner)
{
    memset(arena->freeLists, 0, sizeof(arena->freeLists));
    arena->compiler = owner;
    InitializeLinks(&arena->blocks);
}

static __forceinline void AllocateFirstPage(Arena_82AA6798 *arena)
{
    Page_82AA6868 *page = (Page_82AA6868 *)fn_82AA68E0((int)arena);
    arena->first = page;
    arena->last = page;
    arena->current = page;
    arena->cursor = page->data;
}

void fn_82AA6F30(Compiler_82AA6940 *self, void *callbackData, Diagnostic_82AA6940 callback)
{
    fn_82BA02A8();
    InitializeLinks(&self->list);
    InitializeArena(&self->persistent, self);
    InitializeArena(&self->scratch, self);
    AllocateFirstPage(&self->persistent);
    AllocateFirstPage(&self->scratch);
    self->flags = 0;
    self->index = -1;
    fn_82B414D0();
}
/* @@ end fn_82AA6F30 */

/* @@ begin fn_82AA7010 */
extern __declspec(noreturn) void fn_82AA66A8(int ctx, int code, ...);
extern void fn_82A9F7D8(void *, const char *, unsigned int);
extern void *fn_82B61D78(Compiler_82AA6940 *, void *, void *);
extern void fn_82B5EA40(Compiler_82AA6940 *, void *, void *);
extern void fn_82B44EB0(Compiler_82AA6940 *);
extern void fn_82B43380(Compiler_82AA6940 *);
extern void fn_82AA6868(Arena_82AA6798 *);
extern void fn_82AA6A30(Compiler_82AA6940 *, unsigned int, unsigned int,
                        Buffer_82AA6A30 **, Buffer_82AA6A30 **, Options_82AA7010 *);

static __forceinline unsigned int UntaggedLink(unsigned int link)
{
    return (link & 1) == 0 ? link : 0;
}

void fn_82AA7010(Compiler_82AA6940 *self, unsigned int version, unsigned int flags, int enabled,
                 void *input, const char *entryName, void *parameters, void *bindings,
                 Buffer_82AA6A30 **shader, Buffer_82AA6A30 **extra, Options_82AA7010 *options)
{
    void *entry;
    Links_82AA6798 *first;
    unsigned int next;

    if (enabled) {
        self->flags |= 0x800;
    }
    self->compileFlags = flags;
    self->version = version;
    self->options = options;
    if (options) {
        self->tempRegisterLimit = options->tempRegisterLimit;
        if (self->tempRegisterLimit > 64) {
            fn_82AA66A8((int)self, 0xe05, 64, self->tempRegisterLimit);
        }
        if ((version & 0xffff0000) == 0xffff0000) {
            self->stageOptions[0] = options->pixel[0];
            self->stageOptions[1] = options->pixel[1];
            self->stageOptions[2] = options->pixelExtra;
        } else {
            self->stageOptions[0] = options->vertex[0];
            self->stageOptions[1] = options->vertex[1];
            self->stageOptions[2] = options->vertexExtra;
        }
        if (options->flags & 0x80) {
            self->passFlags |= 0x1000;
        }
    }
    if (self->options && (self->options->flags & 2)) {
        fn_82A9F7D8(self->options->debugInfo, entryName, version);
    }
    if ((self->version & 0xffff0000) != 0xffff0000 && (!self->options || (self->options->flags & 0x20))) {
        self->passFlags |= 0x10;
    }
    if ((self->version & 0xffff0000) == 0xffff0000 && self->options && (self->options->flags & 0x40)) {
        self->passFlags |= 0x40;
    }
    entry = fn_82B61D78(self, input, parameters);
    if (!entry) {
        fn_82AA66A8((int)self, 0xdad, entryName);
    }
    fn_82B5EA40(self, entry, bindings);
    fn_82B44EB0(self);
    first = (Links_82AA6798 *)(UntaggedLink(self->list.next) & ~1u);
    next = first->next;
    if (!(next & 1) && next) {
        fn_82B43380(self);
    }
    fn_82AA6868(&self->scratch);
    fn_82AA6A30(self, version, flags, shader, extra, options);
}
/* @@ end fn_82AA7010 */
