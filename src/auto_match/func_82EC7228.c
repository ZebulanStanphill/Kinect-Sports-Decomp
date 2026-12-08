#include <string.h>

typedef void (*Func_82EC7228)(void);

extern void fn_82E9C450(void);
extern void fn_82E9DB40(void);
extern void fn_82EA0AC0(void);
extern void fn_82EA1A40(void);
extern void fn_82EA31D0(void);
extern void fn_82EA5D28(void);
extern void fn_82EA6C00(void);
extern void fn_82EA8268(void);
extern void fn_82EC4F40(void);
extern void fn_82EC5160(void);

#define I(off) (*(int *)((char *)p + (off)))
#define U(off) (*(unsigned int *)((char *)p + (off)))
#define P(off) (*(void **)((char *)p + (off)))
#define F(off) (*(Func_82EC7228 *)((char *)p + (off)))

void fn_82EC7228(void *p, int mode)
{
    memset(P(0x690), -1, ((U(0x2d0) + 31) >> 5) * I(0x2d4) * 4);
    I(0x5264) = 0;
    if (mode == 0) {
        I(0x6d74) = 0;
        I(0x6d5c) = 0;
        I(0x6d80) = 0;
        I(0x6dd0) = 2;
        I(0x6dd4) = 2;
        I(0x68c) = 1;
        F(0x6f28) = fn_82EA0AC0;
        I(0x6dd8) = 0x40;
        F(0x6f2c) = fn_82EA5D28;
        F(0x6f30) = fn_82E9C450;
        F(0x6f34) = fn_82EC5160;
    } else if (mode == 1) {
        I(0x6d74) = 0;
        I(0x6d5c) = 0;
        I(0x6d80) = 0;
        I(0x68c) = 1;
        I(0x6dd0) = 4;
        I(0x6dd4) = 2;
        I(0x6dd8) = 0x20;
        F(0x6f28) = fn_82EA1A40;
        F(0x6f2c) = fn_82EA6C00;
        F(0x6f30) = fn_82E9C450;
        F(0x6f34) = fn_82EC5160;
    } else {
        I(0x6d88) = 0;
        I(0x6d5c) = 1;
        if (mode == 2) {
            I(0x6d74) = 0;
            I(0x6d80) = 0;
            I(0x6dd0) = 6;
            I(0x6dd4) = 2;
            I(0x6dd8) = 0x20;
            F(0x6f28) = fn_82EA1A40;
            F(0x6f2c) = fn_82EA6C00;
            F(0x6f30) = fn_82E9C450;
            F(0x6f34) = fn_82EC5160;
            if (I(0x89c) == 0) {
                I(0x68c) = 4;
            } else {
                I(0x68c) = 7;
            }
        } else {
            I(0x6d74) = 1;
            I(0x6d80) = 1;
            if (mode == 3) {
                I(0x6dd0) = 8;
                I(0x6dd4) = 2;
                I(0x6dd8) = 0x20;
                F(0x6f28) = fn_82EA1A40;
                F(0x6f2c) = fn_82EA6C00;
                F(0x6f30) = fn_82E9DB40;
                F(0x6f34) = fn_82EC5160;
                if (I(0x89c) == 0) {
                    I(0x68c) = 4;
                } else {
                    I(0x68c) = 7;
                }
            } else {
                I(0x68c) = 7;
                I(0x6dd0) = 0x10;
                I(0x6dd4) = 2;
                I(0x6dd8) = 4;
                F(0x6f28) = fn_82EA31D0;
                F(0x6f2c) = fn_82EA8268;
                F(0x6f30) = fn_82E9DB40;
                F(0x6f34) = fn_82EC4F40;
            }
        }
    }
    if (I(0x6d84) != 0) {
        I(0x6d74) = 1;
    }
}
