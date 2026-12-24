
#include <windows.h>
#include <string>

#define PLUGIN_EXPORT extern "C" __declspec(dllexport)

PLUGIN_EXPORT const char* ts3plugin_name() {
    return "TS3 Poke Tool";
}

PLUGIN_EXPORT const char* ts3plugin_version() {
    return "1.0.0";
}

PLUGIN_EXPORT const char* ts3plugin_author() {
    return "Soheil";
}

PLUGIN_EXPORT const char* ts3plugin_description() {
    return "TeamSpeak 3 Poke testing plugin";
}

PLUGIN_EXPORT int ts3plugin_apiVersion() {
    return 26;
}

PLUGIN_EXPORT int ts3plugin_init() {
    return 0;
}

PLUGIN_EXPORT void ts3plugin_shutdown() {
}
