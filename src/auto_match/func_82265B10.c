#include <string.h>

typedef struct PtrBase_82517978 {
    void *pointer;
    void *owner;
} PtrBase_82517978;

typedef struct Movie_82265B10 Movie_82265B10;

typedef struct MovieVTable_82265B10 {
    void *unused[3];
    void (*stop)(Movie_82265B10 *);
    void *unused10;
    int (*ready)(Movie_82265B10 *);
} MovieVTable_82265B10;

struct Movie_82265B10 {
    MovieVTable_82265B10 *vtable;
};

typedef struct UI_82265B10 {
    char padding[0x8c0];
    Movie_82265B10 *movie;
} UI_82265B10;

typedef struct State_82265B10 {
    char padding[0xdc];
    UI_82265B10 *ui;
    char paddingE0[0x20];
    char *layout;
    unsigned int overlapped[7];
    char request[0x3ec];
    int phase;
    int result;
    int next;
    char padding518[0xc];

    union {
        int active;
        PtrBase_82517978 ptr;
    } selection;

    char padding52c[0xc];
    int failed;
    char padding53c[0xf0];
    unsigned int requestHandle;
    int needsRetry;
} State_82265B10;

typedef struct XOverlapped_82A1C098 XOverlapped_82A1C098;

extern unsigned int fn_82A1C098(XOverlapped_82A1C098 *ov);
extern unsigned int fn_82A81AF0(unsigned int handle, unsigned int request, unsigned int overlapped);
extern void fn_82265680(State_82265B10 *self);
extern void fn_82266360(State_82265B10 *self, float dt);
extern void fn_82266628(State_82265B10 *self, int mode, int phase);
extern void fn_82266AE8(int self);
extern void fn_8252D370(UI_82265B10 *ui);
extern void fn_8252D6E0(char *ui, char *layout);
extern void fn_82517978(PtrBase_82517978 *self, void *ptr, void *rep, unsigned char doThrow);
extern void fn_8266F2D0(Movie_82265B10 *movie, PtrBase_82517978 *selection, int assign, float value,
                        int *map);
extern unsigned int lbl_83265A28;
extern const float ltcg_pool_0_0f;

void fn_82265B10(State_82265B10 *self, float dt)
{
    Movie_82265B10 *movie;
    switch (self->phase) {
    case 0:
        if (self->overlapped[0] != 997) {
            if (self->needsRetry) {
                memset(self->overlapped, 0, sizeof(self->overlapped));
                fn_82A81AF0(self->requestHandle, (unsigned int)self->request, (unsigned int)self->overlapped);
                self->needsRetry = 0;
            } else {
                int error = fn_82A1C098((XOverlapped_82A1C098 *)self->overlapped);
                if (error < 0) {
                    self->result = 3;
                    self->next = 3;
                    self->failed = 1;
                    fn_82265680(self);
                } else {
                    fn_82265680(self);
                }
            }
        }
        break;
    case 2:
        movie = self->ui->movie;
        if (movie->vtable->ready(movie) == 0) {
            movie->vtable->stop(movie);
        } else {
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            fn_82266628(self, 3, 2);
            fn_8252D370(self->ui);
            fn_8252D6E0((char *)self->ui, self->layout);
            fn_82266AE8((int)self);
            {
                int *phase = &self->phase;
                *phase = 3;
            }
            if (self->selection.active) {
                movie = self->ui->movie;
                if (movie) {
                    PtrBase_82517978 selection = {0, 0};
                    PtrBase_82517978 *src = &self->selection.ptr;
                    fn_82517978(&selection, src->pointer, src->owner, 0);
                    fn_8266F2D0(movie, &selection, 0, ltcg_pool_0_0f, 0);
                }
            }
        }
        break;
    }
    fn_82266360(self, dt);
}
