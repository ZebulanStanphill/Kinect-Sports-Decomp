/* Creates the decoder for a format tag. Tags come in pairs that differ only in bit 8. */
typedef struct Format_82B99908 {
    unsigned int size; /* 0x0 */
    int tag;           /* 0x4 */
} Format_82B99908;

struct Decoder_82B99908;

typedef struct DecoderVtbl_82B99908 {
    void (*destroy)(struct Decoder_82B99908 *self, int flags); /* 0x0 */
    void *slot4;                                               /* 0x4 */
    void *slot8;                                               /* 0x8 */
    void (*start)(struct Decoder_82B99908 *self);              /* 0xc */
} DecoderVtbl_82B99908;

struct Decoder_82B99908 {
    const DecoderVtbl_82B99908 *vtable; /* 0x0 */
    char pad04[0x18 - 0x4];
    int autoStart; /* 0x18 */
    int needsInit; /* 0x1c */
};

extern "C" void fn_82B8F788(Decoder_82B99908 *self, Format_82B99908 *format, int bits, int channels);
extern "C" void fn_82B98258(Decoder_82B99908 *self, Format_82B99908 *format);
extern "C" void fn_82B98C40(Decoder_82B99908 *self, Format_82B99908 *format);
extern "C" int fn_82B8FAE0(Decoder_82B99908 *self, Format_82B99908 *format);

extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_1828004C;
extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_1A20004B;
extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_1A20004C;
extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_1A200053;
extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_1A200054;
extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_1A20007A;
extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_1A20007B;
extern "C" const DecoderVtbl_82B99908 Vtable_82B99908_28000058;
extern "C" const DecoderVtbl_82B99908 lbl_820DC758;
extern "C" const DecoderVtbl_82B99908 lbl_820DC768;
extern "C" const DecoderVtbl_82B99908 lbl_820DC778;
extern "C" const DecoderVtbl_82B99908 lbl_820DC788;
extern "C" const DecoderVtbl_82B99908 lbl_820DC798;
extern "C" const DecoderVtbl_82B99908 lbl_820DC7A8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC7B8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC7C8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC7D8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC7E8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC7F8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC808;
extern "C" const DecoderVtbl_82B99908 lbl_820DC818;
extern "C" const DecoderVtbl_82B99908 lbl_820DC828;
extern "C" const DecoderVtbl_82B99908 lbl_820DC838;
extern "C" const DecoderVtbl_82B99908 lbl_820DC848;
extern "C" const DecoderVtbl_82B99908 lbl_820DC858;
extern "C" const DecoderVtbl_82B99908 lbl_820DC868;
extern "C" const DecoderVtbl_82B99908 lbl_820DC878;
extern "C" const DecoderVtbl_82B99908 lbl_820DC888;
extern "C" const DecoderVtbl_82B99908 lbl_820DC898;
extern "C" const DecoderVtbl_82B99908 lbl_820DC8A8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC8B8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC8C8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC8D8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC8E8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC8F8;
extern "C" const DecoderVtbl_82B99908 lbl_820DC908;
extern "C" const DecoderVtbl_82B99908 lbl_820DC918;
extern "C" const DecoderVtbl_82B99908 lbl_820DC928;
extern "C" const DecoderVtbl_82B99908 lbl_820DC938;
extern "C" const DecoderVtbl_82B99908 lbl_820DC948;

struct PcmDecoder_82B99908 : Decoder_82B99908 {
    char pad20[0x80 - 0x20];

    PcmDecoder_82B99908(Format_82B99908 *format, int bits, int channels, const DecoderVtbl_82B99908 &vtbl)
    {
        fn_82B8F788(this, format, bits, channels);
        vtable = &vtbl;
    }
};

struct ByteDecoder_82B99908 : Decoder_82B99908 {
    char pad20[0xb0 - 0x20];

    ByteDecoder_82B99908(Format_82B99908 *format, const DecoderVtbl_82B99908 &vtbl)
    {
        fn_82B98258(this, format);
        vtable = &vtbl;
    }
};

struct BlockDecoder_82B99908 : Decoder_82B99908 {
    char pad20[0x100 - 0x20];

    BlockDecoder_82B99908(Format_82B99908 *format, const DecoderVtbl_82B99908 &vtbl)
    {
        fn_82B98C40(this, format);
        vtable = &vtbl;
    }
};

extern "C" Decoder_82B99908 *fn_82B99908(Format_82B99908 *format)
{
    Decoder_82B99908 *decoder;

    switch (format->tag) {
    case 0x04900002:
    case 0x04900102:
        decoder = new PcmDecoder_82B99908(format, 8, 1, lbl_820DC7B8);
        break;
    case 0x0800004A:
    case 0x0800014A:
        decoder = new PcmDecoder_82B99908(format, 16, 1, lbl_820DC848);
        break;
    case 0x18280043:
    case 0x18280143:
        decoder = new PcmDecoder_82B99908(format, 16, 1, lbl_820DC798);
        break;
    case 0x1828004B:
    case 0x1828014B:
        decoder = new ByteDecoder_82B99908(format, lbl_820DC948);
        break;
    case 0x1828004C:
    case 0x1828014C:
        decoder = new ByteDecoder_82B99908(format, Vtable_82B99908_1828004C);
        break;
    case 0x1828004F:
    case 0x1828014F:
        decoder = new PcmDecoder_82B99908(format, 16, 1, lbl_820DC7A8);
        break;
    case 0x18280086:
    case 0x18280186:
        decoder = new PcmDecoder_82B99908(format, 32, 1, lbl_820DC758);
        break;
    case 0x182800B6:
    case 0x182801B6:
        decoder = new PcmDecoder_82B99908(format, 32, 1, lbl_820DC818);
        break;
    case 0x1A20004B:
    case 0x1A20014B:
        decoder = new ByteDecoder_82B99908(format, Vtable_82B99908_1A20004B);
        break;
    case 0x1A20004C:
    case 0x1A20014C:
        decoder = new ByteDecoder_82B99908(format, Vtable_82B99908_1A20004C);
        break;
    case 0x1A200052:
    case 0x1A200152:
        decoder = new BlockDecoder_82B99908(format, lbl_820DC938);
        break;
    case 0x1A200053:
    case 0x1A200153:
        decoder = new BlockDecoder_82B99908(format, Vtable_82B99908_1A200053);
        break;
    case 0x1A200054:
    case 0x1A200154:
        decoder = new BlockDecoder_82B99908(format, Vtable_82B99908_1A200054);
        break;
    case 0x1A20005A:
    case 0x1A20015A:
        decoder = new PcmDecoder_82B99908(format, 64, 1, lbl_820DC828);
        break;
    case 0x1A20007A:
    case 0x1A20017A:
        decoder = new BlockDecoder_82B99908(format, Vtable_82B99908_1A20007A);
        break;
    case 0x1A20007B:
    case 0x1A20017B:
        decoder = new BlockDecoder_82B99908(format, Vtable_82B99908_1A20007B);
        break;
    case 0x1A200086:
    case 0x1A200186:
        decoder = new PcmDecoder_82B99908(format, 32, 1, lbl_820DC7E8);
        break;
    case 0x1A2000B6:
    case 0x1A2001B6:
        decoder = new PcmDecoder_82B99908(format, 32, 1, lbl_820DC7D8);
        break;
    case 0x1A202AB6:
    case 0x1A202BB6:
        decoder = new PcmDecoder_82B99908(format, 32, 2, lbl_820DC8B8);
        break;
    case 0x1A20AA5A:
    case 0x1A20AB5A:
        decoder = new PcmDecoder_82B99908(format, 64, 3, lbl_820DC8C8);
        break;
    case 0x1A20AA86:
    case 0x1A20AB86:
        decoder = new PcmDecoder_82B99908(format, 32, 3, lbl_820DC898);
        break;
    case 0x1A220058:
    case 0x1A220158:
        decoder = new PcmDecoder_82B99908(format, 16, 1, lbl_820DC858);
        break;
    case 0x1A22AA60:
    case 0x1A22AB60:
        decoder = new PcmDecoder_82B99908(format, 64, 4, lbl_820DC8F8);
        break;
    case 0x1A22AAA6:
    case 0x1A22ABA6:
        decoder = new PcmDecoder_82B99908(format, 128, 4, lbl_820DC928);
        break;
    case 0x28000002:
    case 0x28000102:
        decoder = new PcmDecoder_82B99908(format, 8, 1, lbl_820DC838);
        break;
    case 0x28000058:
    case 0x28000158:
        decoder = new PcmDecoder_82B99908(format, 16, 1, Vtable_82B99908_28000058);
        break;
    case 0x28280043:
    case 0x28280143:
        decoder = new PcmDecoder_82B99908(format, 16, 1, lbl_820DC788);
        break;
    case 0x28280044:
    case 0x28280144:
        decoder = new PcmDecoder_82B99908(format, 16, 1, lbl_820DC778);
        break;
    case 0x2828004F:
    case 0x2828014F:
        decoder = new PcmDecoder_82B99908(format, 16, 1, lbl_820DC7C8);
        break;
    case 0x28280086:
    case 0x28280186:
        decoder = new PcmDecoder_82B99908(format, 32, 1, lbl_820DC768);
        break;
    case 0x2A200086:
    case 0x2A200186:
        decoder = new PcmDecoder_82B99908(format, 32, 1, lbl_820DC7F8);
        break;
    case 0x2A200A45:
    case 0x2A200B45:
        decoder = new PcmDecoder_82B99908(format, 16, 2, lbl_820DC878);
        break;
    case 0x2A200A86:
    case 0x2A200B86:
        decoder = new PcmDecoder_82B99908(format, 32, 2, lbl_820DC888);
        break;
    case 0x2D200099:
    case 0x2D200199:
        decoder = new PcmDecoder_82B99908(format, 32, 1, lbl_820DC808);
        break;
    case 0x2D20AA4A:
    case 0x2D20AB4A:
        decoder = new PcmDecoder_82B99908(format, 16, 2, lbl_820DC868);
        break;
    case 0x2D20AA99:
    case 0x2D20AB99:
        decoder = new PcmDecoder_82B99908(format, 32, 2, lbl_820DC8A8);
        break;
    case 0x2D22AA9F:
    case 0x2D22AB9F:
        decoder = new PcmDecoder_82B99908(format, 32, 4, lbl_820DC8E8);
        break;
    case 0x2D22AAA5:
    case 0x2D22ABA5:
        decoder = new PcmDecoder_82B99908(format, 64, 4, lbl_820DC918);
        break;
    case 0x2DA2AA5E:
    case 0x2DA2AB5E:
        decoder = new PcmDecoder_82B99908(format, 16, 4, lbl_820DC8D8);
        break;
    case 0x2DA2AAA4:
    case 0x2DA2ABA4:
        decoder = new PcmDecoder_82B99908(format, 32, 4, lbl_820DC908);
        break;
    default:
        decoder = 0;
        break;
    }

    if (decoder == 0) {
        return 0;
    }
    if (decoder->needsInit != 0 && fn_82B8FAE0(decoder, format) < 0) {
        decoder->vtable->destroy(decoder, 1);
        return 0;
    }
    if (decoder->autoStart != 0) {
        decoder->vtable->start(decoder);
    }
    return decoder;
}
