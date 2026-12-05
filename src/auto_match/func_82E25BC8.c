typedef struct Codec_82E25BC8 Codec_82E25BC8;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern Codec_82E25BC8 *fn_82E4B6D0(void *mem);
extern void fn_82E4B7B0(Codec_82E25BC8 *codec, unsigned int tag);

Codec_82E25BC8 *fn_82E25BC8(unsigned int tag)
{
    Codec_82E25BC8 *codec = 0;

    if (tag == 0x57564331) {
        void *mem = fn_8265C940(0x468, 0x248c8000);
        codec = mem ? fn_82E4B6D0(mem) : 0;
        if (codec == 0) {
            return 0;
        }
        fn_82E4B7B0(codec, tag);
    }
    return codec;
}
