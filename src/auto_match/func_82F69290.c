// Throw information of a C++ exception type; bit 3 of attributes marks a type thrown by
// pure (managed) code.
typedef struct ThrowInfo_82F69290 {
    unsigned int attributes;
} ThrowInfo_82F69290;

// The exception record RaiseException receives for a C++ throw: code, flags, record,
// address, parameter count, then magic number, object and throw information.
typedef struct ThrowRecord_82F69290 {
    unsigned int code;
    unsigned int flags;
    void *record;
    void *address;
    unsigned int count;
    unsigned int magic;
    void *object;
    ThrowInfo_82F69290 *info;
} ThrowRecord_82F69290;

extern const ThrowRecord_82F69290 ExceptionTemplate;
void RaiseException(unsigned int code, unsigned int flags, unsigned int count, const unsigned int *arguments);

void _CxxThrowException(void *object, ThrowInfo_82F69290 *info)
{
    ThrowRecord_82F69290 record = ExceptionTemplate;

    record.object = object;
    record.info = info;
    if (info != 0 && (info->attributes & 8) != 0) {
        record.magic = 0x01994000;
    }
    RaiseException(record.code, record.flags, record.count, &record.magic);
}
