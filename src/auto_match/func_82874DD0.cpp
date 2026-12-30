#include <sstream>
#include <string>

struct ListenerId_82874DD0 {
  unsigned char data[0x30];
  ~ListenerId_82874DD0();
};

class Listener_82874DD0 {
public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual ListenerId_82874DD0 GetId();
  char pad04[0x28];
  unsigned int wwiseIndex; /* 0x2c */
};

struct ListenerFactory_82874DD0 {
  char pad00[0x28];
  unsigned int activeMask; /* 0x28 */
};

union StringStorage_82874DD0 {
  char text[16];
  const char *heap;
};

struct String_82874DD0 {
  StringStorage_82874DD0 storage;
  unsigned int size;
  unsigned int capacity;
  unsigned int allocator;
  unsigned int proxy;
};

struct LogBuffers_82874DD0 {
  String_82874DD0 msg;
  String_82874DD0 logStr;
};

struct Smanip_82874DD0 {
  unsigned __int64 words[2];
};

extern "C" {
void fn_82864898(ListenerId_82874DD0 *id);
std::string fn_828648B8(const ListenerId_82874DD0 &id);
std::string fn_82240378(const std::string *source);
void fn_82230300(String_82874DD0 *text, int built, unsigned int size);
void fn_82230110(String_82874DD0 *result, const char *text);
void fn_822403C8(String_82874DD0 *result, void *stringbuf);
typedef void *Stream_82874DD0;
Stream_82874DD0 fn_82240158(Stream_82874DD0 stream, const char *text);
Stream_82874DD0 fn_8223FCD8(Stream_82874DD0 stream, void *format);
Stream_82874DD0 fn_82520AC8(Stream_82874DD0 stream, unsigned int value);
unsigned int fn_82A1F2F8();
void *fn_82F62578(void *format, int width);
void *fn_82865170();
void fn_82866420(void *logger, const String_82874DD0 *msg, int flag);
extern bool lbl_832116EA;
extern bool lbl_832116E7;
}

inline ListenerId_82874DD0::~ListenerId_82874DD0() { fn_82864898(this); }

static __forceinline void
EmitMute(std::ostringstream &stream, const ListenerFactory_82874DD0 *self,
         const Listener_82874DD0 *listener, const char *idStr,
         Smanip_82874DD0 *format, const char *enabledStr,
         const char *closeParen2, const char *stillActive,
         const char *enabledLabel, const char *wwiseIndexLabel,
         const char *idLabel, const char *muteLabel, const char *closeParen,
         const char *openParen) {
  unsigned int activeMask = self->activeMask;
  unsigned int wwiseIndex = listener->wwiseIndex;
  unsigned int timestamp = fn_82A1F2F8();
  void *w8 = fn_82F62578(format, 8);
  Stream_82874DD0 output = fn_82240158(&stream, openParen);
  output = fn_8223FCD8(output, w8);
  output = fn_82520AC8(output, timestamp);
  output = fn_82240158(output, closeParen);
  output = fn_82240158(output, muteLabel);
  output = fn_82240158(output, idLabel);
  output = fn_82240158(output, idStr);
  output = fn_82240158(output, wwiseIndexLabel);
  output = fn_82520AC8(output, wwiseIndex);
  output = fn_82240158(output, enabledLabel);
  output = fn_82240158(output, enabledStr);
  output = fn_82240158(output, stillActive);
  output = fn_82520AC8(output, activeMask);
  fn_82240158(output, closeParen2);
}

static __forceinline void
EmitMuteId(std::ostringstream &stream, const ListenerFactory_82874DD0 *self,
           const Listener_82874DD0 *listener, const ListenerId_82874DD0 &id,
           Smanip_82874DD0 *format, const char *enabledStr,
           const char *closeParen2, const char *stillActive,
           const char *enabledLabel, const char *wwiseIndexLabel,
           const char *idLabel, const char *muteLabel, const char *closeParen,
           const char *openParen) {
  std::string temporary = fn_828648B8(id);
  EmitMute(stream, self, listener, fn_82240378(&temporary).c_str(), format,
           enabledStr, closeParen2, stillActive, enabledLabel, wwiseIndexLabel,
           idLabel, muteLabel, closeParen, openParen);
}

extern "C" unsigned int fn_82874DD0(ListenerFactory_82874DD0 *self,
                                    Listener_82874DD0 *listener, bool mute) {
  if (mute) {
    self->activeMask &= ~(1u << listener->wwiseIndex);
  } else {
    self->activeMask |= (1u << listener->wwiseIndex);
  }
  if (lbl_832116EA) {
    LogBuffers_82874DD0 bufs;
    Smanip_82874DD0 format;
    std::ostringstream stream(std::ios_base::out);
    {
      const char *closeParen2 = " ) )";
      const char *stillActive = "( Still Active: ";
      const char *enabledStr = mute ? "false" : "true";
      const char *enabledLabel = " Enabled: ";
      const char *wwiseIndexLabel = " WwiseIndex:";
      const char *idLabel = " ID:";
      const char *muteLabel = " : WwiseListenerFactory_c::MuteListener   (";
      const char *closeParen = ")";
      const char *openParen = "(";
      EmitMuteId(stream, self, listener, listener->GetId(), &format, enabledStr,
                 closeParen2, stillActive, enabledLabel, wwiseIndexLabel,
                 idLabel, muteLabel, closeParen, openParen);
    }
    if (lbl_832116E7) {
      fn_822403C8(&bufs.msg, (char *)&stream + 4);
      const char *cstr = bufs.msg.capacity >= 16 ? bufs.msg.storage.heap
                                                 : bufs.msg.storage.text;
      fn_82230110(&bufs.logStr, cstr);
      fn_82866420(fn_82865170(), &bufs.logStr, 0);
      fn_82230300(&bufs.logStr, 1, 0);
      fn_82230300(&bufs.msg, 1, 0);
    }
  }
  return 0x20260000;
}
