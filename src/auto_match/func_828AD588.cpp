#include <string>

typedef struct Peer_828AD588 {
  void *vtbl;          /* 0x0 */
  unsigned char state; /* 0x4 */
  char pad5[0xf];
} Peer_828AD588;

typedef struct Match_828AD588 {
  char pad0[0x8];
  int pending; /* 0x8 */
} Match_828AD588;

typedef struct Session_828AD588 {
  char pad0[0x8c];
  Match_828AD588 *match; /* 0x8c */
  char pad90[0xc];
  unsigned char busy; /* 0x9c */
  char pad9d[0x3];
  int mode; /* 0xa0 */
} Session_828AD588;

extern "C" void fn_828AC838(Peer_828AD588 *peer, int address, int port);
extern "C" void fn_828AC488(Peer_828AD588 *peer);
extern "C" unsigned char fn_828A0B28(Session_828AD588 *self);
extern "C" unsigned char fn_828ACC40(Session_828AD588 *self);
extern "C" void fn_828ADBE0(Session_828AD588 *self, unsigned char a,
                            unsigned char b, unsigned char c, int d, int e,
                            Peer_828AD588 *peer, unsigned char g);
extern "C" void *fn_828A0B50(Session_828AD588 *self);
extern "C" void fn_828ECF48(Match_828AD588 *match, int kind, void *source,
                            unsigned char b, unsigned char c);
extern "C" void fn_828ACDB8(Session_828AD588 *self, int state);
extern "C" void fn_82230110(std::string *string, const char *text);
extern "C" std::string fn_828AD840(Session_828AD588 *self,
                                   const std::string &name);

extern "C" bool fn_828AD588(Session_828AD588 *self, int kind, int slots,
                            int address, int port, unsigned char flag1,
                            unsigned char flag2) {
  Peer_828AD588 peer;
  bool ok;
  Match_828AD588 *match;

  fn_828AC838(&peer, address, port);
  self->busy = 1;
  ok = self->mode == 1 && self->match != 0;
  ok = ok && fn_828A0B28(self) == 1;
  ok = ok && fn_828ACC40(self);
  ok = ok && peer.state == 1;
  if (ok) {
    fn_828ADBE0(self, 0, 0, 1, slots, slots, &peer, 0);
    match = self->match;
    fn_828ECF48(match, kind, fn_828A0B50(self), flag1, flag2);
    fn_828ACDB8(self, 1);
  } else {
    // fn_82230110 is the out-of-line std::string(const char *) constructor; the
    // header's basic_string<char> is already instantiated, so it is called on
    // raw storage here.
    union {
      char bytes[sizeof(std::string)];
      int align;
    } storage;

    std::string *message = reinterpret_cast<std::string *>(&storage);

    fn_82230110(message, "ERROR: SyslinkCreateMatch() FAILED");
    std::string report = fn_828AD840(self, *message);
    message->~basic_string();
  }
  fn_828AC488(&peer);
  return ok;
}
