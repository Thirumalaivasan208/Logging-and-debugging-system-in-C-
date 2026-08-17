#ifndef LOGGER_H
#define LOGGER_H

#include <stdio.h>
#include <stdarg.h>
#include "configure.h"   // Needed for LOG_LEVEL_MAX and level definitions

// Function prototype
void log_message(int level, const char *file, const char *func, int line, const char *fmt, ...);

// Macros for each log level
#if LOG_LEVEL_MAX >= LOG_LEVEL_ERROR
    #define LOG_ERROR(fmt, ...) log_message(LOG_LEVEL_ERROR, __FILE__, __func__, __LINE__, fmt, ##__VA_ARGS__)
#else
    #define LOG_ERROR(fmt, ...)
#endif
//////////////////////////////////////////////////////////
#if LOG_LEVEL_MAX >= LOG_LEVEL_WARN
    #define LOG_WARN(fmt, ...) log_message(LOG_LEVEL_WARN, __FILE__, __func__, __LINE__, fmt, ##__VA_ARGS__)
#else
    #define LOG_WARN(fmt, ...)
#endif
/////////////////////////////////////////////////////////
#if LOG_LEVEL_MAX >= LOG_LEVEL_INFO
    #define LOG_INFO(fmt, ...) log_message(LOG_LEVEL_INFO, __FILE__, __func__, __LINE__, fmt, ##__VA_ARGS__)
#else
    #define LOG_INFO(fmt, ...)
#endif
/////////////////////////////////////////////////////////
#if LOG_LEVEL_MAX >= LOG_LEVEL_DEBUG
    #define LOG_DEBUG(fmt, ...) log_message(LOG_LEVEL_DEBUG, __FILE__, __func__, __LINE__, fmt, ##__VA_ARGS__)
#else
    #define LOG_DEBUG(fmt, ...)
#endif
/////////////////////////////////////////////////////////
#if LOG_LEVEL_MAX >= LOG_LEVEL_TRACE
    #define LOG_TRACE(fmt, ...) log_message(LOG_LEVEL_TRACE, __FILE__, __func__, __LINE__, fmt, ##__VA_ARGS__)
#else
    #define LOG_TRACE(fmt, ...)
#endif

#endif // LOGGER_H
/////////////////////////////////////////////////////////
