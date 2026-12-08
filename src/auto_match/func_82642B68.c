#include <string.h>

#define __sync() __emit(0x7C0004AC)

typedef struct PassEntry_82642B68 {
    int offset; /* 0x0: from the start of the shader */
    int unknown4;
} PassEntry_82642B68;

typedef struct Pass_82642B68 {
    char pad0[0x368];
    unsigned int dataOffset; /* 0x368 */
    unsigned int dataSize;   /* 0x36c: bytes */
} Pass_82642B68;

typedef struct Shader_82642B68 {
    char pad0[0x20];
    unsigned int dataBase; /* 0x20 */
} Shader_82642B68;

typedef struct Node_82642B68 {
    char pad0[0x8];
    unsigned char kind; /* 0x08: low 3 bits */
} Node_82642B68;

typedef struct Device_82642B68 {
    char pad0[0x30];
    unsigned int *writePointer; /* 0x30 */
    char pad34[0x2a8a];
    unsigned char hasState : 1; /* 0x2abe */
    char pad2abf[0x429];
    unsigned __int64 current[2]; /* 0x2ee8 */
    char pad2ef8[0x2a8];
    unsigned __int64 pending[2]; /* 0x31a0 */
} Device_82642B68;

extern unsigned int *fn_82643A48(Device_82642B68 *device, unsigned int count);
extern void fn_8264D6C0(unsigned int start, unsigned int end, int unused);
extern void fn_826427F8(Node_82642B68 *node, unsigned int *words, void *arg, void *source);
extern void fn_82642048(Shader_82642B68 *shader, unsigned int *words, void *arg, unsigned __int64 *out,
                        int passIndex);

static __forceinline unsigned int *WriteHeader(unsigned int *p, unsigned int words)
{
    *++p = 0xc0003b00;
    *++p = 0x100;
    *++p = 0xc0002b00 | (((words + 1) << 16) & 0x3fff0000);
    *++p = 0;
    *++p = words & 0x3fff;
    return p;
}

void fn_82642B68(Device_82642B68 *device, int hasState, Shader_82642B68 *shader, void *stateArg,
                 void *passArg, Node_82642B68 *node, void *source, int passIndex)
{
    Pass_82642B68 *pass;
    unsigned int size;
    unsigned int words;
    unsigned int *command;
    unsigned int *data;
    unsigned int *header;
    unsigned int address;

    pass = (Pass_82642B68 *)((char *)shader + ((PassEntry_82642B68 *)shader)[passIndex + 0x70].offset);
    size = pass->dataSize;
    words = size >> 2;
    command = fn_82643A48(device, words + 5);
    if (command != 0) {
        header = WriteHeader(command, words);
        data = header + 1;
        pass = (Pass_82642B68 *)((char *)shader + ((PassEntry_82642B68 *)shader)[passIndex + 0x70].offset);
        address = pass->dataOffset + shader->dataBase;
        address = (((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff) + 0xc0000000;
        __sync();
        memcpy(data, (void *)address, size);
        fn_8264D6C0(address, address + size, 0);
        if (hasState != 0 && (node->kind & 7) != 7) {
            fn_826427F8(node, data, stateArg, source);
        }
        device->hasState = hasState != 0;
        fn_82642048(shader, data, passArg, device->pending, passIndex);
        device->writePointer = header + words;
        device->current[0] = device->pending[0];
        device->current[1] = device->pending[1];
    }
}
