struct CRITICAL_SECTION_82EEA950 {
    int words[7];
};

extern "C" {
extern char lbl_8216000C[];
extern char lbl_82152F10[];
void fn_82EEA560(void *self);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
void RtlInitializeCriticalSection(CRITICAL_SECTION_82EEA950 *cs);
int fn_82E3E788(void *buffer, int size, int flags);
void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
unsigned int fn_82A1F470(void);
}

struct Queue_82EEA950 {
    int head;  /* 0x00 */
    int tail;  /* 0x04 */
    int count; /* 0x08 */
    int pad0c[21];

    __forceinline Queue_82EEA950()
    {
        head = 0;
        tail = 0;
        count = 0;
    }
};

struct Buffer_82EEA950 {
    Queue_82EEA950 queue; /* 0x04 */
    int f64;              /* 0x64 */
    int f68;              /* 0x68 */

    virtual ~Buffer_82EEA950();

    __forceinline Buffer_82EEA950()
    {
        f68 = 0;
        f64 = 0;
    }
};

inline void *operator new(unsigned int size, int a, int b, int c, int d)
{
    return fn_82E50BE8(size, a, b, c, d);
}

static __forceinline int HRESULT_FROM_WIN32(unsigned long x)
{
    return (int)x <= 0 ? (int)x : (int)((x & 0x0000FFFF) | (7 << 16) | 0x80000000);
}

struct Base_82EEA950 {
    void *vtable;
    int pad04[19];

    __forceinline Base_82EEA950()
    {
        fn_82EEA560(this);
    }
};

struct Object_82EEA950 : Base_82EEA950 {
    Buffer_82EEA950 *buffer;        /* 0x50 */
    CRITICAL_SECTION_82EEA950 lock; /* 0x54 */
    void *event;                    /* 0x70 */

    __forceinline Object_82EEA950(int *result);
};

__forceinline Object_82EEA950::Object_82EEA950(int *result)
{
    int hr;

    event = 0;
    vtable = lbl_8216000C;
    buffer = new (0, 0, 0, 0) Buffer_82EEA950;
    if (buffer == 0) {
        hr = 0x8007000E;
    } else {
        RtlInitializeCriticalSection(&lock);
        int status = fn_82E3E788(buffer, 0x20, 0);
        if (status < 0) {
            *result = status;
            return;
        }
        event = fn_82A1E6A0(0, 1, 0, 0);
        if (event != 0) {
            return;
        }
        hr = HRESULT_FROM_WIN32(fn_82A1F470());
        if (hr >= 0) {
            hr = 0x8000FFFF;
        }
    }
    *result = hr;
}

extern "C" Object_82EEA950 *fn_82EEA950(Object_82EEA950 *self, int *result)
{
    self->Object_82EEA950::Object_82EEA950(result);
    return self;
}
