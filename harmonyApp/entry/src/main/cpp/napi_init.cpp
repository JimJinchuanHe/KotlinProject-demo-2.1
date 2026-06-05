#include "libkn_api.h"
#include "napi/native_api.h"

static napi_value Add(napi_env env, napi_callback_info info)
{
                                        size_t argc = 2;
                                        napi_value args[2] = {nullptr};

                                        napi_get_cb_info(env, info, &argc, args, nullptr, nullptr);

                                        int32_t value0 = 0;
                                        napi_get_value_int32(env, args[0], &value0);

                                        int32_t value1 = 0;
                                        napi_get_value_int32(env, args[1], &value1);

                                        napi_value sum;
                                        napi_create_int32(env, kn_add(value0, value1), &sum);

                                        return sum;
}

static napi_value PlatformNameLength(napi_env env, napi_callback_info info)
{
                                        napi_value result;
                                        napi_create_int32(env, kn_platform_name_length(), &result);
                                        return result;
}

EXTERN_C_START
static napi_value Init(napi_env env, napi_value exports)
{
                                        napi_property_descriptor desc[] = {
                                            {"add", nullptr, Add, nullptr, nullptr, nullptr, napi_default, nullptr},
                                            {"platformNameLength", nullptr, PlatformNameLength, nullptr, nullptr, nullptr, napi_default, nullptr},
                                        };
                                        napi_define_properties(env, exports, sizeof(desc) / sizeof(desc[0]), desc);
                                        return exports;
}
EXTERN_C_END

static napi_module demoModule = {
    .nm_version = 1,
    .nm_flags = 0,
    .nm_filename = nullptr,
    .nm_register_func = Init,
    .nm_modname = "entry",
    .nm_priv = ((void *)0),
    .reserved = {0},
};

extern "C" __attribute__((constructor)) void RegisterEntryModule(void)
{
                                        napi_module_register(&demoModule);
}
