#include "nslog.h"

#include "nan.h"
using namespace v8;

namespace {

NAN_METHOD(Log) {
  Nan::HandleScope scope;

  Nan::Utf8String utf8_string(Local<Value>::Cast(info[0]));
  nslog::Log(*utf8_string);

  return;
}

void Init(Local<Object> exports) {
  Nan::SetMethod(exports, "log", Log);
}

}  // namespace

static void nslog_chevron_register(
    v8::Local<v8::Object> exports,
    v8::Local<v8::Value> module,
    v8::Local<v8::Context> context,
    void* priv) {
  Init(exports);
}
NODE_MODULE_CONTEXT_AWARE(nslog, nslog_chevron_register)