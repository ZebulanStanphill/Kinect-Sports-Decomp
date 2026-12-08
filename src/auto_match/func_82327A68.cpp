struct Mid_82327A68 {
  char pad00[0x20];
  void *events; /* 0x20 */
};

struct Game_82327A68 {
  char pad000[0x114];
  Mid_82327A68 *mid; /* 0x114 */
  char pad118[0x788 - 0x118];
  int state; /* 0x788 */
};

struct Button_82327A68 {
  virtual void v00();
  virtual void v04();
  virtual void v08();
  virtual void v0C();
  virtual void v10();
  virtual void v14();
  virtual void v18();
  virtual void v1C();
  virtual void v20();
  virtual void v24();
  virtual void v28();
  virtual void v2C();
  virtual void v30();
  virtual void v34();
  virtual void v38();
  virtual unsigned char IsSelected(); /* 0x3C */
};

struct Owner_82327A68 {
  virtual void v00();
  virtual void v04();
  virtual char *GetData(); /* 0x08 */
  char pad004[0xbc - 4];
  Game_82327A68 *game; /* 0xBC */
};

extern "C" void fn_822BEFF8(Game_82327A68 *game, unsigned int value,
                            unsigned char flag);
extern "C" void fn_822C72E0(void *events, const char *name);
extern "C" void fn_82327178(char *item, unsigned int *value,
                            unsigned char *flag);

extern "C" void fn_82327A68(Owner_82327A68 *self, char *item, int kind,
                            int action) {
  if (kind == 0 && action == 1) {
    if (item == self->GetData() + 0x33c) {
      Button_82327A68 *button = (Button_82327A68 *)(self->GetData() + 0x33c);
      if (button->IsSelected() == 0 && self->game != 0 &&
          self->game->state == 2) {
        fn_822C72E0(self->game->mid->events, "recover");
      }
    } else if (item == self->GetData() + 0x448) {
      unsigned int value = 0;
      unsigned char flag = 0;
      fn_82327178(self->GetData() + 0x448, &value, &flag);
      if (self->game != 0) {
        fn_822BEFF8(self->game, value, flag);
      }
    }
  }
}
