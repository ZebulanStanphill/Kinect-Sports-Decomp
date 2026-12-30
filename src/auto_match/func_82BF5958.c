typedef struct Stream_82BF5958 {
    unsigned int pad00[8];
    unsigned int pos;
} Stream_82BF5958;

typedef struct ObjVt_82BF5958 {
    void (*destroy)(void *self, int flags);
} ObjVt_82BF5958;

typedef struct Obj10_82BF5958 {
    ObjVt_82BF5958 *vt;
    unsigned int pad04[3];
    int f10;
} Obj10_82BF5958;

typedef struct Obj60F_82BF5958 {
    void *vt;
    unsigned char pad04[0x44];
    unsigned short f48;
    unsigned char pad4a[0x12];
    float f5c;
} Obj60F_82BF5958;

typedef struct Obj60H_82BF5958 {
    void *vt;
    unsigned char pad04[0x44];
    unsigned short f48;
    unsigned char pad4a[0x12];
    unsigned short f5c;
} Obj60H_82BF5958;

extern float lbl_820EBAC8;
extern char lbl_820EB83C[];
extern char lbl_820EB884[];
extern void (*lbl_831751CC)(void *ptr);

extern unsigned int fn_82BE5CC0(Stream_82BF5958 *s);
extern unsigned char fn_82BE5C30(Stream_82BF5958 *s);
extern unsigned short fn_82BE5C78(Stream_82BF5958 *s);
extern float fn_82BE5D50(Stream_82BF5958 *s);
extern void fn_82BE5DC0(Stream_82BF5958 *s, unsigned int **arr, unsigned short *count);
extern void fn_82BA02A8(Stream_82BF5958 *s, unsigned int *arr, unsigned short count);
extern int fn_82BE5F40(Stream_82BF5958 *s, unsigned char tag);
extern void *fn_82BE6950(Stream_82BF5958 *s, unsigned char tag);
extern void *fn_82BE56B0(unsigned int size);
extern Obj10_82BF5958 *fn_82BF4730(void *mem, void *a1, unsigned int a2, unsigned int *arr,
                                   unsigned short arrCount, unsigned short a5, unsigned short a6, float f1);
extern Obj10_82BF5958 *fn_82BF4910(void *mem, void *a1, unsigned int a2, unsigned int *arr,
                                   unsigned short arrCount, unsigned short a5, unsigned short a6, float f1,
                                   float f2);
extern Obj10_82BF5958 *fn_82BF4828(void *mem, void *a1, unsigned int a2, unsigned int *arr,
                                   unsigned short arrCount, unsigned short a5, float f1);
extern Obj10_82BF5958 *fn_82BF4A18(void *mem, void *a1, unsigned int a2, unsigned int *arr,
                                   unsigned short arrCount, unsigned short a5, unsigned short a6);
extern Obj60F_82BF5958 *fn_82BF4368(void *mem, void *a1, unsigned int a2, unsigned short a3, float f1,
                                    unsigned int type, int zero);
extern Obj60F_82BF5958 *fn_82BF43D0(void *mem, void *a1, unsigned int a2, unsigned short a3, float f1,
                                    float f2, unsigned int type, int zero);
extern void fn_82BEECD0(void *mem, void *a1, unsigned int a2, unsigned int type, int zero);
extern void fn_82BEEF40(void *obj, unsigned int val);

void *fn_82BF5958(Stream_82BF5958 *s, unsigned int *outType)
{
    unsigned short arrCount = 0;
    unsigned int *arr = 0;
    unsigned char count = 0;
    float f31 = lbl_820EBAC8;
    unsigned int a2 = 0;
    float f30 = 0.5f;
    void *a1 = 0;
    unsigned short rawType = 0;
    unsigned char a5 = 0;
    unsigned short a6 = 0x5f;
    int kind = 0;
    unsigned int totalLen;
    unsigned int startPos;
    unsigned int type;
    void *result;

    totalLen = fn_82BE5CC0(s);
    startPos = s->pos;
    while (s->pos - startPos < totalLen) {
        unsigned char tag = fn_82BE5C30(s);
        switch (tag) {
        case 0x08:
            f31 = fn_82BE5D50(s);
            break;
        case 0x09:
            f30 = fn_82BE5D50(s);
            break;
        case 0x0a:
            a6 = fn_82BE5C78(s);
            break;
        case 0x0b:
            kind = fn_82BE5CC0(s);
            count++;
            break;
        case 0x23:
            fn_82BE5D50(s);
            break;
        case 0x24:
            fn_82BE5DC0(s, &arr, &arrCount);
            if (arr != 0 || arrCount == 0) {
                fn_82BA02A8(s, arr, arrCount);
                count++;
            }
            break;
        case 0x26:
            a2 = fn_82BE5CC0(s);
            count++;
            break;
        case 0x27:
            a1 = fn_82BE6950(s, tag);
            count++;
            break;
        case 0x28:
            rawType = fn_82BE5C78(s);
            count++;
            break;
        case 0x2e:
            a5 = fn_82BE5C30(s);
            count++;
            break;
        default:
            if (fn_82BE5F40(s, tag) == 0) {
                return 0;
            }
            break;
        }
    }

    if (count == 6) {

        type = rawType;
        result = 0;
        if (type == 0x10) {
            Obj10_82BF5958 *obj = 0;
            if (kind < 0x400) {
                void *mem = fn_82BE56B0(0x30);
                obj = mem ? fn_82BF4730(mem, a1, a2, arr, arrCount, a5, a6, f31) : 0;
            } else if (kind > 0x400 && kind < 0x800) {
                void *mem = fn_82BE56B0(0x34);
                obj = mem ? fn_82BF4910(mem, a1, a2, arr, arrCount, a5, a6, f31, f30) : 0;
            } else if (kind > 0x800 && kind < 0x1000) {
                void *mem = fn_82BE56B0(0x2c);
                obj = mem ? fn_82BF4828(mem, a1, a2, arr, arrCount, a5, f30) : 0;
            } else if (kind > 0x1000) {
                void *mem = fn_82BE56B0(0x2c);
                obj = mem ? fn_82BF4A18(mem, a1, a2, arr, arrCount, a5, a6) : 0;
            }
            if (obj != 0) {
                if (obj->f10 == 0) {
                    obj->vt->destroy(obj, 1);
                } else {
                    result = obj;
                }
            }
        } else {
            Obj60F_82BF5958 *obj = 0;
            if (kind < 0x400) {
                void *mem = fn_82BE56B0(0x64);
                obj = mem ? fn_82BF4368(mem, a1, a2, a6, f31, type, 0) : 0;
            } else if (kind > 0x400 && kind < 0x800) {
                void *mem = fn_82BE56B0(0x68);
                obj = mem ? fn_82BF43D0(mem, a1, a2, a6, f31, f30, type, 0) : 0;
            } else if (kind > 0x800 && kind < 0x1000) {
                Obj60F_82BF5958 *mem = (Obj60F_82BF5958 *)fn_82BE56B0(0x60);
                if (mem != 0) {
                    fn_82BEECD0(mem, a1, a2, type, 0);
                    mem->f5c = f30;
                    mem->vt = lbl_820EB83C;
                    obj = mem;
                } else {
                    obj = 0;
                }
            } else if (kind > 0x1000) {
                Obj60H_82BF5958 *mem = (Obj60H_82BF5958 *)fn_82BE56B0(0x60);
                if (mem != 0) {
                    fn_82BEECD0(mem, a1, a2, type, 0);
                    mem->f5c = a6;
                    mem->vt = lbl_820EB884;
                    obj = (Obj60F_82BF5958 *)mem;
                } else {
                    obj = 0;
                }
            }
            if (obj != 0) {
                unsigned short k;
                for (k = 0; k < arrCount; k++) {
                    fn_82BEEF40(obj, arr[k]);
                }
                obj->f48 = a5;
                result = obj;
            }
        }

        if (arr != 0) {
            lbl_831751CC(arr);
        }
        if (a1 != 0) {
            lbl_831751CC(a1);
        }
        *outType = type;
        return result;
    }
    return 0;
}
