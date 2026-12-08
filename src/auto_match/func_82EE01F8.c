typedef struct Object_82EE01F8 Object_82EE01F8;

typedef struct Vtable_82EE01F8 {
    void *reserved[17];
    int (*validate)(Object_82EE01F8 *, int, unsigned int);
} Vtable_82EE01F8;

struct Object_82EE01F8 {
    Vtable_82EE01F8 *vtable;
};

extern int fn_82E576A8(void *, void *);
extern int fn_82E57620(void *, void *);
extern int fn_82E57738(void *, void *);
extern int fn_82E59EC8(void *, void *);
extern int fn_82E57820(void *, void *, unsigned int);
extern int fn_82E577A0(void *, void *, unsigned int);

int fn_82EE01F8(Object_82EE01F8 *self, int type, void *out, void *data, unsigned int size)
{
    int result = self->vtable->validate(self, type, size);
    if (result >= 0) {
        switch (type) {
        case 4:
        case 0x8004:
            result = fn_82E576A8(out, data);
            break;
        case 6:
            result = fn_82E57620(out, data);
            break;
        default:
            result = 0xc00d3a9a;
            break;
        case 5:
        case 0x8005:
            result = fn_82E57738(out, data);
            break;
        case 2:
        case 0x8002:
            if (size == 2) {
                result = fn_82E57738(out, data);
                break;
            }
            if (size != 4) {
                result = 0xc00d3a9a;
                break;
            }
        case 3:
        case 0x8003:
            result = fn_82E59EC8(out, data);
            break;
        case 1:
        case 0x8001:
            result = fn_82E57820(out, data, size);
            break;
        case 0:
        case 0x8000:
            if (size & 1) {
                result = 0xc00d3a9a;
            } else {
                result = fn_82E577A0(out, data, size >> 1);
            }
            break;
        }
    }
    return result;
}
