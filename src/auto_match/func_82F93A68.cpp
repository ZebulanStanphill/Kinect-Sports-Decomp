// The source of an error: the first two slots are the weak-link Add/Remove of every linked
// object.
class ErrorSource_82F93A68
{
  public:
    virtual void AddLink(void *entry);
    virtual void RemoveLink(void *entry);
    virtual int GetCode();
};

// An error code and its text (set by fn_82F96B30).
struct ErrorEntry_82F96B30 {
    int unk0;
    int code;
    char text[0x201];
};

struct ErrorLink_82F91548 {
    void *vtable;
    ErrorSource_82F93A68 *target;
    char entry[0x20];
};

struct ErrorInfo_82F93A68 {
    ErrorEntry_82F96B30 entry; /* 0x000 */
    ErrorLink_82F91548 source; /* 0x20c */
    char function[0x201];      /* 0x234 */
};

extern "C" {
int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);
void fn_82F96B30(ErrorEntry_82F96B30 *entry, int code, const char *text);
int fn_82F664B0(char *destination, unsigned int size, const char *source);
void fn_82F69CA0(char *text, unsigned int size);
void fn_82F91548(ErrorLink_82F91548 *link, ErrorSource_82F93A68 *target);
}

// Records an error: "(function) message" with the source's code, the function name and a link
// to the source.
extern "C" void fn_82F93A68(ErrorInfo_82F93A68 *self, const char *function, const char *message,
                            ErrorSource_82F93A68 *source)
{
    char text[512];
    fn_82F64020(text, 512, "(%hs) %hs", function, message);
    fn_82F96B30(&self->entry, source->GetCode(), text);
    fn_82F664B0(self->function, 0x201, function);
    fn_82F69CA0(self->function, 0x201);
    fn_82F91548(&self->source, source);
}
