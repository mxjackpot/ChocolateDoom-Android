#include <jni.h>
#include <android/log.h>

#define LOG_TAG "ChocolateDoom"

JNIEXPORT void JNICALL
Java_com_example_chocolatedoom_MainActivity_nativeStart(
        JNIEnv *env,
        jobject obj)
{
    __android_log_print(
        ANDROID_LOG_INFO,
        LOG_TAG,
        "Chocolate Doom native engine started"
    );
}
