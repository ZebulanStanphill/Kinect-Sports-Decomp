typedef struct ShaderInfo_8291B5F0 {
    unsigned int pad00[2];
    unsigned int version;
} ShaderInfo_8291B5F0;

typedef struct ShaderCtx_8291B5F0 {
    unsigned int pad00[4];
    ShaderInfo_8291B5F0 *info;
} ShaderCtx_8291B5F0;

typedef struct Param2_8291B5F0 {
    unsigned int pad00;
    unsigned short kind;
} Param2_8291B5F0;

typedef struct Param3_8291B5F0 {
    unsigned short pad00;
    unsigned short mode;
    unsigned short pad04[3];
    unsigned short flag;
} Param3_8291B5F0;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *ptr, unsigned int tag);
extern void *fn_82917920(void *obj, ShaderCtx_8291B5F0 *ctx, Param2_8291B5F0 *p2, Param3_8291B5F0 *p3,
                         void *cb, void *p4);
extern void fn_82917D90(void *obj);
extern int fn_8291B958(void *obj);

extern void fn_82917FD0(void);
extern void fn_82917FD0_icf(void);
extern void fn_82917FF8(void);
extern void fn_82918050(void);
extern void fn_829180B8(void);
extern void fn_829180B8_icf(void);
extern void fn_829180E0(void);
extern void fn_82918138(void);
extern void fn_82918188(void);
extern void fn_82918188_icf(void);
extern void fn_829181D8(void);
extern void fn_82918268(void);
extern void fn_829182F0(void);
extern void fn_829182F0_icf(void);
extern void fn_82918318(void);
extern void fn_82918370(void);
extern void fn_829183D8(void);
extern void fn_82918430(void);
extern void fn_82918430_icf(void);
extern void fn_82918458(void);
extern void fn_829184A8(void);
extern void fn_829184A8_icf(void);
extern void fn_829184F8(void);
extern void fn_82918588(void);
extern void fn_82918610(void);
extern void fn_82918610_icf(void);
extern void fn_82918658(void);
extern void fn_829186E0(void);

void *fn_8291B5F0(ShaderCtx_8291B5F0 *ctx, Param2_8291B5F0 *p2, Param3_8291B5F0 *p3, void *p4)
{
    void *cb = 0;
    void *mem;
    void *obj;

    if (p3->flag == 0) {
        switch (ctx->info->version & 0xffff0000u) {
        case 0xffff0000u:
            switch (p2->kind) {
            case 0:
                switch (p3->mode) {
                case 0:
                    cb = (void *)fn_829182F0_icf;
                    break;
                case 1:
                    cb = (void *)fn_829182F0;
                    break;
                case 2:
                    cb = (void *)fn_82918318;
                    break;
                case 3:
                    cb = (void *)fn_82918370;
                    break;
                }
                break;
            case 1:
                switch (p3->mode) {
                case 0:
                    cb = (void *)fn_82918430_icf;
                    break;
                case 1:
                    cb = (void *)fn_829183D8;
                    break;
                case 2:
                    cb = (void *)fn_82918430;
                    break;
                case 3:
                    cb = (void *)fn_82918458;
                    break;
                }
                break;
            case 2:
                switch (p3->mode) {
                case 0:
                    cb = (void *)fn_829184A8_icf;
                    break;
                case 1:
                    cb = (void *)fn_829184F8;
                    break;
                case 2:
                    cb = (void *)fn_82918588;
                    break;
                case 3:
                    cb = (void *)fn_829184A8;
                    break;
                }
                break;
            }
            break;
        case 0xfffe0000u:
            switch (p2->kind) {
            case 0:
                switch (p3->mode) {
                case 0:
                    cb = (void *)fn_82917FD0_icf;
                    break;
                case 1:
                    cb = (void *)fn_82917FD0;
                    break;
                case 2:
                    cb = (void *)fn_82917FF8;
                    break;
                case 3:
                    cb = (void *)fn_82918050;
                    break;
                }
                break;
            case 1:
                switch (p3->mode) {
                case 0:
                    cb = (void *)fn_829180B8_icf;
                    break;
                case 1:
                    cb = (void *)fn_829180E0;
                    break;
                case 2:
                    cb = (void *)fn_829180B8;
                    break;
                case 3:
                    cb = (void *)fn_82918138;
                    break;
                }
                break;
            case 2:
                switch (p3->mode) {
                case 0:
                    cb = (void *)fn_82918188_icf;
                    break;
                case 1:
                    cb = (void *)fn_829181D8;
                    break;
                case 2:
                    cb = (void *)fn_82918268;
                    break;
                case 3:
                    cb = (void *)fn_82918188;
                    break;
                }
                break;
            }
            break;
        case 0x54580000u:
            switch (p2->kind) {
            case 2:
                switch (p3->mode) {
                case 0:
                    cb = (void *)fn_82918610_icf;
                    break;
                case 1:
                    cb = (void *)fn_82918658;
                    break;
                case 2:
                    cb = (void *)fn_829186E0;
                    break;
                case 3:
                    cb = (void *)fn_82918610;
                    break;
                }
                break;
            }
            break;
        }
    } else {
        switch (ctx->info->version & 0xffff0000u) {
        case 0xffff0000u:
            switch (p2->kind) {
            case 0:
                cb = (void *)fn_829182F0;
                break;
            case 1:
                cb = (void *)fn_82918430;
                break;
            case 2:
                cb = (void *)fn_829184A8;
                break;
            }
            break;
        case 0xfffe0000u:
            switch (p2->kind) {
            case 0:
                cb = (void *)fn_82917FD0;
                break;
            case 1:
                cb = (void *)fn_829180B8;
                break;
            case 2:
                cb = (void *)fn_82918188;
                break;
            }
            break;
        }
    }

    mem = fn_8265C940(0x44, 0x24810000u);
    if (mem != 0) {
        obj = fn_82917920(mem, ctx, p2, p3, cb, p4);
    } else {
        obj = 0;
    }
    if (obj != 0) {
        if (fn_8291B958(obj) >= 0) {
            return obj;
        }
        fn_82917D90(obj);
        fn_8265C990(obj, 0x24810000u);
    }
    return 0;
}
