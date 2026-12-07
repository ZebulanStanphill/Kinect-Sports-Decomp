typedef struct Stream_830268A8 Stream_830268A8;

typedef struct StreamVtbl_830268A8 {
    void *slot0;
    void *slot4;
    void (*Stop)(Stream_830268A8 *self); /* 0x08 */
    void *slotC;
    void (*Reset)(Stream_830268A8 *self, int mode); /* 0x10 */
} StreamVtbl_830268A8;

struct Stream_830268A8 {
    StreamVtbl_830268A8 *vtbl;
};

typedef struct Player_830268A8 {
    int pad0;
    Stream_830268A8 *stream; /* 0x04 */
    char pad8[8];
    char decoder[0x50];   /* 0x10 */
    unsigned int playing; /* 0x60 */
    char pad64[4];
    int format; /* 0x68 */
    unsigned short f6c;
    unsigned short f6e;
    unsigned short f70;
    char pad72[2];
    unsigned int buffer; /* 0x74 */
    int f78;
    float volume; /* 0x7c */
    int f80;
    int f84;
    char pad88[0x30];
    unsigned char paused; /* 0xb8 */
} Player_830268A8;

extern int *lbl_831BC770;
extern void fn_82FA5190(int *heap, unsigned int buffer);
extern void fn_8303A1F0(void *decoder);

void fn_830268A8(Player_830268A8 *self, int mode)
{
    float volume;

    if (mode != 2) {
        if (self->playing != 0) {
            self->stream->vtbl->Stop(self->stream);
        }
        if (self->buffer != 0) {
            fn_82FA5190(lbl_831BC770, self->buffer);
        }
        self->playing = 0;
        self->f6e = 0;
        volume = 1.0f;
        self->f6c = 0;
        self->volume = volume;
        self->format = 0x2b;
        self->f70 = 0;
        self->buffer = 0;
        self->f78 = -1;
        self->f80 = -1;
        self->f84 = 1;
        fn_8303A1F0(self->decoder);
    }
    if (mode == 0) {
        self->paused = 0;
    }
    if (self->paused == 0) {
        self->stream->vtbl->Reset(self->stream, mode);
    }
}
