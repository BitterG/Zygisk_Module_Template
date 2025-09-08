//
// Created by kugua on 2025/9/8.
//

#include <android/log.h>
#define LOGD(...) __android_log_print(ANDROID_LOG_DEBUG, "GUMJS_HOOK", __VA_ARGS__)

#ifndef SAMPLE_FRIDA_H
#define SAMPLE_FRIDA_H
#if defined(__arm__)
#include "includes/armeabi-v7a/frida-gumjs.h"
#elif defined(__aarch64__)
#include "includes/arm64-v8a/frida-gumjs.h"
#endif


static void on_message( const gchar *message, GBytes *data, gpointer user_data);

int gumjsHook(const char *scriptpath);

char *readfile(const char *filepath);

int hookFunc(const char *scriptpath);

int startHook(const char *scriptpath);


#endif //SAMPLE_FRIDA_H
