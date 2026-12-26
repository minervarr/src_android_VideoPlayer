// Compatibility shim: the shared GUI (src_VideoPlayer/gui) includes "os/android_host.hh", the path the Android
// Host header had inside the old app_shell. In this repository the Host lives in glue/android/app_shell.
#include "../app_shell/android_host.hh"
