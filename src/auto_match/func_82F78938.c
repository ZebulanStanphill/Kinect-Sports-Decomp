typedef struct FpFlags_82F78938 {
    unsigned int inexact : 1;
    unsigned int underflow : 1;
    unsigned int overflow : 1;
    unsigned int zeroDivide : 1;
    unsigned int invalidOp : 1;
    unsigned int pad : 27;
} FpFlags_82F78938;

typedef struct FpValue_82F78938 {
    union {
        float fp32;
        double fp64;
        unsigned int raw[4];
    } value;

    unsigned int operandValid : 1;
    unsigned int format : 4;
    unsigned int pad : 27;
    unsigned int pad24[3];
} FpValue_82F78938;

typedef struct FpRecord_82F78938 {
    unsigned int roundingMode : 2;
    unsigned int precision : 3;
    unsigned int operation : 12;
    unsigned int pad : 15;
    FpFlags_82F78938 cause;
    FpFlags_82F78938 enable;
    FpFlags_82F78938 status;
    FpValue_82F78938 operand1;
    FpValue_82F78938 operand2;
    FpValue_82F78938 result;
} FpRecord_82F78938;

extern unsigned int _statfp(void);
extern void fn_82F688E8(void);
extern void RaiseException(unsigned int code, unsigned int flags, unsigned int numArgs,
                           const unsigned int *args);

void fn_82F78938(FpRecord_82F78938 *pexc, unsigned int *cw, unsigned int flags, unsigned int opcode,
                 void *arg1, void *res, int isFloat)
{
    unsigned int excCode;
    unsigned int stat;

    *(unsigned int *)&pexc->cause = 0;
    *(unsigned int *)&pexc->enable = 0;
    *(unsigned int *)&pexc->status = 0;

    if (flags & 0x10) {
        excCode = 0xc000008fu;
        pexc->cause.inexact = 1;
    }
    if (flags & 0x02) {
        excCode = 0xc0000093u;
        pexc->cause.underflow = 1;
    }
    if (flags & 0x01) {
        excCode = 0xc0000091u;
        pexc->cause.overflow = 1;
    }
    if (flags & 0x04) {
        excCode = 0xc000008eu;
        pexc->cause.zeroDivide = 1;
    }
    if (flags & 0x08) {
        excCode = 0xc0000090u;
        pexc->cause.invalidOp = 1;
    }

    pexc->enable.invalidOp = (~*cw & 0x80) >> 7;
    pexc->enable.zeroDivide = (~*cw & 0x10) >> 4;
    pexc->enable.overflow = (~*cw & 0x40) >> 6;
    pexc->enable.underflow = (~*cw & 0x20) >> 5;
    pexc->enable.inexact = (~*cw & 0x08) >> 3;

    stat = _statfp();
    if (stat & 0x20000000u) {
        pexc->status.invalidOp = 1;
    }
    if (stat & 0x04000000u) {
        pexc->status.zeroDivide = 1;
    }
    if (stat & 0x10000000u) {
        pexc->status.overflow = 1;
    }
    if (stat & 0x08000000u) {
        pexc->status.underflow = 1;
    }
    if (stat & 0x02000000u) {
        pexc->status.inexact = 1;
    }

    switch (*cw & 3) {
    case 0:
        pexc->roundingMode = 0;
        break;
    case 1:
        pexc->roundingMode = 3;
        break;
    case 2:
        pexc->roundingMode = 2;
        break;
    case 3:
        pexc->roundingMode = 1;
        break;
    }

    pexc->precision = 1;
    pexc->operation = opcode;
    if (isFloat) {
        pexc->operand1.operandValid = 1;
        pexc->operand1.format = 0;
        pexc->operand1.value.fp32 = *(float *)arg1;
        pexc->result.operandValid = 1;
        pexc->result.format = 0;
        pexc->result.value.fp32 = *(float *)res;
    } else {
        pexc->operand1.operandValid = 1;
        pexc->operand1.format = 1;
        pexc->operand1.value.fp64 = *(double *)arg1;
        pexc->result.operandValid = 1;
        pexc->result.format = 1;
        pexc->result.value.fp64 = *(double *)res;
    }

    fn_82F688E8();
    RaiseException(excCode, 0, 1, (const unsigned int *)&pexc);

    if (pexc->enable.invalidOp) {
        *cw &= ~0x80u;
    }
    if (pexc->enable.zeroDivide) {
        *cw &= ~0x10u;
    }
    if (pexc->enable.overflow) {
        *cw &= ~0x40u;
    }
    if (pexc->enable.underflow) {
        *cw &= ~0x20u;
    }
    if (pexc->enable.inexact) {
        *cw &= ~0x08u;
    }

    switch (pexc->roundingMode) {
    case 0:
        *cw = (*cw & ~3u);
        break;
    case 1:
        *cw = (*cw & ~3u) | 3u;
        break;
    case 2:
        *cw = (*cw & ~3u) | 2u;
        break;
    case 3:
        *cw = (*cw & ~3u) | 1u;
        break;
    }

    if (isFloat) {
        *(float *)res = pexc->result.value.fp32;
    } else {
        *(double *)res = pexc->result.value.fp64;
    }
}
