typedef void (*Proc_82EFDFC8)(void);

typedef struct Codec_82EFDFC8 {
    char pad0[0x1bb4];
    Proc_82EFDFC8 f1bb4; /* 0x1bb4 */
    Proc_82EFDFC8 f1bb8; /* 0x1bb8 */
    Proc_82EFDFC8 f1bbc; /* 0x1bbc */
    Proc_82EFDFC8 f1bc0; /* 0x1bc0 */
    Proc_82EFDFC8 f1bc4; /* 0x1bc4 */
    Proc_82EFDFC8 f1bc8; /* 0x1bc8 */
    Proc_82EFDFC8 f1bcc; /* 0x1bcc */
    Proc_82EFDFC8 f1bd0; /* 0x1bd0 */
    Proc_82EFDFC8 f1bd4; /* 0x1bd4 */
    Proc_82EFDFC8 f1bd8; /* 0x1bd8 */
    Proc_82EFDFC8 f1bdc; /* 0x1bdc */
    Proc_82EFDFC8 f1be0; /* 0x1be0 */
    char pad1be4[0x356c];
    const void *f5150; /* 0x5150 */
    char pad5154[0x4];
    const void *f5158; /* 0x5158 */
    const void *f515c; /* 0x515c */
    char pad5160[0x138];
    Proc_82EFDFC8 f5298; /* 0x5298 */
    Proc_82EFDFC8 f529c; /* 0x529c */
    char pad52a0[0x1a88];
    Proc_82EFDFC8 f6d28; /* 0x6d28 */
    Proc_82EFDFC8 f6d2c; /* 0x6d2c */
    Proc_82EFDFC8 f6d30; /* 0x6d30 */
    Proc_82EFDFC8 f6d34; /* 0x6d34 */
    Proc_82EFDFC8 f6d38; /* 0x6d38 */
    Proc_82EFDFC8 f6d3c; /* 0x6d3c */
    char pad6d40[0x1f8];
    Proc_82EFDFC8 f6f38; /* 0x6f38 */
    Proc_82EFDFC8 f6f3c; /* 0x6f3c */
    Proc_82EFDFC8 f6f40; /* 0x6f40 */
    Proc_82EFDFC8 f6f44; /* 0x6f44 */
    char pad6f48[0x38];
    Proc_82EFDFC8 f6f80; /* 0x6f80 */
} Codec_82EFDFC8;

extern const char lbl_831AEA20[0x248];
extern Proc_82EFDFC8 lbl_8324D798;
/* A second function the linker folded into fn_82EF7548 (identical code); the original
   materialises its address separately at 0x1bd4. */
extern void Folded_82EF7548(void);
extern void fn_82EF7218(void);
extern void fn_82EF7480(void);
extern void fn_82EF7548(void);
extern void fn_82EF75C0(void);
extern void fn_82EF7D98(void);
extern void fn_82EF7DB0(void);
extern void fn_82EF7EA8(void);
extern void fn_82EF7F48(void);
extern void fn_82EF83B0(void);
extern void fn_82EF8508(void);
extern void fn_82EF8618(void);
extern void fn_82EF8918(void);
extern void fn_82EF8DF0(void);
extern void fn_82EF9238(void);
extern void fn_82EF96C8(void);
extern void fn_82EF9B68(void);
extern void fn_82EFA1A8(void);
extern void fn_82EFA7F8(void);
extern void fn_82EFAA48(void);
extern void fn_82EFADC0(void);
extern void fn_82EFB028(void);
extern void fn_82EFB4D8(void);
extern void fn_82EFDCF8(void);
extern void fn_82EFDF68(void);
extern void fn_82F42998(Codec_82EFDFC8 *codec);
extern void fn_82F11900(Codec_82EFDFC8 *codec);

void fn_82EFDFC8(Codec_82EFDFC8 *codec)
{
    codec->f515c = lbl_831AEA20;
    codec->f5158 = lbl_831AEA20;
    codec->f5150 = lbl_831AEA20;
    codec->f1bb4 = fn_82EF8508;
    codec->f1bb8 = fn_82EF7218;
    codec->f1bc0 = fn_82EF7548;
    codec->f1bbc = fn_82EF7480;
    codec->f1bc4 = fn_82EF83B0;
    codec->f1bc8 = fn_82EF7F48;
    codec->f5298 = fn_82EF8918;
    codec->f529c = fn_82EF8DF0;
    codec->f6f38 = fn_82EFADC0;
    codec->f6f3c = fn_82EFB028;
    codec->f6d28 = fn_82EF9238;
    codec->f6d2c = fn_82EF96C8;
    codec->f6f44 = fn_82EF8618;
    codec->f6f40 = fn_82EFB4D8;
    codec->f6d30 = fn_82EF9B68;
    codec->f6d34 = fn_82EFA1A8;
    codec->f6d38 = fn_82EFA7F8;
    codec->f6d3c = fn_82EFAA48;
    codec->f1be0 = fn_82EFDCF8;
    codec->f6f80 = fn_82EFDF68;
    codec->f1bcc = fn_82EF75C0;
    codec->f1bd0 = fn_82EF7D98;
    codec->f1bd8 = fn_82EF7DB0;
    codec->f1bd4 = Folded_82EF7548;
    codec->f1bdc = fn_82EF7EA8;
    lbl_8324D798 = codec->f1bb8;
    fn_82F42998(codec);
    fn_82F11900(codec);
}
