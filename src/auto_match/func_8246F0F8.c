/* Acts on the gesture collected for a menu page once it has been held long enough: swipes turn the
 * colour carousels, pushes confirm or leave the page, and the collected gesture is cleared. */
typedef struct CarouselItem_8246F0F8 {
    char pad00[0x20];
    int sound; /* 0x20 */
    int pad24;
} CarouselItem_8246F0F8;

typedef struct Carousel_8246F0F8 {
    int pad00;
    int mode;    /* 0x04 */
    int sounds;  /* 0x08 */
    float delay; /* 0x0c */
    char pad10[0xc];
    CarouselItem_8246F0F8 *first; /* 0x1c */
    CarouselItem_8246F0F8 *last;  /* 0x20 */
    char pad24[0x8];
    int red;  /* 0x2c */
    int blue; /* 0x30 */
} Carousel_8246F0F8;

typedef struct Indicator_8246F0F8 {
    int colour;  /* 0x00 */
    void *movie; /* 0x04 */
} Indicator_8246F0F8;

typedef struct Menu_8246F0F8 {
    char pad00[0x28];
    unsigned int *selection; /* 0x28 */
} Menu_8246F0F8;

typedef struct Settings_8246F0F8 {
    char pad000[0x18];
    float holdReset;  /* 0x018 */
    float swipeDelay; /* 0x01c */
    char pad020[0x8];
    float carouselDelay; /* 0x028 */
    char pad02c[0xc8];
    float backDelay; /* 0x0f4 */
    char pad0f8[0x40];
    float confirmDelay; /* 0x138 */
} Settings_8246F0F8;

typedef struct Page_8246F0F8 {
    char pad000[0x8];
    Menu_8246F0F8 *menu; /* 0x008 */
    int state;           /* 0x00c */
    int pad010;
    int side;          /* 0x014 */
    float actionTimer; /* 0x018 */
    char pad01c[0x60];
    float swipeTimer; /* 0x07c */
    char pad080[0xc];
    Carousel_8246F0F8 *carousel; /* 0x08c */
    char pad090[0x14];
    int handles[0x20];  /* 0x0a4 */
    int backSound;      /* 0x124 */
    int confirmSound;   /* 0x128 */
    unsigned int music; /* 0x12c */
    char pad130[0x2e8];
    void *avatars; /* 0x418 */
    char pad41c[0xc];
    int tutorial; /* 0x428 */
    int pad42c;
    int confirm; /* 0x430 */
    int cancel;  /* 0x434 */
    char pad438[0x8];
    int sounds;                    /* 0x440 */
    Indicator_8246F0F8 *indicator; /* 0x444 */
    float holdTime;                /* 0x448 */
    int pad44c;
    int raised;         /* 0x450 */
    unsigned int hands; /* 0x454 */
    int pad458;
    int swipe; /* 0x45c */
    int push;  /* 0x460 */
} Page_8246F0F8;

extern Settings_8246F0F8 lbl_831C6B70;

void fn_824651F0(int sounds, int *sound);
void fn_8228DD18(int tutorial);
void fn_82465548(int sounds);
unsigned char fn_82534820(unsigned int sound);
void fn_82536590(unsigned int *sound, int flags);
void fn_8246F9F0(Page_8246F0F8 *self, int *handles);
void fn_82672C20(void *movie, const char *method, void *arguments, int count);
void fn_82469038(void *avatars, int state);
void fn_82470E58(Page_8246F0F8 *self, unsigned int action);
void fn_8246FD00(Page_8246F0F8 *self);
void fn_82460540(Menu_8246F0F8 *menu);
void fn_82460C90(Menu_8246F0F8 *menu, unsigned int *selection);
void fn_82460610(Menu_8246F0F8 *menu, int action);
void fn_8245FE80(Menu_8246F0F8 *menu);

static __forceinline void StopMusic(int sounds, unsigned int *music)
{
    fn_82465548(sounds);
    if (fn_82534820(*music)) {
        fn_82536590(music, 0);
    }
}

static __forceinline void PlayItem(Carousel_8246F0F8 *carousel, int index)
{
    fn_824651F0(carousel->sounds, &carousel->first[index].sound);
}

static __forceinline void SetColour(Indicator_8246F0F8 *indicator, int colour, const char *method)
{
    if (indicator->colour != colour) {
        indicator->colour = colour;
        fn_82672C20(indicator->movie, method, 0, 0);
    }
}

void fn_8246F0F8(Page_8246F0F8 *self)
{
    int raised = self->raised;
    unsigned int hands;

    if (raised == 0 && self->swipe == 0 && self->push == 0 && self->confirm == 0 && self->cancel == 0) {
        return;
    }
    if (self->holdTime < -0.001f) {
        return;
    }
    if (self->holdTime > 0.001f) {
        return;
    }
    hands = self->hands;
    switch (self->state) {
    case 11:
        if (self->confirm != 0) {
            if (self->actionTimer == 0.0f) {
                fn_824651F0(self->sounds, &self->confirmSound);
                self->actionTimer = lbl_831C6B70.confirmDelay;
                if (self->tutorial != 0) {
                    fn_8228DD18(self->tutorial);
                }
            }
        } else if (self->cancel != 0) {
            StopMusic(self->sounds, &self->music);
            if (self->tutorial != 0) {
                fn_8228DD18(self->tutorial);
            }
            fn_8245FE80(self->menu);
        }
        break;
    case 7:
        if (self->confirm != 0) {
            if (self->actionTimer == 0.0f) {
                fn_824651F0(self->sounds, &self->backSound);
                self->actionTimer = lbl_831C6B70.backDelay;
                if (self->tutorial != 0) {
                    fn_8228DD18(self->tutorial);
                }
            }
        } else if (self->cancel != 0) {
            if (self->tutorial != 0) {
                fn_8228DD18(self->tutorial);
            }
            fn_8245FE80(self->menu);
        }
        break;
    case 3:
        if (self->swipe != 0 && self->side == 4) {
            if (!(self->swipeTimer > 0.0f)) {
                Carousel_8246F0F8 *carousel = self->carousel;

                if (carousel->mode == 2) {
                    carousel->blue =
                        (unsigned int)(carousel->blue + 1) % (carousel->last - carousel->first - 1);
                    carousel->delay = lbl_831C6B70.carouselDelay;
                }
                fn_824651F0(carousel->sounds, &carousel->first[carousel->blue].sound);
                self->swipeTimer = lbl_831C6B70.swipeDelay;
                fn_8246F9F0(self, self->handles);
                SetColour(self->indicator, 4, "_root.setBlue");
                fn_82469038(self->avatars, 2);
            }
        } else if (self->swipe != 0 && self->side == 3) {
            if (!(self->swipeTimer > 0.0f)) {
                Carousel_8246F0F8 *carousel = self->carousel;

                if (carousel->mode == 2) {
                    carousel->red =
                        (unsigned int)(carousel->red + 1) % (carousel->last - carousel->first - 1);
                    carousel->delay = lbl_831C6B70.carouselDelay;
                }
                fn_824651F0(carousel->sounds, &carousel->first[carousel->red].sound);
                self->swipeTimer = lbl_831C6B70.swipeDelay;
                fn_8246F9F0(self, self->handles);
                SetColour(self->indicator, 3, "_root.setRed");
                fn_82469038(self->avatars, 1);
            }
        } else if (self->push != 0 && self->side == 4) {
            fn_82470E58(self, 3);
        } else if (self->push != 0 && self->side == 3) {
            fn_82460610(self->menu, 3);
        } else if (hands == 4 && raised != 0) {
            if (self->side == 2 || self->side == 4) {
                Menu_8246F0F8 *menu;

                fn_8246FD00(self);
                menu = self->menu;
                fn_82460540(menu);
                fn_82460C90(menu, menu->selection);
                fn_82460610(menu, 4);
            } else if (self->side == 3) {
                fn_8246FD00(self);
                fn_82470E58(self, 4);
            }
        }
        break;
    case 0:
        if (hands == 4 && raised != 0) {
            fn_82460610(self->menu, 1);
        } else if (self->push != 0) {
            StopMusic(self->sounds, &self->music);
            fn_8245FE80(self->menu);
        }
        break;
    }
    self->holdTime = lbl_831C6B70.holdReset;
    self->raised = 0;
    self->swipe = 0;
    self->push = 0;
    self->confirm = 0;
    self->cancel = 0;
}
