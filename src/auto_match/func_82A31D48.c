typedef struct Region_82A30A08 {
    char pad[0xc];
    void *owner;
    char pad2[0x25];
    unsigned char flags;
} Region_82A30A08;

typedef struct Context_82A31D48 {
    char lock[0x88];
    int status;
    char pad[0x42];
    unsigned char writable;
} Context_82A31D48;

typedef struct File_82A31D48 {
    char pad[2];
    unsigned char flags;
    char pad2[5];
    Region_82A30A08 *region;
    char pad3[8];
    long long position;
} File_82A31D48;

typedef struct Stack_82A31D48 {
    char pad[8];
    int type;
    char pad2[0xc];
    File_82A31D48 *file;
} Stack_82A31D48;

typedef struct Request_82A31D48 {
    char pad[0x10];
    int status;
    char pad2[8];
    void *data;
    char pad3[0x30];
    Stack_82A31D48 *stack;
} Request_82A31D48;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void IoCompleteRequest(void *, unsigned char);
extern int fn_82A30A08(void *, Region_82A30A08 *, unsigned int, unsigned int);
extern int fn_82A31840(Context_82A31D48 *, Region_82A30A08 *, const void *);
extern int fn_82A31960(Context_82A31D48 *, Request_82A31D48 *, Region_82A30A08 *, const void *);
extern unsigned int fn_82A31BF0(unsigned int, int, char *);
extern int fn_82A31CB8(void *, Region_82A30A08 *, int *);

void fn_82A31D48(Context_82A31D48 *self, Request_82A31D48 *request)
{
    Stack_82A31D48 *stack = request->stack;
    File_82A31D48 *file = stack->file;
    Region_82A30A08 *region = file->region;
    int result;

    RtlEnterCriticalSection(&self->lock);
    result = self->status;
    if (result != 0) {
        goto done;
    }
    if (file->flags & 0x10) {
        result = 0xc0000128;
        goto done;
    }
    if (self->writable == 0) {
        if (stack->type != 14) {
        denied:
            result = 0xc0000022;
            goto done;
        }
    }
    result = 0;
    switch (stack->type) {
    case 20:
        if (region->flags & 2) {
            goto invalid;
        }
        if (region->owner != 0) {
            result = 0xc0000022;
            goto done;
        }
        result = fn_82A31CB8(self, region, request->data);
        break;
    case 19: {
        int *data = request->data;
        if (region->flags & 2) {
            goto invalid;
        }
        if (region->owner != 0) {
            result = 0xc0000022;
            goto done;
        }
        if (data[0] != 0) {
            result = 0xc000007f;
            break;
        }
        result = fn_82A30A08(self, region, data[1], 0);
        break;
    }
    case 14:
        *(long long *)((char *)file + 0x14) = *(const long long *)request->data;
        break;
    case 13:
        if (region->flags & 4) {
            goto invalid;
        }
        if (region->owner != 0) {
            result = 0xc0000022;
            goto done;
        }
        result = fn_82A31BF0((unsigned int)self, (int)region, request->data);
        break;
    case 10:
        if (region->flags & 4) {
            goto invalid;
        }
        if (region->owner != 0) {
            result = 0xc0000022;
            goto done;
        }
        result = fn_82A31960(self, request, region, request->data);
        break;
    case 4:
        if (region->flags & 4) {
            goto invalid;
        }
        if (region->owner != 0) {
            result = 0xc0000022;
            goto done;
        }
        result = fn_82A31840(self, region, request->data);
        break;
    default:
    invalid:
        result = 0xc000000d;
        break;
    }
done:
    RtlLeaveCriticalSection(&self->lock);
    request->status = result;
    IoCompleteRequest(request, 1);
}
