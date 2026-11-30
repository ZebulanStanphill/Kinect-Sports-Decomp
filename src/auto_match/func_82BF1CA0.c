typedef struct ShaState_82BF1CA0 {
    unsigned __int64 words[11];
} ShaState_82BF1CA0;

extern void *(*lbl_831751D0)(unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82A2AA90(ShaState_82BF1CA0 *state);
extern void fn_82A2AA98(ShaState_82BF1CA0 *state, const void *data, unsigned int size);
extern void fn_82A2AAA0(ShaState_82BF1CA0 *state, unsigned char *digest);

unsigned char *fn_82BF1CA0(const void *message, unsigned int size, const void *key, unsigned int keySize)
{
    unsigned char *digest = lbl_831751D0(20);
    unsigned int i;
    ShaState_82BF1CA0 state;
    unsigned char outer[65];
    unsigned char inner[65];

    if (digest == 0) {
        return 0;
    }
    memset(digest, 0, 20);
    if (keySize > 64) {
        ShaState_82BF1CA0 keyState;
        memset(&keyState, 0, sizeof(keyState));
        fn_82A2AA90(&keyState);
        fn_82A2AA98(&keyState, key, keySize);
        fn_82A2AAA0(&keyState, digest);
        key = digest;
        keySize = 20;
    }
    memset(&state, 0, sizeof(state));
    memset(inner, 0, sizeof(inner));
    memset(outer, 0, sizeof(outer));
    memcpy(inner, key, keySize);
    memcpy(outer, key, keySize);
    for (i = 0; i < 64; ++i) {
        inner[i] ^= 0x36;
        outer[i] ^= 0x5c;
    }

    fn_82A2AA90(&state);
    fn_82A2AA98(&state, inner, 64);
    fn_82A2AA98(&state, message, size);
    fn_82A2AAA0(&state, digest);
    fn_82A2AA90(&state);
    fn_82A2AA98(&state, outer, 64);
    fn_82A2AA98(&state, digest, 20);
    fn_82A2AAA0(&state, digest);
    return digest;
}
