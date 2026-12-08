typedef struct Request_829D7480 {
    char padding[0x1c];
    unsigned int userId;
    char pad20[0x10];
    unsigned int userIndex;
    char pad34[4];
    unsigned __int64 handle;
} Request_829D7480;

typedef struct Slot_829D7480 {
    unsigned int userId;
    char padding[0x5c];
} Slot_829D7480;

extern char *lbl_832179FC;
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern void fn_829D47B0(unsigned int *out, unsigned int size);
extern int fn_829D7230(void *request, unsigned int input, unsigned int inputSize, unsigned int output,
                       unsigned int *outputSize);
extern void fn_82A28E60(int heap, int flags, unsigned int address);
extern void fn_82A2B1C8(unsigned __int64 handle, unsigned __int64 flags);
extern int fn_82A2B288(unsigned __int64 handle, unsigned __int64 version, unsigned int address,
                       unsigned int size, unsigned __int64 overlapped);
extern unsigned int XamReadBiometricData(unsigned __int64 handle, unsigned int *version, unsigned int address,
                                         unsigned int *size, int flags);
extern int XamWriteBiometricData(unsigned __int64 handle, unsigned int *version, unsigned int address,
                                 unsigned int *size, int flags);
extern int XamUserNuiEnableBiometric(unsigned int user, int enabled);

static __forceinline unsigned char HasUser(const Slot_829D7480 *slot, unsigned int user)
{
    unsigned int i;
    for (i = 0; i < 2; ++i, ++slot) {
        if (slot->userId == user) {
            return 1;
        }
    }
    return 0;
}

static __forceinline void FreeBuffer(unsigned int buffer)
{
    fn_82A28E60(*(int *)(lbl_832179FC + 0x8f4cc), 0, buffer);
}

static __forceinline unsigned int AllocBuffer(unsigned int size)
{
    unsigned int value;
    fn_829D47B0(&value, size);
    return value;
}

int fn_829D7480(Request_829D7480 *self, void *request)
{
    unsigned int version = 0;
    unsigned int inputSize;
    unsigned int outputSize = 0;
    unsigned int output;
    unsigned int input;
    unsigned int inputBuffer;
    unsigned int outputBuffer;
    unsigned __int64 handle = self->handle;
    void *section = lbl_832179FC + 0x24980;
    int status;

    RtlEnterCriticalSection(section);
    if (HasUser((const Slot_829D7480 *)(lbl_832179FC + 0x96c), self->userId)) {
        RtlLeaveCriticalSection(section);
        return 0x800700aa;
    }
    RtlLeaveCriticalSection(section);
    input = AllocBuffer(0x32000);
    output = AllocBuffer(0x32000);
    inputSize = 0x32000;
    inputBuffer = input;
    if (input != 0) {
        outputBuffer = output;
        if (outputBuffer != 0) {
            if (XamReadBiometricData(handle, &version, inputBuffer, &inputSize, 0) == 0 && version != 0) {
                if (++version == 0x80000000u) {
                    version = 1;
                }
            } else {
                inputSize = 0;
                version = 1;
            }
            status = fn_829D7230(request, inputBuffer, inputSize, outputBuffer, &outputSize);
            if (status >= 0) {
                fn_82A2B1C8(handle, 0);
                status = fn_82A2B288(handle, version, outputBuffer, outputSize, 0);
                if (status >= 0) {
                    status = XamUserNuiEnableBiometric(self->userIndex, 1);
                    if (status >= 0) {
                        int error = XamWriteBiometricData(handle, &version, outputBuffer, &outputSize, 0);
                        if (error <= 0) {
                            status = error;
                        } else {
                            status = (error & 0xffff) | 0x80070000;
                        }
                    }
                }
            }
            FreeBuffer(outputBuffer);
            FreeBuffer(inputBuffer);
            return status;
        }
    } else if (output != 0) {
        FreeBuffer(output);
    }

    if (inputBuffer != 0) {
        FreeBuffer(inputBuffer);
    }
    return 0x8007000e;
}
