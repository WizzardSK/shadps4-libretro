#ifndef LIBRETRO_CORE_OPTIONS_INTL_H__
#define LIBRETRO_CORE_OPTIONS_INTL_H__

#if defined(_MSC_VER) && (_MSC_VER >= 1500 && _MSC_VER < 1900)
/* https://support.microsoft.com/en-us/kb/980263 */
#pragma execution_character_set("utf-8")
#pragma warning(disable:4566)
#endif

#include "libretro.h"

/*
 ********************************
 * VERSION: 2.0
 ********************************
 *
 * - 2.0: Add support for core options v2 interface
 * - 1.3: Move translations to libretro_core_options_intl.h
 *        - libretro_core_options_intl.h includes BOM and utf-8
 *          fix for MSVC 2010-2013
 *        - Added HAVE_NO_LANGEXTRA flag to disable translations
 *          on platforms/compilers without BOM support
 * - 1.2: Use core options v1 interface when
 *        RETRO_ENVIRONMENT_GET_CORE_OPTIONS_VERSION is >= 1
 *        (previously required RETRO_ENVIRONMENT_GET_CORE_OPTIONS_VERSION == 1)
 * - 1.1: Support generation of core options v0 retro_core_option_value
 *        arrays containing options with a single value
 * - 1.0: First commit
*/

#ifdef __cplusplus
extern "C" {
#endif

/*
 ********************************
 * Core Option Definitions
 ********************************
*/
/* RETRO_LANGUAGE_AR */

#define CATEGORY_SYSTEM_LABEL_AR "نظام"
#define CATEGORY_SYSTEM_INFO_0_AR NULL
#define CATEGORY_VIDEO_LABEL_AR "الفيديو"
#define CATEGORY_VIDEO_INFO_0_AR NULL
#define CATEGORY_AUDIO_LABEL_AR "الصوت"
#define CATEGORY_AUDIO_INFO_0_AR NULL
#define CATEGORY_TROPHIES_LABEL_AR NULL
#define CATEGORY_TROPHIES_INFO_0_AR NULL
#define CATEGORY_LOGGING_LABEL_AR "تسجيل الدخول"
#define CATEGORY_LOGGING_INFO_0_AR NULL
#define SHADPS4_NEO_MODE_LABEL_AR NULL
#define SHADPS4_NEO_MODE_INFO_0_AR NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_AR NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_AR NULL
#define OPTION_VAL_1_AR NULL
#define OPTION_VAL_18_AR NULL
#define OPTION_VAL_21_AR NULL
#define OPTION_VAL_23_AR NULL
#define OPTION_VAL_14_AR NULL
#define OPTION_VAL_6_AR NULL
#define OPTION_VAL_12_AR NULL
#define OPTION_VAL_22_AR NULL
#define OPTION_VAL_2_AR NULL
#define OPTION_VAL_4_AR "German - Deutsch"
#define OPTION_VAL_25_AR NULL
#define OPTION_VAL_24_AR NULL
#define OPTION_VAL_29_AR NULL
#define OPTION_VAL_5_AR "Italian - Italiano"
#define OPTION_VAL_0_AR "Japanese - 日本語"
#define OPTION_VAL_9_AR NULL
#define OPTION_VAL_15_AR NULL
#define OPTION_VAL_16_AR NULL
#define OPTION_VAL_17_AR NULL
#define OPTION_VAL_7_AR NULL
#define OPTION_VAL_26_AR NULL
#define OPTION_VAL_8_AR NULL
#define OPTION_VAL_11_AR NULL
#define OPTION_VAL_20_AR NULL
#define OPTION_VAL_3_AR NULL
#define OPTION_VAL_13_AR NULL
#define OPTION_VAL_27_AR NULL
#define OPTION_VAL_10_AR NULL
#define OPTION_VAL_19_AR NULL
#define OPTION_VAL_30_AR NULL
#define OPTION_VAL_28_AR NULL
#define SHADPS4_DEV_KIT_LABEL_AR NULL
#define SHADPS4_DEV_KIT_INFO_0_AR NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_AR NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_AR NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_AR "لاشيء"
#define OPTION_VAL_512_AR NULL
#define OPTION_VAL_1024_AR NULL
#define OPTION_VAL_2048_AR NULL
#define OPTION_VAL_3072_AR NULL
#define OPTION_VAL_4096_AR NULL
#define OPTION_VAL_6144_AR NULL
#define OPTION_VAL_8192_AR NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_AR NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_AR NULL
#define OPTION_VAL_CROSS_AR NULL
#define OPTION_VAL_CIRCLE_AR NULL
#define SHADPS4_NETWORK_LABEL_AR NULL
#define SHADPS4_NETWORK_INFO_0_AR NULL
#define SHADPS4_PKG_CONTENT_LABEL_AR NULL
#define SHADPS4_PKG_CONTENT_INFO_0_AR NULL
#define OPTION_VAL_RUN_AR NULL
#define OPTION_VAL_INSTALL_AR NULL
#define SHADPS4_CONTROLLERS_LABEL_AR NULL
#define SHADPS4_CONTROLLERS_INFO_0_AR NULL
#define SHADPS4_SHOW_SPLASH_LABEL_AR NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_AR NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_AR NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_AR NULL
#define OPTION_VAL_DEFAULT_AR NULL
#define OPTION_VAL_320X180_AR NULL
#define OPTION_VAL_480X270_AR NULL
#define OPTION_VAL_640X360_AR NULL
#define OPTION_VAL_800X450_AR NULL
#define OPTION_VAL_960X540_AR NULL
#define OPTION_VAL_1280X720_AR NULL
#define OPTION_VAL_1920X1080_AR NULL
#define OPTION_VAL_2560X1440_AR NULL
#define OPTION_VAL_3840X2160_AR NULL
#define SHADPS4_FSR_LABEL_AR NULL
#define SHADPS4_FSR_INFO_0_AR NULL
#define SHADPS4_RCAS_LABEL_AR NULL
#define SHADPS4_RCAS_INFO_0_AR NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_AR NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_AR NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_AR NULL
#define OPTION_VAL_125_AR NULL
#define OPTION_VAL_250_AR NULL
#define OPTION_VAL_375_AR NULL
#define OPTION_VAL_500_AR NULL
#define OPTION_VAL_750_AR NULL
#define OPTION_VAL_1000_AR NULL
#define OPTION_VAL_1500_AR NULL
#define OPTION_VAL_2000_AR NULL
#define OPTION_VAL_3000_AR NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_AR NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_AR NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_AR NULL
#define OPTION_VAL_60_AR "٦٠ هرتز"
#define OPTION_VAL_90_AR NULL
#define OPTION_VAL_120_AR NULL
#define OPTION_VAL_144_AR NULL
#define OPTION_VAL_240_AR NULL
#define SHADPS4_READBACKS_LABEL_AR NULL
#define SHADPS4_READBACKS_INFO_0_AR NULL
#define OPTION_VAL_RELAXED_AR NULL
#define OPTION_VAL_PRECISE_AR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_AR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_AR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_AR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_AR NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_AR NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_AR NULL
#define SHADPS4_EXACT_FLAGS_LABEL_AR NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_AR NULL
#define SHADPS4_GPU_FRAMES_LABEL_AR NULL
#define SHADPS4_GPU_FRAMES_INFO_0_AR NULL
#define SHADPS4_SHADER_CACHE_LABEL_AR NULL
#define SHADPS4_SHADER_CACHE_INFO_0_AR NULL
#define SHADPS4_SHOW_FPS_LABEL_AR NULL
#define SHADPS4_SHOW_FPS_INFO_0_AR NULL
#define SHADPS4_VOLUME_LABEL_AR "مستوى الصوت"
#define SHADPS4_VOLUME_INFO_0_AR NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_AR NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_AR NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_AR NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_AR NULL
#define OPTION_VAL_40_AR NULL
#define OPTION_VAL_50_AR NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_AR NULL
#define OPTION_VAL_70_AR NULL
#define OPTION_VAL_80_AR NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_AR NULL
#define OPTION_VAL_100_AR NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_AR NULL
#define OPTION_VAL_150_AR NULL
#define OPTION_VAL_200_AR NULL
#define OPTION_VAL_300_AR NULL
#define OPTION_VAL_400_AR NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_AR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_AR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_AR NULL
#define SHADPS4_TROPHY_POSITION_LABEL_AR NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_AR NULL
#define OPTION_VAL_LEFT_AR NULL
#define OPTION_VAL_RIGHT_AR NULL
#define OPTION_VAL_TOP_AR "أعلى"
#define OPTION_VAL_BOTTOM_AR NULL
#define SHADPS4_TROPHY_DURATION_LABEL_AR NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_AR NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_AR NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_AR NULL
#define SHADPS4_LOG_INFO_0_AR NULL
#define SHADPS4_LOG_SEPARATE_LABEL_AR NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_AR NULL
#define SHADPS4_LOG_SYNC_LABEL_AR NULL
#define SHADPS4_LOG_SYNC_INFO_0_AR NULL

struct retro_core_option_v2_category option_cats_ar[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_AR,
        CATEGORY_SYSTEM_INFO_0_AR
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_AR,
        CATEGORY_VIDEO_INFO_0_AR
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_AR,
        CATEGORY_AUDIO_INFO_0_AR
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_AR,
        CATEGORY_TROPHIES_INFO_0_AR
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_AR,
        CATEGORY_LOGGING_INFO_0_AR
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_ar[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_AR,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_AR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_AR,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_AR,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_AR },
            { "18", OPTION_VAL_18_AR },
            { "21", OPTION_VAL_21_AR },
            { "23", OPTION_VAL_23_AR },
            { "14", OPTION_VAL_14_AR },
            { "6", OPTION_VAL_6_AR },
            { "12", OPTION_VAL_12_AR },
            { "22", OPTION_VAL_22_AR },
            { "2", OPTION_VAL_2_AR },
            { "4", OPTION_VAL_4_AR },
            { "25", OPTION_VAL_25_AR },
            { "24", OPTION_VAL_24_AR },
            { "29", OPTION_VAL_29_AR },
            { "5", OPTION_VAL_5_AR },
            { "0", OPTION_VAL_0_AR },
            { "9", OPTION_VAL_9_AR },
            { "15", OPTION_VAL_15_AR },
            { "16", OPTION_VAL_16_AR },
            { "17", OPTION_VAL_17_AR },
            { "7", OPTION_VAL_7_AR },
            { "26", OPTION_VAL_26_AR },
            { "8", OPTION_VAL_8_AR },
            { "11", OPTION_VAL_11_AR },
            { "20", OPTION_VAL_20_AR },
            { "3", OPTION_VAL_3_AR },
            { "13", OPTION_VAL_13_AR },
            { "27", OPTION_VAL_27_AR },
            { "10", OPTION_VAL_10_AR },
            { "19", OPTION_VAL_19_AR },
            { "30", OPTION_VAL_30_AR },
            { "28", OPTION_VAL_28_AR },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_AR,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_AR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_AR,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_AR,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_AR },
            { "512", OPTION_VAL_512_AR },
            { "1024", OPTION_VAL_1024_AR },
            { "2048", OPTION_VAL_2048_AR },
            { "3072", OPTION_VAL_3072_AR },
            { "4096", OPTION_VAL_4096_AR },
            { "6144", OPTION_VAL_6144_AR },
            { "8192", OPTION_VAL_8192_AR },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_AR,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_AR,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_AR },
            { "circle", OPTION_VAL_CIRCLE_AR },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_AR,
        NULL,
        SHADPS4_NETWORK_INFO_0_AR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_AR,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_AR,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_AR },
            { "install", OPTION_VAL_INSTALL_AR },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_AR,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_AR,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_AR,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_AR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_AR,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_AR,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_AR },
            { "320x180",   OPTION_VAL_320X180_AR },
            { "480x270",   OPTION_VAL_480X270_AR },
            { "640x360",   OPTION_VAL_640X360_AR },
            { "800x450",   OPTION_VAL_800X450_AR },
            { "960x540",   OPTION_VAL_960X540_AR },
            { "1280x720",  OPTION_VAL_1280X720_AR },
            { "1920x1080", OPTION_VAL_1920X1080_AR },
            { "2560x1440", OPTION_VAL_2560X1440_AR },
            { "3840x2160", OPTION_VAL_3840X2160_AR },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_AR,
        NULL,
        SHADPS4_FSR_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_AR,
        NULL,
        SHADPS4_RCAS_INFO_0_AR,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_AR,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_AR,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_AR },
            { "125", OPTION_VAL_125_AR },
            { "250", OPTION_VAL_250_AR },
            { "375", OPTION_VAL_375_AR },
            { "500", OPTION_VAL_500_AR },
            { "750", OPTION_VAL_750_AR },
            { "1000", OPTION_VAL_1000_AR },
            { "1500", OPTION_VAL_1500_AR },
            { "2000", OPTION_VAL_2000_AR },
            { "3000", OPTION_VAL_3000_AR },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_AR,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_AR,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_AR },
            { "60",  OPTION_VAL_60_AR },
            { "90",  OPTION_VAL_90_AR },
            { "120", OPTION_VAL_120_AR },
            { "144", OPTION_VAL_144_AR },
            { "240", OPTION_VAL_240_AR },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_AR,
        NULL,
        SHADPS4_READBACKS_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_AR },
            { "precise",  OPTION_VAL_PRECISE_AR },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_AR,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_AR,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_AR,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_AR,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_AR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_AR,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_AR,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_AR,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_AR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_AR,
        NULL,
        SHADPS4_VOLUME_INFO_0_AR,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_AR },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_AR },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_AR },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_AR },
            { "40",  OPTION_VAL_40_AR },
            { "50",  OPTION_VAL_50_AR },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_AR },
            { "70",  OPTION_VAL_70_AR },
            { "80",  OPTION_VAL_80_AR },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_AR },
            { "100", OPTION_VAL_100_AR },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_AR },
            { "150", OPTION_VAL_150_AR },
            { "200", OPTION_VAL_200_AR },
            { "300", OPTION_VAL_300_AR },
            { "400", OPTION_VAL_400_AR },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_AR },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_AR,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_AR,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_AR,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_AR,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_AR },
            { "right", OPTION_VAL_RIGHT_AR },
            { "top", OPTION_VAL_TOP_AR },
            { "bottom", OPTION_VAL_BOTTOM_AR },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_AR,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_AR,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_AR },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_AR },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_AR },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_AR },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_AR },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_AR },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_AR },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_AR },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_AR },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_AR },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_AR,
        NULL,
        SHADPS4_LOG_INFO_0_AR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_AR,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_AR,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_AR,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_AR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_ar = {
   option_cats_ar,
   option_defs_ar
};

/* RETRO_LANGUAGE_AST */

#define CATEGORY_SYSTEM_LABEL_AST "Sistema"
#define CATEGORY_SYSTEM_INFO_0_AST NULL
#define CATEGORY_VIDEO_LABEL_AST "Videu"
#define CATEGORY_VIDEO_INFO_0_AST NULL
#define CATEGORY_AUDIO_LABEL_AST "Audiu"
#define CATEGORY_AUDIO_INFO_0_AST NULL
#define CATEGORY_TROPHIES_LABEL_AST NULL
#define CATEGORY_TROPHIES_INFO_0_AST NULL
#define CATEGORY_LOGGING_LABEL_AST "Rexistru"
#define CATEGORY_LOGGING_INFO_0_AST NULL
#define SHADPS4_NEO_MODE_LABEL_AST NULL
#define SHADPS4_NEO_MODE_INFO_0_AST NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_AST NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_AST NULL
#define OPTION_VAL_1_AST NULL
#define OPTION_VAL_18_AST NULL
#define OPTION_VAL_21_AST NULL
#define OPTION_VAL_23_AST NULL
#define OPTION_VAL_14_AST NULL
#define OPTION_VAL_6_AST "Neerlandés"
#define OPTION_VAL_12_AST NULL
#define OPTION_VAL_22_AST NULL
#define OPTION_VAL_2_AST NULL
#define OPTION_VAL_4_AST "Alemán"
#define OPTION_VAL_25_AST NULL
#define OPTION_VAL_24_AST NULL
#define OPTION_VAL_29_AST NULL
#define OPTION_VAL_5_AST "Italianu"
#define OPTION_VAL_0_AST "Xaponés"
#define OPTION_VAL_9_AST "Coreanu"
#define OPTION_VAL_15_AST NULL
#define OPTION_VAL_16_AST "Polacu"
#define OPTION_VAL_17_AST NULL
#define OPTION_VAL_7_AST NULL
#define OPTION_VAL_26_AST NULL
#define OPTION_VAL_8_AST "Rusu"
#define OPTION_VAL_11_AST "Chinu simplificáu"
#define OPTION_VAL_20_AST NULL
#define OPTION_VAL_3_AST NULL
#define OPTION_VAL_13_AST NULL
#define OPTION_VAL_27_AST NULL
#define OPTION_VAL_10_AST "Chinu tradicional"
#define OPTION_VAL_19_AST NULL
#define OPTION_VAL_30_AST NULL
#define OPTION_VAL_28_AST NULL
#define SHADPS4_DEV_KIT_LABEL_AST NULL
#define SHADPS4_DEV_KIT_INFO_0_AST NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_AST NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_AST NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_AST NULL
#define OPTION_VAL_512_AST NULL
#define OPTION_VAL_1024_AST NULL
#define OPTION_VAL_2048_AST NULL
#define OPTION_VAL_3072_AST NULL
#define OPTION_VAL_4096_AST NULL
#define OPTION_VAL_6144_AST NULL
#define OPTION_VAL_8192_AST NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_AST NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_AST NULL
#define OPTION_VAL_CROSS_AST NULL
#define OPTION_VAL_CIRCLE_AST NULL
#define SHADPS4_NETWORK_LABEL_AST NULL
#define SHADPS4_NETWORK_INFO_0_AST NULL
#define SHADPS4_PKG_CONTENT_LABEL_AST NULL
#define SHADPS4_PKG_CONTENT_INFO_0_AST NULL
#define OPTION_VAL_RUN_AST NULL
#define OPTION_VAL_INSTALL_AST NULL
#define SHADPS4_CONTROLLERS_LABEL_AST NULL
#define SHADPS4_CONTROLLERS_INFO_0_AST NULL
#define SHADPS4_SHOW_SPLASH_LABEL_AST NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_AST NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_AST "Resolución"
#define SHADPS4_GAME_RESOLUTION_INFO_0_AST NULL
#define OPTION_VAL_DEFAULT_AST NULL
#define OPTION_VAL_320X180_AST NULL
#define OPTION_VAL_480X270_AST NULL
#define OPTION_VAL_640X360_AST NULL
#define OPTION_VAL_800X450_AST NULL
#define OPTION_VAL_960X540_AST NULL
#define OPTION_VAL_1280X720_AST NULL
#define OPTION_VAL_1920X1080_AST NULL
#define OPTION_VAL_2560X1440_AST NULL
#define OPTION_VAL_3840X2160_AST NULL
#define SHADPS4_FSR_LABEL_AST NULL
#define SHADPS4_FSR_INFO_0_AST NULL
#define SHADPS4_RCAS_LABEL_AST NULL
#define SHADPS4_RCAS_INFO_0_AST NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_AST NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_AST NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_AST NULL
#define OPTION_VAL_125_AST "0,125"
#define OPTION_VAL_250_AST "0,250"
#define OPTION_VAL_375_AST "0,375"
#define OPTION_VAL_500_AST "0,500"
#define OPTION_VAL_750_AST "0,750"
#define OPTION_VAL_1000_AST "1,000"
#define OPTION_VAL_1500_AST NULL
#define OPTION_VAL_2000_AST NULL
#define OPTION_VAL_3000_AST NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_AST NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_AST NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_AST NULL
#define OPTION_VAL_60_AST NULL
#define OPTION_VAL_90_AST NULL
#define OPTION_VAL_120_AST NULL
#define OPTION_VAL_144_AST NULL
#define OPTION_VAL_240_AST NULL
#define SHADPS4_READBACKS_LABEL_AST NULL
#define SHADPS4_READBACKS_INFO_0_AST NULL
#define OPTION_VAL_RELAXED_AST NULL
#define OPTION_VAL_PRECISE_AST NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_AST NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_AST NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_AST NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_AST NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_AST NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_AST NULL
#define SHADPS4_EXACT_FLAGS_LABEL_AST NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_AST NULL
#define SHADPS4_GPU_FRAMES_LABEL_AST NULL
#define SHADPS4_GPU_FRAMES_INFO_0_AST NULL
#define SHADPS4_SHADER_CACHE_LABEL_AST NULL
#define SHADPS4_SHADER_CACHE_INFO_0_AST NULL
#define SHADPS4_SHOW_FPS_LABEL_AST NULL
#define SHADPS4_SHOW_FPS_INFO_0_AST NULL
#define SHADPS4_VOLUME_LABEL_AST NULL
#define SHADPS4_VOLUME_INFO_0_AST NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_AST NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_AST NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_AST NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_AST NULL
#define OPTION_VAL_40_AST NULL
#define OPTION_VAL_50_AST NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_AST NULL
#define OPTION_VAL_70_AST NULL
#define OPTION_VAL_80_AST NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_AST NULL
#define OPTION_VAL_100_AST NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_AST NULL
#define OPTION_VAL_150_AST NULL
#define OPTION_VAL_200_AST NULL
#define OPTION_VAL_300_AST NULL
#define OPTION_VAL_400_AST NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_AST NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_AST NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_AST NULL
#define SHADPS4_TROPHY_POSITION_LABEL_AST NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_AST NULL
#define OPTION_VAL_LEFT_AST NULL
#define OPTION_VAL_RIGHT_AST NULL
#define OPTION_VAL_TOP_AST NULL
#define OPTION_VAL_BOTTOM_AST NULL
#define SHADPS4_TROPHY_DURATION_LABEL_AST NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_AST NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_AST NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_AST NULL
#define SHADPS4_LOG_INFO_0_AST NULL
#define SHADPS4_LOG_SEPARATE_LABEL_AST NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_AST NULL
#define SHADPS4_LOG_SYNC_LABEL_AST NULL
#define SHADPS4_LOG_SYNC_INFO_0_AST NULL

struct retro_core_option_v2_category option_cats_ast[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_AST,
        CATEGORY_SYSTEM_INFO_0_AST
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_AST,
        CATEGORY_VIDEO_INFO_0_AST
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_AST,
        CATEGORY_AUDIO_INFO_0_AST
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_AST,
        CATEGORY_TROPHIES_INFO_0_AST
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_AST,
        CATEGORY_LOGGING_INFO_0_AST
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_ast[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_AST,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_AST,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_AST,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_AST,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_AST },
            { "18", OPTION_VAL_18_AST },
            { "21", OPTION_VAL_21_AST },
            { "23", OPTION_VAL_23_AST },
            { "14", OPTION_VAL_14_AST },
            { "6", OPTION_VAL_6_AST },
            { "12", OPTION_VAL_12_AST },
            { "22", OPTION_VAL_22_AST },
            { "2", OPTION_VAL_2_AST },
            { "4", OPTION_VAL_4_AST },
            { "25", OPTION_VAL_25_AST },
            { "24", OPTION_VAL_24_AST },
            { "29", OPTION_VAL_29_AST },
            { "5", OPTION_VAL_5_AST },
            { "0", OPTION_VAL_0_AST },
            { "9", OPTION_VAL_9_AST },
            { "15", OPTION_VAL_15_AST },
            { "16", OPTION_VAL_16_AST },
            { "17", OPTION_VAL_17_AST },
            { "7", OPTION_VAL_7_AST },
            { "26", OPTION_VAL_26_AST },
            { "8", OPTION_VAL_8_AST },
            { "11", OPTION_VAL_11_AST },
            { "20", OPTION_VAL_20_AST },
            { "3", OPTION_VAL_3_AST },
            { "13", OPTION_VAL_13_AST },
            { "27", OPTION_VAL_27_AST },
            { "10", OPTION_VAL_10_AST },
            { "19", OPTION_VAL_19_AST },
            { "30", OPTION_VAL_30_AST },
            { "28", OPTION_VAL_28_AST },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_AST,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_AST,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_AST,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_AST,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_AST },
            { "512", OPTION_VAL_512_AST },
            { "1024", OPTION_VAL_1024_AST },
            { "2048", OPTION_VAL_2048_AST },
            { "3072", OPTION_VAL_3072_AST },
            { "4096", OPTION_VAL_4096_AST },
            { "6144", OPTION_VAL_6144_AST },
            { "8192", OPTION_VAL_8192_AST },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_AST,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_AST,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_AST },
            { "circle", OPTION_VAL_CIRCLE_AST },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_AST,
        NULL,
        SHADPS4_NETWORK_INFO_0_AST,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_AST,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_AST,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_AST },
            { "install", OPTION_VAL_INSTALL_AST },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_AST,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_AST,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_AST,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_AST,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_AST,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_AST,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_AST },
            { "320x180",   OPTION_VAL_320X180_AST },
            { "480x270",   OPTION_VAL_480X270_AST },
            { "640x360",   OPTION_VAL_640X360_AST },
            { "800x450",   OPTION_VAL_800X450_AST },
            { "960x540",   OPTION_VAL_960X540_AST },
            { "1280x720",  OPTION_VAL_1280X720_AST },
            { "1920x1080", OPTION_VAL_1920X1080_AST },
            { "2560x1440", OPTION_VAL_2560X1440_AST },
            { "3840x2160", OPTION_VAL_3840X2160_AST },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_AST,
        NULL,
        SHADPS4_FSR_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_AST,
        NULL,
        SHADPS4_RCAS_INFO_0_AST,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_AST,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_AST,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_AST },
            { "125", OPTION_VAL_125_AST },
            { "250", OPTION_VAL_250_AST },
            { "375", OPTION_VAL_375_AST },
            { "500", OPTION_VAL_500_AST },
            { "750", OPTION_VAL_750_AST },
            { "1000", OPTION_VAL_1000_AST },
            { "1500", OPTION_VAL_1500_AST },
            { "2000", OPTION_VAL_2000_AST },
            { "3000", OPTION_VAL_3000_AST },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_AST,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_AST,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_AST },
            { "60",  OPTION_VAL_60_AST },
            { "90",  OPTION_VAL_90_AST },
            { "120", OPTION_VAL_120_AST },
            { "144", OPTION_VAL_144_AST },
            { "240", OPTION_VAL_240_AST },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_AST,
        NULL,
        SHADPS4_READBACKS_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_AST },
            { "precise",  OPTION_VAL_PRECISE_AST },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_AST,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_AST,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_AST,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_AST,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_AST,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_AST,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_AST,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_AST,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_AST,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_AST,
        NULL,
        SHADPS4_VOLUME_INFO_0_AST,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_AST },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_AST },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_AST },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_AST },
            { "40",  OPTION_VAL_40_AST },
            { "50",  OPTION_VAL_50_AST },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_AST },
            { "70",  OPTION_VAL_70_AST },
            { "80",  OPTION_VAL_80_AST },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_AST },
            { "100", OPTION_VAL_100_AST },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_AST },
            { "150", OPTION_VAL_150_AST },
            { "200", OPTION_VAL_200_AST },
            { "300", OPTION_VAL_300_AST },
            { "400", OPTION_VAL_400_AST },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_AST },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_AST,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_AST,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_AST,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_AST,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_AST },
            { "right", OPTION_VAL_RIGHT_AST },
            { "top", OPTION_VAL_TOP_AST },
            { "bottom", OPTION_VAL_BOTTOM_AST },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_AST,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_AST,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_AST },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_AST },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_AST },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_AST },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_AST },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_AST },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_AST },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_AST },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_AST },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_AST },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_AST,
        NULL,
        SHADPS4_LOG_INFO_0_AST,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_AST,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_AST,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_AST,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_AST,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_ast = {
   option_cats_ast,
   option_defs_ast
};

/* RETRO_LANGUAGE_BE */

#define CATEGORY_SYSTEM_LABEL_BE "Сістэма"
#define CATEGORY_SYSTEM_INFO_0_BE NULL
#define CATEGORY_VIDEO_LABEL_BE "Відэа"
#define CATEGORY_VIDEO_INFO_0_BE NULL
#define CATEGORY_AUDIO_LABEL_BE "Аўдыя"
#define CATEGORY_AUDIO_INFO_0_BE NULL
#define CATEGORY_TROPHIES_LABEL_BE NULL
#define CATEGORY_TROPHIES_INFO_0_BE NULL
#define CATEGORY_LOGGING_LABEL_BE "Вядзенне журнала"
#define CATEGORY_LOGGING_INFO_0_BE NULL
#define SHADPS4_NEO_MODE_LABEL_BE NULL
#define SHADPS4_NEO_MODE_INFO_0_BE NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_BE NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_BE NULL
#define OPTION_VAL_1_BE NULL
#define OPTION_VAL_18_BE NULL
#define OPTION_VAL_21_BE NULL
#define OPTION_VAL_23_BE NULL
#define OPTION_VAL_14_BE NULL
#define OPTION_VAL_6_BE NULL
#define OPTION_VAL_12_BE NULL
#define OPTION_VAL_22_BE NULL
#define OPTION_VAL_2_BE NULL
#define OPTION_VAL_4_BE "Нямецкая"
#define OPTION_VAL_25_BE NULL
#define OPTION_VAL_24_BE NULL
#define OPTION_VAL_29_BE NULL
#define OPTION_VAL_5_BE "Італьянская"
#define OPTION_VAL_0_BE "Японскі"
#define OPTION_VAL_9_BE NULL
#define OPTION_VAL_15_BE NULL
#define OPTION_VAL_16_BE NULL
#define OPTION_VAL_17_BE NULL
#define OPTION_VAL_7_BE NULL
#define OPTION_VAL_26_BE NULL
#define OPTION_VAL_8_BE NULL
#define OPTION_VAL_11_BE NULL
#define OPTION_VAL_20_BE NULL
#define OPTION_VAL_3_BE NULL
#define OPTION_VAL_13_BE NULL
#define OPTION_VAL_27_BE NULL
#define OPTION_VAL_10_BE NULL
#define OPTION_VAL_19_BE NULL
#define OPTION_VAL_30_BE NULL
#define OPTION_VAL_28_BE NULL
#define SHADPS4_DEV_KIT_LABEL_BE NULL
#define SHADPS4_DEV_KIT_INFO_0_BE NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_BE NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_BE NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_BE "Няма"
#define OPTION_VAL_512_BE NULL
#define OPTION_VAL_1024_BE NULL
#define OPTION_VAL_2048_BE NULL
#define OPTION_VAL_3072_BE NULL
#define OPTION_VAL_4096_BE NULL
#define OPTION_VAL_6144_BE NULL
#define OPTION_VAL_8192_BE NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_BE NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_BE NULL
#define OPTION_VAL_CROSS_BE "Крыж"
#define OPTION_VAL_CIRCLE_BE NULL
#define SHADPS4_NETWORK_LABEL_BE NULL
#define SHADPS4_NETWORK_INFO_0_BE NULL
#define SHADPS4_PKG_CONTENT_LABEL_BE NULL
#define SHADPS4_PKG_CONTENT_INFO_0_BE NULL
#define OPTION_VAL_RUN_BE NULL
#define OPTION_VAL_INSTALL_BE NULL
#define SHADPS4_CONTROLLERS_LABEL_BE NULL
#define SHADPS4_CONTROLLERS_INFO_0_BE NULL
#define SHADPS4_SHOW_SPLASH_LABEL_BE NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_BE NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_BE "Раздзяляльнасць"
#define SHADPS4_GAME_RESOLUTION_INFO_0_BE NULL
#define OPTION_VAL_DEFAULT_BE NULL
#define OPTION_VAL_320X180_BE NULL
#define OPTION_VAL_480X270_BE NULL
#define OPTION_VAL_640X360_BE NULL
#define OPTION_VAL_800X450_BE NULL
#define OPTION_VAL_960X540_BE NULL
#define OPTION_VAL_1280X720_BE NULL
#define OPTION_VAL_1920X1080_BE NULL
#define OPTION_VAL_2560X1440_BE NULL
#define OPTION_VAL_3840X2160_BE NULL
#define SHADPS4_FSR_LABEL_BE NULL
#define SHADPS4_FSR_INFO_0_BE NULL
#define SHADPS4_RCAS_LABEL_BE NULL
#define SHADPS4_RCAS_INFO_0_BE NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_BE NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_BE NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_BE NULL
#define OPTION_VAL_125_BE NULL
#define OPTION_VAL_250_BE NULL
#define OPTION_VAL_375_BE NULL
#define OPTION_VAL_500_BE NULL
#define OPTION_VAL_750_BE NULL
#define OPTION_VAL_1000_BE NULL
#define OPTION_VAL_1500_BE NULL
#define OPTION_VAL_2000_BE NULL
#define OPTION_VAL_3000_BE NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_BE NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_BE NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_BE NULL
#define OPTION_VAL_60_BE "60 Гц"
#define OPTION_VAL_90_BE NULL
#define OPTION_VAL_120_BE NULL
#define OPTION_VAL_144_BE NULL
#define OPTION_VAL_240_BE NULL
#define SHADPS4_READBACKS_LABEL_BE NULL
#define SHADPS4_READBACKS_INFO_0_BE NULL
#define OPTION_VAL_RELAXED_BE NULL
#define OPTION_VAL_PRECISE_BE NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_BE NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_BE NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_BE NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_BE NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_BE NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_BE NULL
#define SHADPS4_EXACT_FLAGS_LABEL_BE NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_BE NULL
#define SHADPS4_GPU_FRAMES_LABEL_BE NULL
#define SHADPS4_GPU_FRAMES_INFO_0_BE NULL
#define SHADPS4_SHADER_CACHE_LABEL_BE NULL
#define SHADPS4_SHADER_CACHE_INFO_0_BE NULL
#define SHADPS4_SHOW_FPS_LABEL_BE NULL
#define SHADPS4_SHOW_FPS_INFO_0_BE NULL
#define SHADPS4_VOLUME_LABEL_BE "Гучнасць"
#define SHADPS4_VOLUME_INFO_0_BE NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_BE NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_BE NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_BE "20 %"
#define OPTION_VAL_30_SHADPS4_VOLUME_BE "30 %"
#define OPTION_VAL_40_BE "40 %"
#define OPTION_VAL_50_BE "50 %"
#define OPTION_VAL_60_SHADPS4_VOLUME_BE "60 %"
#define OPTION_VAL_70_BE "70 %"
#define OPTION_VAL_80_BE "80 %"
#define OPTION_VAL_90_SHADPS4_VOLUME_BE "90 %"
#define OPTION_VAL_100_BE "100 %"
#define OPTION_VAL_125_SHADPS4_VOLUME_BE "125 %"
#define OPTION_VAL_150_BE "150 %"
#define OPTION_VAL_200_BE "200 %"
#define OPTION_VAL_300_BE "300 %"
#define OPTION_VAL_400_BE "400 %"
#define OPTION_VAL_500_SHADPS4_VOLUME_BE "500 %"
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_BE NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_BE NULL
#define SHADPS4_TROPHY_POSITION_LABEL_BE NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_BE NULL
#define OPTION_VAL_LEFT_BE NULL
#define OPTION_VAL_RIGHT_BE NULL
#define OPTION_VAL_TOP_BE "Верх"
#define OPTION_VAL_BOTTOM_BE "Унізе"
#define SHADPS4_TROPHY_DURATION_LABEL_BE NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_BE NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_BE NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_BE NULL
#define SHADPS4_LOG_INFO_0_BE NULL
#define SHADPS4_LOG_SEPARATE_LABEL_BE NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_BE NULL
#define SHADPS4_LOG_SYNC_LABEL_BE NULL
#define SHADPS4_LOG_SYNC_INFO_0_BE NULL

struct retro_core_option_v2_category option_cats_be[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_BE,
        CATEGORY_SYSTEM_INFO_0_BE
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_BE,
        CATEGORY_VIDEO_INFO_0_BE
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_BE,
        CATEGORY_AUDIO_INFO_0_BE
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_BE,
        CATEGORY_TROPHIES_INFO_0_BE
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_BE,
        CATEGORY_LOGGING_INFO_0_BE
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_be[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_BE,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_BE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_BE,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_BE,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_BE },
            { "18", OPTION_VAL_18_BE },
            { "21", OPTION_VAL_21_BE },
            { "23", OPTION_VAL_23_BE },
            { "14", OPTION_VAL_14_BE },
            { "6", OPTION_VAL_6_BE },
            { "12", OPTION_VAL_12_BE },
            { "22", OPTION_VAL_22_BE },
            { "2", OPTION_VAL_2_BE },
            { "4", OPTION_VAL_4_BE },
            { "25", OPTION_VAL_25_BE },
            { "24", OPTION_VAL_24_BE },
            { "29", OPTION_VAL_29_BE },
            { "5", OPTION_VAL_5_BE },
            { "0", OPTION_VAL_0_BE },
            { "9", OPTION_VAL_9_BE },
            { "15", OPTION_VAL_15_BE },
            { "16", OPTION_VAL_16_BE },
            { "17", OPTION_VAL_17_BE },
            { "7", OPTION_VAL_7_BE },
            { "26", OPTION_VAL_26_BE },
            { "8", OPTION_VAL_8_BE },
            { "11", OPTION_VAL_11_BE },
            { "20", OPTION_VAL_20_BE },
            { "3", OPTION_VAL_3_BE },
            { "13", OPTION_VAL_13_BE },
            { "27", OPTION_VAL_27_BE },
            { "10", OPTION_VAL_10_BE },
            { "19", OPTION_VAL_19_BE },
            { "30", OPTION_VAL_30_BE },
            { "28", OPTION_VAL_28_BE },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_BE,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_BE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_BE,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_BE,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_BE },
            { "512", OPTION_VAL_512_BE },
            { "1024", OPTION_VAL_1024_BE },
            { "2048", OPTION_VAL_2048_BE },
            { "3072", OPTION_VAL_3072_BE },
            { "4096", OPTION_VAL_4096_BE },
            { "6144", OPTION_VAL_6144_BE },
            { "8192", OPTION_VAL_8192_BE },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_BE,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_BE,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_BE },
            { "circle", OPTION_VAL_CIRCLE_BE },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_BE,
        NULL,
        SHADPS4_NETWORK_INFO_0_BE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_BE,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_BE,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_BE },
            { "install", OPTION_VAL_INSTALL_BE },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_BE,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_BE,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_BE,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_BE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_BE,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_BE,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_BE },
            { "320x180",   OPTION_VAL_320X180_BE },
            { "480x270",   OPTION_VAL_480X270_BE },
            { "640x360",   OPTION_VAL_640X360_BE },
            { "800x450",   OPTION_VAL_800X450_BE },
            { "960x540",   OPTION_VAL_960X540_BE },
            { "1280x720",  OPTION_VAL_1280X720_BE },
            { "1920x1080", OPTION_VAL_1920X1080_BE },
            { "2560x1440", OPTION_VAL_2560X1440_BE },
            { "3840x2160", OPTION_VAL_3840X2160_BE },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_BE,
        NULL,
        SHADPS4_FSR_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_BE,
        NULL,
        SHADPS4_RCAS_INFO_0_BE,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_BE,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_BE,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_BE },
            { "125", OPTION_VAL_125_BE },
            { "250", OPTION_VAL_250_BE },
            { "375", OPTION_VAL_375_BE },
            { "500", OPTION_VAL_500_BE },
            { "750", OPTION_VAL_750_BE },
            { "1000", OPTION_VAL_1000_BE },
            { "1500", OPTION_VAL_1500_BE },
            { "2000", OPTION_VAL_2000_BE },
            { "3000", OPTION_VAL_3000_BE },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_BE,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_BE,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_BE },
            { "60",  OPTION_VAL_60_BE },
            { "90",  OPTION_VAL_90_BE },
            { "120", OPTION_VAL_120_BE },
            { "144", OPTION_VAL_144_BE },
            { "240", OPTION_VAL_240_BE },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_BE,
        NULL,
        SHADPS4_READBACKS_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_BE },
            { "precise",  OPTION_VAL_PRECISE_BE },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_BE,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_BE,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_BE,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_BE,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_BE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_BE,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_BE,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_BE,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_BE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_BE,
        NULL,
        SHADPS4_VOLUME_INFO_0_BE,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_BE },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_BE },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_BE },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_BE },
            { "40",  OPTION_VAL_40_BE },
            { "50",  OPTION_VAL_50_BE },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_BE },
            { "70",  OPTION_VAL_70_BE },
            { "80",  OPTION_VAL_80_BE },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_BE },
            { "100", OPTION_VAL_100_BE },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_BE },
            { "150", OPTION_VAL_150_BE },
            { "200", OPTION_VAL_200_BE },
            { "300", OPTION_VAL_300_BE },
            { "400", OPTION_VAL_400_BE },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_BE },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_BE,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_BE,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_BE,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_BE,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_BE },
            { "right", OPTION_VAL_RIGHT_BE },
            { "top", OPTION_VAL_TOP_BE },
            { "bottom", OPTION_VAL_BOTTOM_BE },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_BE,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_BE,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_BE },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_BE },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_BE },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_BE },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_BE },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_BE },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_BE },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_BE },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_BE },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_BE },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_BE,
        NULL,
        SHADPS4_LOG_INFO_0_BE,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_BE,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_BE,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_BE,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_BE,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_be = {
   option_cats_be,
   option_defs_be
};

/* RETRO_LANGUAGE_BG */

#define CATEGORY_SYSTEM_LABEL_BG NULL
#define CATEGORY_SYSTEM_INFO_0_BG NULL
#define CATEGORY_VIDEO_LABEL_BG "Видео"
#define CATEGORY_VIDEO_INFO_0_BG NULL
#define CATEGORY_AUDIO_LABEL_BG "Звук"
#define CATEGORY_AUDIO_INFO_0_BG NULL
#define CATEGORY_TROPHIES_LABEL_BG NULL
#define CATEGORY_TROPHIES_INFO_0_BG NULL
#define CATEGORY_LOGGING_LABEL_BG NULL
#define CATEGORY_LOGGING_INFO_0_BG NULL
#define SHADPS4_NEO_MODE_LABEL_BG NULL
#define SHADPS4_NEO_MODE_INFO_0_BG NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_BG NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_BG NULL
#define OPTION_VAL_1_BG NULL
#define OPTION_VAL_18_BG NULL
#define OPTION_VAL_21_BG NULL
#define OPTION_VAL_23_BG NULL
#define OPTION_VAL_14_BG NULL
#define OPTION_VAL_6_BG NULL
#define OPTION_VAL_12_BG NULL
#define OPTION_VAL_22_BG NULL
#define OPTION_VAL_2_BG NULL
#define OPTION_VAL_4_BG NULL
#define OPTION_VAL_25_BG NULL
#define OPTION_VAL_24_BG NULL
#define OPTION_VAL_29_BG NULL
#define OPTION_VAL_5_BG NULL
#define OPTION_VAL_0_BG NULL
#define OPTION_VAL_9_BG NULL
#define OPTION_VAL_15_BG NULL
#define OPTION_VAL_16_BG NULL
#define OPTION_VAL_17_BG NULL
#define OPTION_VAL_7_BG NULL
#define OPTION_VAL_26_BG NULL
#define OPTION_VAL_8_BG NULL
#define OPTION_VAL_11_BG NULL
#define OPTION_VAL_20_BG NULL
#define OPTION_VAL_3_BG NULL
#define OPTION_VAL_13_BG NULL
#define OPTION_VAL_27_BG NULL
#define OPTION_VAL_10_BG NULL
#define OPTION_VAL_19_BG NULL
#define OPTION_VAL_30_BG NULL
#define OPTION_VAL_28_BG NULL
#define SHADPS4_DEV_KIT_LABEL_BG NULL
#define SHADPS4_DEV_KIT_INFO_0_BG NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_BG NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_BG NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_BG NULL
#define OPTION_VAL_512_BG NULL
#define OPTION_VAL_1024_BG NULL
#define OPTION_VAL_2048_BG NULL
#define OPTION_VAL_3072_BG NULL
#define OPTION_VAL_4096_BG NULL
#define OPTION_VAL_6144_BG NULL
#define OPTION_VAL_8192_BG NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_BG NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_BG NULL
#define OPTION_VAL_CROSS_BG NULL
#define OPTION_VAL_CIRCLE_BG NULL
#define SHADPS4_NETWORK_LABEL_BG NULL
#define SHADPS4_NETWORK_INFO_0_BG NULL
#define SHADPS4_PKG_CONTENT_LABEL_BG NULL
#define SHADPS4_PKG_CONTENT_INFO_0_BG NULL
#define OPTION_VAL_RUN_BG NULL
#define OPTION_VAL_INSTALL_BG NULL
#define SHADPS4_CONTROLLERS_LABEL_BG NULL
#define SHADPS4_CONTROLLERS_INFO_0_BG NULL
#define SHADPS4_SHOW_SPLASH_LABEL_BG NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_BG NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_BG NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_BG NULL
#define OPTION_VAL_DEFAULT_BG NULL
#define OPTION_VAL_320X180_BG NULL
#define OPTION_VAL_480X270_BG NULL
#define OPTION_VAL_640X360_BG NULL
#define OPTION_VAL_800X450_BG NULL
#define OPTION_VAL_960X540_BG NULL
#define OPTION_VAL_1280X720_BG NULL
#define OPTION_VAL_1920X1080_BG NULL
#define OPTION_VAL_2560X1440_BG NULL
#define OPTION_VAL_3840X2160_BG NULL
#define SHADPS4_FSR_LABEL_BG NULL
#define SHADPS4_FSR_INFO_0_BG NULL
#define SHADPS4_RCAS_LABEL_BG NULL
#define SHADPS4_RCAS_INFO_0_BG NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_BG NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_BG NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_BG NULL
#define OPTION_VAL_125_BG NULL
#define OPTION_VAL_250_BG NULL
#define OPTION_VAL_375_BG NULL
#define OPTION_VAL_500_BG NULL
#define OPTION_VAL_750_BG NULL
#define OPTION_VAL_1000_BG NULL
#define OPTION_VAL_1500_BG NULL
#define OPTION_VAL_2000_BG NULL
#define OPTION_VAL_3000_BG NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_BG NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_BG NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_BG NULL
#define OPTION_VAL_60_BG NULL
#define OPTION_VAL_90_BG NULL
#define OPTION_VAL_120_BG NULL
#define OPTION_VAL_144_BG NULL
#define OPTION_VAL_240_BG NULL
#define SHADPS4_READBACKS_LABEL_BG NULL
#define SHADPS4_READBACKS_INFO_0_BG NULL
#define OPTION_VAL_RELAXED_BG NULL
#define OPTION_VAL_PRECISE_BG NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_BG NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_BG NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_BG NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_BG NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_BG NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_BG NULL
#define SHADPS4_EXACT_FLAGS_LABEL_BG NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_BG NULL
#define SHADPS4_GPU_FRAMES_LABEL_BG NULL
#define SHADPS4_GPU_FRAMES_INFO_0_BG NULL
#define SHADPS4_SHADER_CACHE_LABEL_BG NULL
#define SHADPS4_SHADER_CACHE_INFO_0_BG NULL
#define SHADPS4_SHOW_FPS_LABEL_BG NULL
#define SHADPS4_SHOW_FPS_INFO_0_BG NULL
#define SHADPS4_VOLUME_LABEL_BG NULL
#define SHADPS4_VOLUME_INFO_0_BG NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_BG NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_BG NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_BG NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_BG NULL
#define OPTION_VAL_40_BG NULL
#define OPTION_VAL_50_BG NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_BG NULL
#define OPTION_VAL_70_BG NULL
#define OPTION_VAL_80_BG NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_BG NULL
#define OPTION_VAL_100_BG NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_BG NULL
#define OPTION_VAL_150_BG NULL
#define OPTION_VAL_200_BG NULL
#define OPTION_VAL_300_BG NULL
#define OPTION_VAL_400_BG NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_BG NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_BG NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_BG NULL
#define SHADPS4_TROPHY_POSITION_LABEL_BG NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_BG NULL
#define OPTION_VAL_LEFT_BG NULL
#define OPTION_VAL_RIGHT_BG NULL
#define OPTION_VAL_TOP_BG NULL
#define OPTION_VAL_BOTTOM_BG NULL
#define SHADPS4_TROPHY_DURATION_LABEL_BG NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_BG NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_BG NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_BG NULL
#define SHADPS4_LOG_INFO_0_BG NULL
#define SHADPS4_LOG_SEPARATE_LABEL_BG NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_BG NULL
#define SHADPS4_LOG_SYNC_LABEL_BG NULL
#define SHADPS4_LOG_SYNC_INFO_0_BG NULL

struct retro_core_option_v2_category option_cats_bg[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_BG,
        CATEGORY_SYSTEM_INFO_0_BG
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_BG,
        CATEGORY_VIDEO_INFO_0_BG
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_BG,
        CATEGORY_AUDIO_INFO_0_BG
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_BG,
        CATEGORY_TROPHIES_INFO_0_BG
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_BG,
        CATEGORY_LOGGING_INFO_0_BG
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_bg[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_BG,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_BG,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_BG,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_BG,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_BG },
            { "18", OPTION_VAL_18_BG },
            { "21", OPTION_VAL_21_BG },
            { "23", OPTION_VAL_23_BG },
            { "14", OPTION_VAL_14_BG },
            { "6", OPTION_VAL_6_BG },
            { "12", OPTION_VAL_12_BG },
            { "22", OPTION_VAL_22_BG },
            { "2", OPTION_VAL_2_BG },
            { "4", OPTION_VAL_4_BG },
            { "25", OPTION_VAL_25_BG },
            { "24", OPTION_VAL_24_BG },
            { "29", OPTION_VAL_29_BG },
            { "5", OPTION_VAL_5_BG },
            { "0", OPTION_VAL_0_BG },
            { "9", OPTION_VAL_9_BG },
            { "15", OPTION_VAL_15_BG },
            { "16", OPTION_VAL_16_BG },
            { "17", OPTION_VAL_17_BG },
            { "7", OPTION_VAL_7_BG },
            { "26", OPTION_VAL_26_BG },
            { "8", OPTION_VAL_8_BG },
            { "11", OPTION_VAL_11_BG },
            { "20", OPTION_VAL_20_BG },
            { "3", OPTION_VAL_3_BG },
            { "13", OPTION_VAL_13_BG },
            { "27", OPTION_VAL_27_BG },
            { "10", OPTION_VAL_10_BG },
            { "19", OPTION_VAL_19_BG },
            { "30", OPTION_VAL_30_BG },
            { "28", OPTION_VAL_28_BG },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_BG,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_BG,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_BG,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_BG,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_BG },
            { "512", OPTION_VAL_512_BG },
            { "1024", OPTION_VAL_1024_BG },
            { "2048", OPTION_VAL_2048_BG },
            { "3072", OPTION_VAL_3072_BG },
            { "4096", OPTION_VAL_4096_BG },
            { "6144", OPTION_VAL_6144_BG },
            { "8192", OPTION_VAL_8192_BG },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_BG,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_BG,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_BG },
            { "circle", OPTION_VAL_CIRCLE_BG },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_BG,
        NULL,
        SHADPS4_NETWORK_INFO_0_BG,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_BG,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_BG,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_BG },
            { "install", OPTION_VAL_INSTALL_BG },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_BG,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_BG,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_BG,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_BG,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_BG,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_BG,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_BG },
            { "320x180",   OPTION_VAL_320X180_BG },
            { "480x270",   OPTION_VAL_480X270_BG },
            { "640x360",   OPTION_VAL_640X360_BG },
            { "800x450",   OPTION_VAL_800X450_BG },
            { "960x540",   OPTION_VAL_960X540_BG },
            { "1280x720",  OPTION_VAL_1280X720_BG },
            { "1920x1080", OPTION_VAL_1920X1080_BG },
            { "2560x1440", OPTION_VAL_2560X1440_BG },
            { "3840x2160", OPTION_VAL_3840X2160_BG },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_BG,
        NULL,
        SHADPS4_FSR_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_BG,
        NULL,
        SHADPS4_RCAS_INFO_0_BG,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_BG,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_BG,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_BG },
            { "125", OPTION_VAL_125_BG },
            { "250", OPTION_VAL_250_BG },
            { "375", OPTION_VAL_375_BG },
            { "500", OPTION_VAL_500_BG },
            { "750", OPTION_VAL_750_BG },
            { "1000", OPTION_VAL_1000_BG },
            { "1500", OPTION_VAL_1500_BG },
            { "2000", OPTION_VAL_2000_BG },
            { "3000", OPTION_VAL_3000_BG },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_BG,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_BG,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_BG },
            { "60",  OPTION_VAL_60_BG },
            { "90",  OPTION_VAL_90_BG },
            { "120", OPTION_VAL_120_BG },
            { "144", OPTION_VAL_144_BG },
            { "240", OPTION_VAL_240_BG },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_BG,
        NULL,
        SHADPS4_READBACKS_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_BG },
            { "precise",  OPTION_VAL_PRECISE_BG },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_BG,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_BG,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_BG,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_BG,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_BG,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_BG,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_BG,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_BG,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_BG,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_BG,
        NULL,
        SHADPS4_VOLUME_INFO_0_BG,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_BG },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_BG },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_BG },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_BG },
            { "40",  OPTION_VAL_40_BG },
            { "50",  OPTION_VAL_50_BG },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_BG },
            { "70",  OPTION_VAL_70_BG },
            { "80",  OPTION_VAL_80_BG },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_BG },
            { "100", OPTION_VAL_100_BG },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_BG },
            { "150", OPTION_VAL_150_BG },
            { "200", OPTION_VAL_200_BG },
            { "300", OPTION_VAL_300_BG },
            { "400", OPTION_VAL_400_BG },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_BG },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_BG,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_BG,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_BG,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_BG,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_BG },
            { "right", OPTION_VAL_RIGHT_BG },
            { "top", OPTION_VAL_TOP_BG },
            { "bottom", OPTION_VAL_BOTTOM_BG },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_BG,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_BG,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_BG },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_BG },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_BG },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_BG },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_BG },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_BG },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_BG },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_BG },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_BG },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_BG },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_BG,
        NULL,
        SHADPS4_LOG_INFO_0_BG,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_BG,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_BG,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_BG,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_BG,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_bg = {
   option_cats_bg,
   option_defs_bg
};

/* RETRO_LANGUAGE_CA */

#define CATEGORY_SYSTEM_LABEL_CA "Sistema"
#define CATEGORY_SYSTEM_INFO_0_CA "Configuració de la consola emulada."
#define CATEGORY_VIDEO_LABEL_CA "Vídeo"
#define CATEGORY_VIDEO_INFO_0_CA "Configuració de la imatge: la seva mida, l'escalat i la temporització dels fotogrames."
#define CATEGORY_AUDIO_LABEL_CA "Àudio"
#define CATEGORY_AUDIO_INFO_0_CA "Configuració del so."
#define CATEGORY_TROPHIES_LABEL_CA "Trofeus"
#define CATEGORY_TROPHIES_INFO_0_CA "Configuració de les notificacions dels trofeus."
#define CATEGORY_LOGGING_LABEL_CA "Registres"
#define CATEGORY_LOGGING_INFO_0_CA "Configuració del registre de l'emulador."
#define SHADPS4_NEO_MODE_LABEL_CA "Mode PS4 Pro"
#define SHADPS4_NEO_MODE_INFO_0_CA "Executa el joc tal com ho faria en una PS4 Pro. Els jocs amb compatibilitat per a Pro es poden renderitzar a una resolució o una taxa de fotogrames més elevades; alguns jocs són menys estables en aquest mode."
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_CA "Idioma de la consola"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_CA "L'idioma del sistema que la consola comunica al joc. Els jocs que disposen d'aquest idioma l'utilitzen per als textos i les veus."
#define OPTION_VAL_1_CA "Anglès (Estats Units)"
#define OPTION_VAL_18_CA "Anglès (Regne Unit)"
#define OPTION_VAL_21_CA "Àrab"
#define OPTION_VAL_23_CA "Txec"
#define OPTION_VAL_14_CA "Danès"
#define OPTION_VAL_6_CA "Neerlandès"
#define OPTION_VAL_12_CA "Finès"
#define OPTION_VAL_22_CA "Francès (Canadà)"
#define OPTION_VAL_2_CA "Francès (França)"
#define OPTION_VAL_4_CA "Alemany"
#define OPTION_VAL_25_CA "Grec"
#define OPTION_VAL_24_CA "Hongarès"
#define OPTION_VAL_29_CA "Indonesi"
#define OPTION_VAL_5_CA "Italià"
#define OPTION_VAL_0_CA "Japonès"
#define OPTION_VAL_9_CA "Coreà"
#define OPTION_VAL_15_CA "Noruec (Bokmål)"
#define OPTION_VAL_16_CA "Polonès"
#define OPTION_VAL_17_CA "Portuguès (Brasil)"
#define OPTION_VAL_7_CA "Portuguès (Portugal)"
#define OPTION_VAL_26_CA "Romanès"
#define OPTION_VAL_8_CA "Rus"
#define OPTION_VAL_11_CA "Xinès simplificat"
#define OPTION_VAL_20_CA "Espanyol (Amèrica llatina)"
#define OPTION_VAL_3_CA "Espanyol (Espanya)"
#define OPTION_VAL_13_CA "Suec"
#define OPTION_VAL_27_CA "Tailandès"
#define OPTION_VAL_10_CA "Xinès tradicional"
#define OPTION_VAL_19_CA "Turc"
#define OPTION_VAL_30_CA "Ucraïnès"
#define OPTION_VAL_28_CA "Vietnamita"
#define SHADPS4_DEV_KIT_LABEL_CA "Mode de la consola de desenvolupador"
#define SHADPS4_DEV_KIT_INFO_0_CA "Executa el joc tal com ho faria en un kit de desenvolupament, que disposa de més memòria que una consola comercial. Alguns jocs i la majoria d'eines de depuració de creació pròpia (*homebrew*) ho requereixen."
#define SHADPS4_EXTRA_MEMORY_LABEL_CA "Memòria addicional"
#define SHADPS4_EXTRA_MEMORY_INFO_0_CA "Proporciona al joc més memòria de la que té la consola. Ajuda en els jocs que es queden sense memòria durant l'emulació; en cas contrari, deixeu-ho a «cap»."
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CA "Cap"
#define OPTION_VAL_512_CA NULL
#define OPTION_VAL_1024_CA NULL
#define OPTION_VAL_2048_CA NULL
#define OPTION_VAL_3072_CA NULL
#define OPTION_VAL_4096_CA NULL
#define OPTION_VAL_6144_CA NULL
#define OPTION_VAL_8192_CA NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_CA "Botó de confirmació"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_CA "Els diàlegs del sistema interpreten el botó corresponent com a confirmació. La Creu correspon a la disposició occidental, i el Cercle, a la japonesa."
#define OPTION_VAL_CROSS_CA "Creu"
#define OPTION_VAL_CIRCLE_CA "Cercle"
#define SHADPS4_NETWORK_LABEL_CA "Connectat a la xarxa"
#define SHADPS4_NETWORK_INFO_0_CA "Indica al joc que la consola està connectada a una xarxa. Alguns jocs ho necessiten per iniciar-se; d'altres esperen serveis en línia que no hi són."
#define SHADPS4_PKG_CONTENT_LABEL_CA "Contingut PKG"
#define SHADPS4_PKG_CONTENT_INFO_0_CA "Com s'executa un joc carregat com a PKG. L'execució des d'un PKG llegeix els fitxers directament del fitxer PKG i no requereix espai al disc. La instal·lació, en canvi, extreu el joc, les seves actualitzacions i el contingut addicional a la carpeta del sistema —això es fa la primera vegada— i l'executa des d'allà; aquest mètode permet una lectura més ràpida en unitats o equips lents, però ocupa l'espai que requereix el joc sencer."
#define OPTION_VAL_RUN_CA "Executa des de PKG"
#define OPTION_VAL_INSTALL_CA "Instal·la"
#define SHADPS4_CONTROLLERS_LABEL_CA "Controladors"
#define SHADPS4_CONTROLLERS_INFO_0_CA "Quants comandaments hi ha connectats a la consola, als ports de l'1 al 4 de la interfície? Cadascun inicia la sessió de l'usuari corresponent a aquell número de jugador —tal com passa en connectar un comandament—; alguns jocs modifiquen la seva manera d'iniciar-se quan n'hi ha més d'un de connectat."
#define SHADPS4_SHOW_SPLASH_LABEL_CA "Mostrar pantalla de benvinguda"
#define SHADPS4_SHOW_SPLASH_INFO_0_CA "Mostra la imatge de presentació del joc mentre s'inicia."
#define SHADPS4_GAME_RESOLUTION_LABEL_CA "Resolució"
#define SHADPS4_GAME_RESOLUTION_INFO_0_CA "La mida de la imatge i del renderitzat del joc. Per defecte: el joc es renderitza a la seva pròpia resolució i la imatge té aquesta mida. Per sota de la resolució nativa, el joc es renderitza a la mida escollida, la qual cosa suposa una càrrega molt menor per a una GPU lenta; tanmateix, els efectes que requereixen la mida completa poden no visualitzar-se correctament. Per sobre, el joc es renderitza a la seva resolució nativa i la imatge s'escala. Requereix reiniciar."
#define OPTION_VAL_DEFAULT_CA "Per defecte (resolució del joc)"
#define OPTION_VAL_320X180_CA NULL
#define OPTION_VAL_480X270_CA NULL
#define OPTION_VAL_640X360_CA NULL
#define OPTION_VAL_800X450_CA NULL
#define OPTION_VAL_960X540_CA NULL
#define OPTION_VAL_1280X720_CA NULL
#define OPTION_VAL_1920X1080_CA NULL
#define OPTION_VAL_2560X1440_CA NULL
#define OPTION_VAL_3840X2160_CA NULL
#define SHADPS4_FSR_LABEL_CA "Escalat FSR"
#define SHADPS4_FSR_INFO_0_CA "Escala la imatge del joc a la resolució de sortida mitjançant AMD FidelityFX Super Resolution, en lloc d'utilitzar un filtratge convencional."
#define SHADPS4_RCAS_LABEL_CA "Enfocament FSR"
#define SHADPS4_RCAS_INFO_0_CA "Afila la imatge després de l'escalat FSR. No té cap efecte si l'escalat FSR està desactivat."
#define SHADPS4_RCAS_ATTENUATION_LABEL_CA "Força de l'enfocament FSR"
#define SHADPS4_RCAS_ATTENUATION_INFO_0_CA "Quant de nitidesa FSR es frena: els valors més baixos s'aguditzen més. No té cap efecte mentre l'afinació FSR està desactivada."
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CA NULL
#define OPTION_VAL_125_CA "0,125"
#define OPTION_VAL_250_CA "0,250"
#define OPTION_VAL_375_CA "0,375"
#define OPTION_VAL_500_CA "0,500"
#define OPTION_VAL_750_CA "0,750"
#define OPTION_VAL_1000_CA "1,000"
#define OPTION_VAL_1500_CA NULL
#define OPTION_VAL_2000_CA NULL
#define OPTION_VAL_3000_CA NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_CA "Freqüència de VBLANK"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_CA "La freqüència d'actualització de la consola emulada. 60 Hz és la real. Uns valors més alts fan que alguns jocs funcionin més de pressa o amb una taxa de fotogrames superior, mentre que en d'altres provoquen errors."
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CA NULL
#define OPTION_VAL_60_CA NULL
#define OPTION_VAL_90_CA NULL
#define OPTION_VAL_120_CA NULL
#define OPTION_VAL_144_CA NULL
#define OPTION_VAL_240_CA NULL
#define SHADPS4_READBACKS_LABEL_CA "Lectures des de la GPU"
#define SHADPS4_READBACKS_INFO_0_CA "Copia el que ha dibuixat la GPU a la memòria del joc. Alguns jocs ho necessiten per mostrar els gràfics correctament; això comporta una pèrdua de velocitat. L'opció «Precisa» és més lenta i més exacta que la «Relaxada»."
#define OPTION_VAL_RELAXED_CA "Relaxat"
#define OPTION_VAL_PRECISE_CA "Precís"
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CA "Accés directe a la memòria"
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CA "Permet que els shaders llegeixin directament la memòria del joc. Corregeix els gràfics en alguns jocs, però pot provocar el bloqueig d'altres."
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CA "Lectura d'imatges lineals"
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CA "Copia les imatges que la GPU ha generat de tornada a la memòria del joc quan aquest les llegeix. Corregeix problemes gràfics en alguns jocs, però comporta una pèrdua de velocitat."
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_CA "Copia la memòria intermèdia de la GPU"
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_CA "Copia els buffers d'ordres d'un joc en el moment en què aquest els envia, de manera que el joc no pugui sobreescriure el fotograma següent sobre un que l'emulador encara no ha dibuixat. Sense això, alguns jocs s'aturen a causa d'una inversió en l'ordre dels fotogrames. Comporta una lleugera pèrdua de velocitat."
#define SHADPS4_EXACT_FLAGS_LABEL_CA "Indicadors exactes de la CPU"
#define SHADPS4_EXACT_FLAGS_INFO_0_CA "A l'arquitectura ARM, el codi x86-64 de l'emulador es tradueix durant l'execució. Amb aquesta opció activada, la traducció determina amb precisió els indicadors (flags) de la CPU —una cosa necessària per a alguns jocs—; sense ella, per exemple, el *Sonic Mania* es queda sense música. Si es desactiva, el rendiment és més ràpid. Els canvis s'apliquen en iniciar el joc."
#define SHADPS4_GPU_FRAMES_LABEL_CA "Transferència de fotogrames a la GPU"
#define SHADPS4_GPU_FRAMES_INFO_0_CA "Mostra els fotogrames acabats directament des de la GPU, en lloc de copiar-ne cadascun a través de la memòria del sistema; això resulta més eficient a resolucions de sortida elevades. Requereix el controlador de vídeo Vulkan de la interfície. En els casos en què no és possible, la imatge roman en negre i es mostra un missatge que ho indica."
#define SHADPS4_SHADER_CACHE_LABEL_CA "Memòria cau de shaders"
#define SHADPS4_SHADER_CACHE_INFO_0_CA "Manté al disc les canonades de shaders compilades, de manera que el joc presenta menys salts la propera vegada que s'inicia."
#define SHADPS4_SHOW_FPS_LABEL_CA "Mostra el comptador de fotogrames per segon"
#define SHADPS4_SHOW_FPS_INFO_0_CA "Dibuixa a la imatge el comptador de fotogrames per segon propi de l'emulador."
#define SHADPS4_VOLUME_LABEL_CA "Volum"
#define SHADPS4_VOLUME_INFO_0_CA "El volum del so del joc, abans del volum propi de la interfície. Per sobre del 100 %, el so s'amplifica i pot distorsionar."
#define OPTION_VAL_0_SHADPS4_VOLUME_CA NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_CA NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_CA NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_CA NULL
#define OPTION_VAL_40_CA NULL
#define OPTION_VAL_50_CA NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_CA NULL
#define OPTION_VAL_70_CA NULL
#define OPTION_VAL_80_CA NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_CA NULL
#define OPTION_VAL_100_CA NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_CA NULL
#define OPTION_VAL_150_CA NULL
#define OPTION_VAL_200_CA NULL
#define OPTION_VAL_300_CA NULL
#define OPTION_VAL_400_CA NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_CA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CA "Notificacions de trofeus"
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CA "Mostra una notificació a la imatge quan s'aconsegueix un trofeu."
#define SHADPS4_TROPHY_POSITION_LABEL_CA "Posició de les notificacions de trofeus"
#define SHADPS4_TROPHY_POSITION_INFO_0_CA "El costat on apareixen les notificacions de trofeus amb imatge."
#define OPTION_VAL_LEFT_CA "Esquerra"
#define OPTION_VAL_RIGHT_CA "Dreta"
#define OPTION_VAL_TOP_CA "A dalt"
#define OPTION_VAL_BOTTOM_CA "Part inferior"
#define SHADPS4_TROPHY_DURATION_LABEL_CA "Duració de les notificacions de trofeus"
#define SHADPS4_TROPHY_DURATION_INFO_0_CA "Quant de temps es manté visible una notificació de trofeu."
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CA NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CA NULL
#define SHADPS4_LOG_INFO_0_CA "Escriu el registre de l'emulador a system/shadPS4/log/. Desactivar-ho pot proporcionar un petit guany de velocitat; cal un registre per informar d'un problema."
#define SHADPS4_LOG_SEPARATE_LABEL_CA "Fitxers de registre independents"
#define SHADPS4_LOG_SEPARATE_INFO_0_CA "Escriu el registre de cada joc en un fitxer propi, anomenat segons l'identificador del joc, en lloc d'utilitzar un únic fitxer shadps4.log."
#define SHADPS4_LOG_SYNC_LABEL_CA "Sincronització del registre"
#define SHADPS4_LOG_SYNC_INFO_0_CA "Escriu cada línia de registre a l'instant, de manera que no es perd res en cas de fallada. Si està desactivat, el registre es duu a terme en segon pla, la qual cosa és més ràpida."

struct retro_core_option_v2_category option_cats_ca[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_CA,
        CATEGORY_SYSTEM_INFO_0_CA
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_CA,
        CATEGORY_VIDEO_INFO_0_CA
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_CA,
        CATEGORY_AUDIO_INFO_0_CA
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_CA,
        CATEGORY_TROPHIES_INFO_0_CA
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_CA,
        CATEGORY_LOGGING_INFO_0_CA
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_ca[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_CA,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_CA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_CA,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_CA,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_CA },
            { "18", OPTION_VAL_18_CA },
            { "21", OPTION_VAL_21_CA },
            { "23", OPTION_VAL_23_CA },
            { "14", OPTION_VAL_14_CA },
            { "6", OPTION_VAL_6_CA },
            { "12", OPTION_VAL_12_CA },
            { "22", OPTION_VAL_22_CA },
            { "2", OPTION_VAL_2_CA },
            { "4", OPTION_VAL_4_CA },
            { "25", OPTION_VAL_25_CA },
            { "24", OPTION_VAL_24_CA },
            { "29", OPTION_VAL_29_CA },
            { "5", OPTION_VAL_5_CA },
            { "0", OPTION_VAL_0_CA },
            { "9", OPTION_VAL_9_CA },
            { "15", OPTION_VAL_15_CA },
            { "16", OPTION_VAL_16_CA },
            { "17", OPTION_VAL_17_CA },
            { "7", OPTION_VAL_7_CA },
            { "26", OPTION_VAL_26_CA },
            { "8", OPTION_VAL_8_CA },
            { "11", OPTION_VAL_11_CA },
            { "20", OPTION_VAL_20_CA },
            { "3", OPTION_VAL_3_CA },
            { "13", OPTION_VAL_13_CA },
            { "27", OPTION_VAL_27_CA },
            { "10", OPTION_VAL_10_CA },
            { "19", OPTION_VAL_19_CA },
            { "30", OPTION_VAL_30_CA },
            { "28", OPTION_VAL_28_CA },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_CA,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_CA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_CA,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_CA,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CA },
            { "512", OPTION_VAL_512_CA },
            { "1024", OPTION_VAL_1024_CA },
            { "2048", OPTION_VAL_2048_CA },
            { "3072", OPTION_VAL_3072_CA },
            { "4096", OPTION_VAL_4096_CA },
            { "6144", OPTION_VAL_6144_CA },
            { "8192", OPTION_VAL_8192_CA },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_CA,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_CA,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_CA },
            { "circle", OPTION_VAL_CIRCLE_CA },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_CA,
        NULL,
        SHADPS4_NETWORK_INFO_0_CA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_CA,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_CA,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_CA },
            { "install", OPTION_VAL_INSTALL_CA },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_CA,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_CA,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_CA,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_CA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_CA,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_CA,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_CA },
            { "320x180",   OPTION_VAL_320X180_CA },
            { "480x270",   OPTION_VAL_480X270_CA },
            { "640x360",   OPTION_VAL_640X360_CA },
            { "800x450",   OPTION_VAL_800X450_CA },
            { "960x540",   OPTION_VAL_960X540_CA },
            { "1280x720",  OPTION_VAL_1280X720_CA },
            { "1920x1080", OPTION_VAL_1920X1080_CA },
            { "2560x1440", OPTION_VAL_2560X1440_CA },
            { "3840x2160", OPTION_VAL_3840X2160_CA },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_CA,
        NULL,
        SHADPS4_FSR_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_CA,
        NULL,
        SHADPS4_RCAS_INFO_0_CA,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_CA,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_CA,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CA },
            { "125", OPTION_VAL_125_CA },
            { "250", OPTION_VAL_250_CA },
            { "375", OPTION_VAL_375_CA },
            { "500", OPTION_VAL_500_CA },
            { "750", OPTION_VAL_750_CA },
            { "1000", OPTION_VAL_1000_CA },
            { "1500", OPTION_VAL_1500_CA },
            { "2000", OPTION_VAL_2000_CA },
            { "3000", OPTION_VAL_3000_CA },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_CA,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_CA,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CA },
            { "60",  OPTION_VAL_60_CA },
            { "90",  OPTION_VAL_90_CA },
            { "120", OPTION_VAL_120_CA },
            { "144", OPTION_VAL_144_CA },
            { "240", OPTION_VAL_240_CA },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_CA,
        NULL,
        SHADPS4_READBACKS_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_CA },
            { "precise",  OPTION_VAL_PRECISE_CA },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CA,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CA,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_CA,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_CA,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_CA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_CA,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_CA,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_CA,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_CA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_CA,
        NULL,
        SHADPS4_VOLUME_INFO_0_CA,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_CA },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_CA },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_CA },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_CA },
            { "40",  OPTION_VAL_40_CA },
            { "50",  OPTION_VAL_50_CA },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_CA },
            { "70",  OPTION_VAL_70_CA },
            { "80",  OPTION_VAL_80_CA },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_CA },
            { "100", OPTION_VAL_100_CA },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_CA },
            { "150", OPTION_VAL_150_CA },
            { "200", OPTION_VAL_200_CA },
            { "300", OPTION_VAL_300_CA },
            { "400", OPTION_VAL_400_CA },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_CA },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CA,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CA,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_CA,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_CA,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_CA },
            { "right", OPTION_VAL_RIGHT_CA },
            { "top", OPTION_VAL_TOP_CA },
            { "bottom", OPTION_VAL_BOTTOM_CA },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_CA,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_CA,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CA },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CA },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CA },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CA },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CA },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CA },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CA },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CA },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CA },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CA },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_CA,
        NULL,
        SHADPS4_LOG_INFO_0_CA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_CA,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_CA,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_CA,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_CA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_ca = {
   option_cats_ca,
   option_defs_ca
};

/* RETRO_LANGUAGE_CHS */

#define CATEGORY_SYSTEM_LABEL_CHS "系统"
#define CATEGORY_SYSTEM_INFO_0_CHS NULL
#define CATEGORY_VIDEO_LABEL_CHS "视频"
#define CATEGORY_VIDEO_INFO_0_CHS NULL
#define CATEGORY_AUDIO_LABEL_CHS "音频"
#define CATEGORY_AUDIO_INFO_0_CHS NULL
#define CATEGORY_TROPHIES_LABEL_CHS "奖杯"
#define CATEGORY_TROPHIES_INFO_0_CHS NULL
#define CATEGORY_LOGGING_LABEL_CHS "日志"
#define CATEGORY_LOGGING_INFO_0_CHS NULL
#define SHADPS4_NEO_MODE_LABEL_CHS NULL
#define SHADPS4_NEO_MODE_INFO_0_CHS NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_CHS NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_CHS NULL
#define OPTION_VAL_1_CHS "英语 (美国)"
#define OPTION_VAL_18_CHS "英语 (英国)"
#define OPTION_VAL_21_CHS NULL
#define OPTION_VAL_23_CHS NULL
#define OPTION_VAL_14_CHS "丹麦文"
#define OPTION_VAL_6_CHS "荷兰语"
#define OPTION_VAL_12_CHS "芬兰语"
#define OPTION_VAL_22_CHS NULL
#define OPTION_VAL_2_CHS NULL
#define OPTION_VAL_4_CHS "德语"
#define OPTION_VAL_25_CHS NULL
#define OPTION_VAL_24_CHS NULL
#define OPTION_VAL_29_CHS NULL
#define OPTION_VAL_5_CHS "意大利语"
#define OPTION_VAL_0_CHS "日语"
#define OPTION_VAL_9_CHS "韩语"
#define OPTION_VAL_15_CHS NULL
#define OPTION_VAL_16_CHS "波兰语"
#define OPTION_VAL_17_CHS "葡萄牙语 (巴西)"
#define OPTION_VAL_7_CHS "葡萄牙语 (葡萄牙)"
#define OPTION_VAL_26_CHS NULL
#define OPTION_VAL_8_CHS "俄语"
#define OPTION_VAL_11_CHS "简体中文"
#define OPTION_VAL_20_CHS NULL
#define OPTION_VAL_3_CHS NULL
#define OPTION_VAL_13_CHS "瑞典语"
#define OPTION_VAL_27_CHS NULL
#define OPTION_VAL_10_CHS "繁体中文"
#define OPTION_VAL_19_CHS "土耳其语"
#define OPTION_VAL_30_CHS NULL
#define OPTION_VAL_28_CHS NULL
#define SHADPS4_DEV_KIT_LABEL_CHS NULL
#define SHADPS4_DEV_KIT_INFO_0_CHS NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_CHS NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_CHS NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CHS "无"
#define OPTION_VAL_512_CHS NULL
#define OPTION_VAL_1024_CHS NULL
#define OPTION_VAL_2048_CHS NULL
#define OPTION_VAL_3072_CHS NULL
#define OPTION_VAL_4096_CHS NULL
#define OPTION_VAL_6144_CHS NULL
#define OPTION_VAL_8192_CHS NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_CHS "确认按键"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_CHS NULL
#define OPTION_VAL_CROSS_CHS "十字准星"
#define OPTION_VAL_CIRCLE_CHS NULL
#define SHADPS4_NETWORK_LABEL_CHS NULL
#define SHADPS4_NETWORK_INFO_0_CHS NULL
#define SHADPS4_PKG_CONTENT_LABEL_CHS NULL
#define SHADPS4_PKG_CONTENT_INFO_0_CHS NULL
#define OPTION_VAL_RUN_CHS NULL
#define OPTION_VAL_INSTALL_CHS NULL
#define SHADPS4_CONTROLLERS_LABEL_CHS "控制器"
#define SHADPS4_CONTROLLERS_INFO_0_CHS NULL
#define SHADPS4_SHOW_SPLASH_LABEL_CHS NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_CHS NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_CHS "分辨率"
#define SHADPS4_GAME_RESOLUTION_INFO_0_CHS NULL
#define OPTION_VAL_DEFAULT_CHS NULL
#define OPTION_VAL_320X180_CHS NULL
#define OPTION_VAL_480X270_CHS NULL
#define OPTION_VAL_640X360_CHS NULL
#define OPTION_VAL_800X450_CHS NULL
#define OPTION_VAL_960X540_CHS NULL
#define OPTION_VAL_1280X720_CHS NULL
#define OPTION_VAL_1920X1080_CHS NULL
#define OPTION_VAL_2560X1440_CHS NULL
#define OPTION_VAL_3840X2160_CHS NULL
#define SHADPS4_FSR_LABEL_CHS NULL
#define SHADPS4_FSR_INFO_0_CHS NULL
#define SHADPS4_RCAS_LABEL_CHS NULL
#define SHADPS4_RCAS_INFO_0_CHS NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_CHS NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_CHS NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CHS NULL
#define OPTION_VAL_125_CHS NULL
#define OPTION_VAL_250_CHS NULL
#define OPTION_VAL_375_CHS NULL
#define OPTION_VAL_500_CHS NULL
#define OPTION_VAL_750_CHS NULL
#define OPTION_VAL_1000_CHS NULL
#define OPTION_VAL_1500_CHS NULL
#define OPTION_VAL_2000_CHS NULL
#define OPTION_VAL_3000_CHS NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_CHS "场消隐频率 (VBlank)"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_CHS NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CHS NULL
#define OPTION_VAL_60_CHS NULL
#define OPTION_VAL_90_CHS NULL
#define OPTION_VAL_120_CHS NULL
#define OPTION_VAL_144_CHS NULL
#define OPTION_VAL_240_CHS NULL
#define SHADPS4_READBACKS_LABEL_CHS NULL
#define SHADPS4_READBACKS_INFO_0_CHS NULL
#define OPTION_VAL_RELAXED_CHS "宽松"
#define OPTION_VAL_PRECISE_CHS NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CHS NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CHS NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CHS NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CHS NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_CHS NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_CHS NULL
#define SHADPS4_EXACT_FLAGS_LABEL_CHS NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_CHS NULL
#define SHADPS4_GPU_FRAMES_LABEL_CHS NULL
#define SHADPS4_GPU_FRAMES_INFO_0_CHS NULL
#define SHADPS4_SHADER_CACHE_LABEL_CHS NULL
#define SHADPS4_SHADER_CACHE_INFO_0_CHS NULL
#define SHADPS4_SHOW_FPS_LABEL_CHS NULL
#define SHADPS4_SHOW_FPS_INFO_0_CHS NULL
#define SHADPS4_VOLUME_LABEL_CHS "音量"
#define SHADPS4_VOLUME_INFO_0_CHS NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_CHS NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_CHS NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_CHS NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_CHS NULL
#define OPTION_VAL_40_CHS NULL
#define OPTION_VAL_50_CHS NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_CHS NULL
#define OPTION_VAL_70_CHS NULL
#define OPTION_VAL_80_CHS NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_CHS NULL
#define OPTION_VAL_100_CHS NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_CHS NULL
#define OPTION_VAL_150_CHS NULL
#define OPTION_VAL_200_CHS NULL
#define OPTION_VAL_300_CHS NULL
#define OPTION_VAL_400_CHS NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_CHS NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CHS NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CHS NULL
#define SHADPS4_TROPHY_POSITION_LABEL_CHS NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_CHS NULL
#define OPTION_VAL_LEFT_CHS "左"
#define OPTION_VAL_RIGHT_CHS "右"
#define OPTION_VAL_TOP_CHS "顶部"
#define OPTION_VAL_BOTTOM_CHS "底部"
#define SHADPS4_TROPHY_DURATION_LABEL_CHS NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_CHS NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CHS NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CHS NULL
#define SHADPS4_LOG_INFO_0_CHS NULL
#define SHADPS4_LOG_SEPARATE_LABEL_CHS NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_CHS NULL
#define SHADPS4_LOG_SYNC_LABEL_CHS NULL
#define SHADPS4_LOG_SYNC_INFO_0_CHS NULL

struct retro_core_option_v2_category option_cats_chs[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_CHS,
        CATEGORY_SYSTEM_INFO_0_CHS
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_CHS,
        CATEGORY_VIDEO_INFO_0_CHS
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_CHS,
        CATEGORY_AUDIO_INFO_0_CHS
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_CHS,
        CATEGORY_TROPHIES_INFO_0_CHS
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_CHS,
        CATEGORY_LOGGING_INFO_0_CHS
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_chs[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_CHS,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_CHS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_CHS,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_CHS,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_CHS },
            { "18", OPTION_VAL_18_CHS },
            { "21", OPTION_VAL_21_CHS },
            { "23", OPTION_VAL_23_CHS },
            { "14", OPTION_VAL_14_CHS },
            { "6", OPTION_VAL_6_CHS },
            { "12", OPTION_VAL_12_CHS },
            { "22", OPTION_VAL_22_CHS },
            { "2", OPTION_VAL_2_CHS },
            { "4", OPTION_VAL_4_CHS },
            { "25", OPTION_VAL_25_CHS },
            { "24", OPTION_VAL_24_CHS },
            { "29", OPTION_VAL_29_CHS },
            { "5", OPTION_VAL_5_CHS },
            { "0", OPTION_VAL_0_CHS },
            { "9", OPTION_VAL_9_CHS },
            { "15", OPTION_VAL_15_CHS },
            { "16", OPTION_VAL_16_CHS },
            { "17", OPTION_VAL_17_CHS },
            { "7", OPTION_VAL_7_CHS },
            { "26", OPTION_VAL_26_CHS },
            { "8", OPTION_VAL_8_CHS },
            { "11", OPTION_VAL_11_CHS },
            { "20", OPTION_VAL_20_CHS },
            { "3", OPTION_VAL_3_CHS },
            { "13", OPTION_VAL_13_CHS },
            { "27", OPTION_VAL_27_CHS },
            { "10", OPTION_VAL_10_CHS },
            { "19", OPTION_VAL_19_CHS },
            { "30", OPTION_VAL_30_CHS },
            { "28", OPTION_VAL_28_CHS },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_CHS,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_CHS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_CHS,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_CHS,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CHS },
            { "512", OPTION_VAL_512_CHS },
            { "1024", OPTION_VAL_1024_CHS },
            { "2048", OPTION_VAL_2048_CHS },
            { "3072", OPTION_VAL_3072_CHS },
            { "4096", OPTION_VAL_4096_CHS },
            { "6144", OPTION_VAL_6144_CHS },
            { "8192", OPTION_VAL_8192_CHS },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_CHS,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_CHS,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_CHS },
            { "circle", OPTION_VAL_CIRCLE_CHS },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_CHS,
        NULL,
        SHADPS4_NETWORK_INFO_0_CHS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_CHS,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_CHS,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_CHS },
            { "install", OPTION_VAL_INSTALL_CHS },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_CHS,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_CHS,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_CHS,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_CHS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_CHS,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_CHS,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_CHS },
            { "320x180",   OPTION_VAL_320X180_CHS },
            { "480x270",   OPTION_VAL_480X270_CHS },
            { "640x360",   OPTION_VAL_640X360_CHS },
            { "800x450",   OPTION_VAL_800X450_CHS },
            { "960x540",   OPTION_VAL_960X540_CHS },
            { "1280x720",  OPTION_VAL_1280X720_CHS },
            { "1920x1080", OPTION_VAL_1920X1080_CHS },
            { "2560x1440", OPTION_VAL_2560X1440_CHS },
            { "3840x2160", OPTION_VAL_3840X2160_CHS },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_CHS,
        NULL,
        SHADPS4_FSR_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_CHS,
        NULL,
        SHADPS4_RCAS_INFO_0_CHS,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_CHS,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_CHS,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CHS },
            { "125", OPTION_VAL_125_CHS },
            { "250", OPTION_VAL_250_CHS },
            { "375", OPTION_VAL_375_CHS },
            { "500", OPTION_VAL_500_CHS },
            { "750", OPTION_VAL_750_CHS },
            { "1000", OPTION_VAL_1000_CHS },
            { "1500", OPTION_VAL_1500_CHS },
            { "2000", OPTION_VAL_2000_CHS },
            { "3000", OPTION_VAL_3000_CHS },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_CHS,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_CHS,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CHS },
            { "60",  OPTION_VAL_60_CHS },
            { "90",  OPTION_VAL_90_CHS },
            { "120", OPTION_VAL_120_CHS },
            { "144", OPTION_VAL_144_CHS },
            { "240", OPTION_VAL_240_CHS },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_CHS,
        NULL,
        SHADPS4_READBACKS_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_CHS },
            { "precise",  OPTION_VAL_PRECISE_CHS },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CHS,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CHS,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_CHS,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_CHS,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_CHS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_CHS,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_CHS,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_CHS,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_CHS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_CHS,
        NULL,
        SHADPS4_VOLUME_INFO_0_CHS,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_CHS },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_CHS },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_CHS },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_CHS },
            { "40",  OPTION_VAL_40_CHS },
            { "50",  OPTION_VAL_50_CHS },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_CHS },
            { "70",  OPTION_VAL_70_CHS },
            { "80",  OPTION_VAL_80_CHS },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_CHS },
            { "100", OPTION_VAL_100_CHS },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_CHS },
            { "150", OPTION_VAL_150_CHS },
            { "200", OPTION_VAL_200_CHS },
            { "300", OPTION_VAL_300_CHS },
            { "400", OPTION_VAL_400_CHS },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_CHS },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CHS,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CHS,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_CHS,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_CHS,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_CHS },
            { "right", OPTION_VAL_RIGHT_CHS },
            { "top", OPTION_VAL_TOP_CHS },
            { "bottom", OPTION_VAL_BOTTOM_CHS },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_CHS,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_CHS,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CHS },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CHS },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CHS },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CHS },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CHS },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CHS },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CHS },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CHS },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CHS },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CHS },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_CHS,
        NULL,
        SHADPS4_LOG_INFO_0_CHS,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_CHS,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_CHS,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_CHS,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_CHS,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_chs = {
   option_cats_chs,
   option_defs_chs
};

/* RETRO_LANGUAGE_CHT */

#define CATEGORY_SYSTEM_LABEL_CHT "系統"
#define CATEGORY_SYSTEM_INFO_0_CHT NULL
#define CATEGORY_VIDEO_LABEL_CHT "顯示"
#define CATEGORY_VIDEO_INFO_0_CHT NULL
#define CATEGORY_AUDIO_LABEL_CHT "音效"
#define CATEGORY_AUDIO_INFO_0_CHT NULL
#define CATEGORY_TROPHIES_LABEL_CHT NULL
#define CATEGORY_TROPHIES_INFO_0_CHT NULL
#define CATEGORY_LOGGING_LABEL_CHT "系統日誌"
#define CATEGORY_LOGGING_INFO_0_CHT NULL
#define SHADPS4_NEO_MODE_LABEL_CHT NULL
#define SHADPS4_NEO_MODE_INFO_0_CHT NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_CHT NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_CHT NULL
#define OPTION_VAL_1_CHT NULL
#define OPTION_VAL_18_CHT NULL
#define OPTION_VAL_21_CHT NULL
#define OPTION_VAL_23_CHT NULL
#define OPTION_VAL_14_CHT NULL
#define OPTION_VAL_6_CHT NULL
#define OPTION_VAL_12_CHT NULL
#define OPTION_VAL_22_CHT NULL
#define OPTION_VAL_2_CHT NULL
#define OPTION_VAL_4_CHT "德語"
#define OPTION_VAL_25_CHT NULL
#define OPTION_VAL_24_CHT NULL
#define OPTION_VAL_29_CHT NULL
#define OPTION_VAL_5_CHT "意大利語"
#define OPTION_VAL_0_CHT "日語"
#define OPTION_VAL_9_CHT NULL
#define OPTION_VAL_15_CHT NULL
#define OPTION_VAL_16_CHT NULL
#define OPTION_VAL_17_CHT NULL
#define OPTION_VAL_7_CHT NULL
#define OPTION_VAL_26_CHT NULL
#define OPTION_VAL_8_CHT NULL
#define OPTION_VAL_11_CHT NULL
#define OPTION_VAL_20_CHT NULL
#define OPTION_VAL_3_CHT NULL
#define OPTION_VAL_13_CHT NULL
#define OPTION_VAL_27_CHT NULL
#define OPTION_VAL_10_CHT NULL
#define OPTION_VAL_19_CHT NULL
#define OPTION_VAL_30_CHT NULL
#define OPTION_VAL_28_CHT NULL
#define SHADPS4_DEV_KIT_LABEL_CHT NULL
#define SHADPS4_DEV_KIT_INFO_0_CHT NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_CHT NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_CHT NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CHT "無"
#define OPTION_VAL_512_CHT NULL
#define OPTION_VAL_1024_CHT NULL
#define OPTION_VAL_2048_CHT NULL
#define OPTION_VAL_3072_CHT NULL
#define OPTION_VAL_4096_CHT NULL
#define OPTION_VAL_6144_CHT NULL
#define OPTION_VAL_8192_CHT NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_CHT NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_CHT NULL
#define OPTION_VAL_CROSS_CHT "十字"
#define OPTION_VAL_CIRCLE_CHT NULL
#define SHADPS4_NETWORK_LABEL_CHT NULL
#define SHADPS4_NETWORK_INFO_0_CHT NULL
#define SHADPS4_PKG_CONTENT_LABEL_CHT NULL
#define SHADPS4_PKG_CONTENT_INFO_0_CHT NULL
#define OPTION_VAL_RUN_CHT NULL
#define OPTION_VAL_INSTALL_CHT NULL
#define SHADPS4_CONTROLLERS_LABEL_CHT NULL
#define SHADPS4_CONTROLLERS_INFO_0_CHT NULL
#define SHADPS4_SHOW_SPLASH_LABEL_CHT NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_CHT NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_CHT NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_CHT NULL
#define OPTION_VAL_DEFAULT_CHT NULL
#define OPTION_VAL_320X180_CHT NULL
#define OPTION_VAL_480X270_CHT NULL
#define OPTION_VAL_640X360_CHT NULL
#define OPTION_VAL_800X450_CHT NULL
#define OPTION_VAL_960X540_CHT NULL
#define OPTION_VAL_1280X720_CHT NULL
#define OPTION_VAL_1920X1080_CHT NULL
#define OPTION_VAL_2560X1440_CHT NULL
#define OPTION_VAL_3840X2160_CHT NULL
#define SHADPS4_FSR_LABEL_CHT NULL
#define SHADPS4_FSR_INFO_0_CHT NULL
#define SHADPS4_RCAS_LABEL_CHT NULL
#define SHADPS4_RCAS_INFO_0_CHT NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_CHT NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_CHT NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CHT NULL
#define OPTION_VAL_125_CHT NULL
#define OPTION_VAL_250_CHT NULL
#define OPTION_VAL_375_CHT NULL
#define OPTION_VAL_500_CHT NULL
#define OPTION_VAL_750_CHT NULL
#define OPTION_VAL_1000_CHT NULL
#define OPTION_VAL_1500_CHT NULL
#define OPTION_VAL_2000_CHT NULL
#define OPTION_VAL_3000_CHT NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_CHT NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_CHT NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CHT NULL
#define OPTION_VAL_60_CHT NULL
#define OPTION_VAL_90_CHT NULL
#define OPTION_VAL_120_CHT NULL
#define OPTION_VAL_144_CHT NULL
#define OPTION_VAL_240_CHT NULL
#define SHADPS4_READBACKS_LABEL_CHT NULL
#define SHADPS4_READBACKS_INFO_0_CHT NULL
#define OPTION_VAL_RELAXED_CHT NULL
#define OPTION_VAL_PRECISE_CHT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CHT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CHT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CHT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CHT NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_CHT NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_CHT NULL
#define SHADPS4_EXACT_FLAGS_LABEL_CHT NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_CHT NULL
#define SHADPS4_GPU_FRAMES_LABEL_CHT NULL
#define SHADPS4_GPU_FRAMES_INFO_0_CHT NULL
#define SHADPS4_SHADER_CACHE_LABEL_CHT NULL
#define SHADPS4_SHADER_CACHE_INFO_0_CHT NULL
#define SHADPS4_SHOW_FPS_LABEL_CHT NULL
#define SHADPS4_SHOW_FPS_INFO_0_CHT NULL
#define SHADPS4_VOLUME_LABEL_CHT "音量"
#define SHADPS4_VOLUME_INFO_0_CHT NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_CHT NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_CHT NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_CHT NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_CHT NULL
#define OPTION_VAL_40_CHT NULL
#define OPTION_VAL_50_CHT NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_CHT NULL
#define OPTION_VAL_70_CHT NULL
#define OPTION_VAL_80_CHT NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_CHT NULL
#define OPTION_VAL_100_CHT NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_CHT NULL
#define OPTION_VAL_150_CHT NULL
#define OPTION_VAL_200_CHT NULL
#define OPTION_VAL_300_CHT NULL
#define OPTION_VAL_400_CHT NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_CHT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CHT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CHT NULL
#define SHADPS4_TROPHY_POSITION_LABEL_CHT NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_CHT NULL
#define OPTION_VAL_LEFT_CHT NULL
#define OPTION_VAL_RIGHT_CHT NULL
#define OPTION_VAL_TOP_CHT "頂端"
#define OPTION_VAL_BOTTOM_CHT NULL
#define SHADPS4_TROPHY_DURATION_LABEL_CHT NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_CHT NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CHT NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CHT NULL
#define SHADPS4_LOG_INFO_0_CHT NULL
#define SHADPS4_LOG_SEPARATE_LABEL_CHT NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_CHT NULL
#define SHADPS4_LOG_SYNC_LABEL_CHT NULL
#define SHADPS4_LOG_SYNC_INFO_0_CHT NULL

struct retro_core_option_v2_category option_cats_cht[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_CHT,
        CATEGORY_SYSTEM_INFO_0_CHT
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_CHT,
        CATEGORY_VIDEO_INFO_0_CHT
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_CHT,
        CATEGORY_AUDIO_INFO_0_CHT
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_CHT,
        CATEGORY_TROPHIES_INFO_0_CHT
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_CHT,
        CATEGORY_LOGGING_INFO_0_CHT
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_cht[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_CHT,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_CHT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_CHT,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_CHT,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_CHT },
            { "18", OPTION_VAL_18_CHT },
            { "21", OPTION_VAL_21_CHT },
            { "23", OPTION_VAL_23_CHT },
            { "14", OPTION_VAL_14_CHT },
            { "6", OPTION_VAL_6_CHT },
            { "12", OPTION_VAL_12_CHT },
            { "22", OPTION_VAL_22_CHT },
            { "2", OPTION_VAL_2_CHT },
            { "4", OPTION_VAL_4_CHT },
            { "25", OPTION_VAL_25_CHT },
            { "24", OPTION_VAL_24_CHT },
            { "29", OPTION_VAL_29_CHT },
            { "5", OPTION_VAL_5_CHT },
            { "0", OPTION_VAL_0_CHT },
            { "9", OPTION_VAL_9_CHT },
            { "15", OPTION_VAL_15_CHT },
            { "16", OPTION_VAL_16_CHT },
            { "17", OPTION_VAL_17_CHT },
            { "7", OPTION_VAL_7_CHT },
            { "26", OPTION_VAL_26_CHT },
            { "8", OPTION_VAL_8_CHT },
            { "11", OPTION_VAL_11_CHT },
            { "20", OPTION_VAL_20_CHT },
            { "3", OPTION_VAL_3_CHT },
            { "13", OPTION_VAL_13_CHT },
            { "27", OPTION_VAL_27_CHT },
            { "10", OPTION_VAL_10_CHT },
            { "19", OPTION_VAL_19_CHT },
            { "30", OPTION_VAL_30_CHT },
            { "28", OPTION_VAL_28_CHT },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_CHT,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_CHT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_CHT,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_CHT,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CHT },
            { "512", OPTION_VAL_512_CHT },
            { "1024", OPTION_VAL_1024_CHT },
            { "2048", OPTION_VAL_2048_CHT },
            { "3072", OPTION_VAL_3072_CHT },
            { "4096", OPTION_VAL_4096_CHT },
            { "6144", OPTION_VAL_6144_CHT },
            { "8192", OPTION_VAL_8192_CHT },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_CHT,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_CHT,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_CHT },
            { "circle", OPTION_VAL_CIRCLE_CHT },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_CHT,
        NULL,
        SHADPS4_NETWORK_INFO_0_CHT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_CHT,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_CHT,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_CHT },
            { "install", OPTION_VAL_INSTALL_CHT },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_CHT,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_CHT,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_CHT,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_CHT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_CHT,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_CHT,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_CHT },
            { "320x180",   OPTION_VAL_320X180_CHT },
            { "480x270",   OPTION_VAL_480X270_CHT },
            { "640x360",   OPTION_VAL_640X360_CHT },
            { "800x450",   OPTION_VAL_800X450_CHT },
            { "960x540",   OPTION_VAL_960X540_CHT },
            { "1280x720",  OPTION_VAL_1280X720_CHT },
            { "1920x1080", OPTION_VAL_1920X1080_CHT },
            { "2560x1440", OPTION_VAL_2560X1440_CHT },
            { "3840x2160", OPTION_VAL_3840X2160_CHT },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_CHT,
        NULL,
        SHADPS4_FSR_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_CHT,
        NULL,
        SHADPS4_RCAS_INFO_0_CHT,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_CHT,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_CHT,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CHT },
            { "125", OPTION_VAL_125_CHT },
            { "250", OPTION_VAL_250_CHT },
            { "375", OPTION_VAL_375_CHT },
            { "500", OPTION_VAL_500_CHT },
            { "750", OPTION_VAL_750_CHT },
            { "1000", OPTION_VAL_1000_CHT },
            { "1500", OPTION_VAL_1500_CHT },
            { "2000", OPTION_VAL_2000_CHT },
            { "3000", OPTION_VAL_3000_CHT },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_CHT,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_CHT,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CHT },
            { "60",  OPTION_VAL_60_CHT },
            { "90",  OPTION_VAL_90_CHT },
            { "120", OPTION_VAL_120_CHT },
            { "144", OPTION_VAL_144_CHT },
            { "240", OPTION_VAL_240_CHT },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_CHT,
        NULL,
        SHADPS4_READBACKS_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_CHT },
            { "precise",  OPTION_VAL_PRECISE_CHT },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CHT,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CHT,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_CHT,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_CHT,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_CHT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_CHT,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_CHT,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_CHT,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_CHT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_CHT,
        NULL,
        SHADPS4_VOLUME_INFO_0_CHT,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_CHT },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_CHT },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_CHT },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_CHT },
            { "40",  OPTION_VAL_40_CHT },
            { "50",  OPTION_VAL_50_CHT },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_CHT },
            { "70",  OPTION_VAL_70_CHT },
            { "80",  OPTION_VAL_80_CHT },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_CHT },
            { "100", OPTION_VAL_100_CHT },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_CHT },
            { "150", OPTION_VAL_150_CHT },
            { "200", OPTION_VAL_200_CHT },
            { "300", OPTION_VAL_300_CHT },
            { "400", OPTION_VAL_400_CHT },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_CHT },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CHT,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CHT,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_CHT,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_CHT,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_CHT },
            { "right", OPTION_VAL_RIGHT_CHT },
            { "top", OPTION_VAL_TOP_CHT },
            { "bottom", OPTION_VAL_BOTTOM_CHT },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_CHT,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_CHT,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CHT },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CHT },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CHT },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CHT },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CHT },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CHT },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CHT },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CHT },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CHT },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CHT },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_CHT,
        NULL,
        SHADPS4_LOG_INFO_0_CHT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_CHT,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_CHT,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_CHT,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_CHT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_cht = {
   option_cats_cht,
   option_defs_cht
};

/* RETRO_LANGUAGE_CS */

#define CATEGORY_SYSTEM_LABEL_CS "Systém"
#define CATEGORY_SYSTEM_INFO_0_CS NULL
#define CATEGORY_VIDEO_LABEL_CS NULL
#define CATEGORY_VIDEO_INFO_0_CS NULL
#define CATEGORY_AUDIO_LABEL_CS "Zvuk"
#define CATEGORY_AUDIO_INFO_0_CS NULL
#define CATEGORY_TROPHIES_LABEL_CS NULL
#define CATEGORY_TROPHIES_INFO_0_CS NULL
#define CATEGORY_LOGGING_LABEL_CS "Logování"
#define CATEGORY_LOGGING_INFO_0_CS NULL
#define SHADPS4_NEO_MODE_LABEL_CS NULL
#define SHADPS4_NEO_MODE_INFO_0_CS NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_CS NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_CS NULL
#define OPTION_VAL_1_CS NULL
#define OPTION_VAL_18_CS NULL
#define OPTION_VAL_21_CS NULL
#define OPTION_VAL_23_CS NULL
#define OPTION_VAL_14_CS NULL
#define OPTION_VAL_6_CS NULL
#define OPTION_VAL_12_CS NULL
#define OPTION_VAL_22_CS NULL
#define OPTION_VAL_2_CS NULL
#define OPTION_VAL_4_CS "Němčina"
#define OPTION_VAL_25_CS NULL
#define OPTION_VAL_24_CS NULL
#define OPTION_VAL_29_CS NULL
#define OPTION_VAL_5_CS "Italský"
#define OPTION_VAL_0_CS "Japonština"
#define OPTION_VAL_9_CS NULL
#define OPTION_VAL_15_CS NULL
#define OPTION_VAL_16_CS NULL
#define OPTION_VAL_17_CS NULL
#define OPTION_VAL_7_CS NULL
#define OPTION_VAL_26_CS NULL
#define OPTION_VAL_8_CS NULL
#define OPTION_VAL_11_CS NULL
#define OPTION_VAL_20_CS NULL
#define OPTION_VAL_3_CS NULL
#define OPTION_VAL_13_CS NULL
#define OPTION_VAL_27_CS NULL
#define OPTION_VAL_10_CS NULL
#define OPTION_VAL_19_CS NULL
#define OPTION_VAL_30_CS NULL
#define OPTION_VAL_28_CS NULL
#define SHADPS4_DEV_KIT_LABEL_CS NULL
#define SHADPS4_DEV_KIT_INFO_0_CS NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_CS NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_CS NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CS "Žádné"
#define OPTION_VAL_512_CS NULL
#define OPTION_VAL_1024_CS NULL
#define OPTION_VAL_2048_CS NULL
#define OPTION_VAL_3072_CS NULL
#define OPTION_VAL_4096_CS NULL
#define OPTION_VAL_6144_CS NULL
#define OPTION_VAL_8192_CS NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_CS NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_CS NULL
#define OPTION_VAL_CROSS_CS "Kříž"
#define OPTION_VAL_CIRCLE_CS NULL
#define SHADPS4_NETWORK_LABEL_CS NULL
#define SHADPS4_NETWORK_INFO_0_CS NULL
#define SHADPS4_PKG_CONTENT_LABEL_CS NULL
#define SHADPS4_PKG_CONTENT_INFO_0_CS NULL
#define OPTION_VAL_RUN_CS NULL
#define OPTION_VAL_INSTALL_CS NULL
#define SHADPS4_CONTROLLERS_LABEL_CS NULL
#define SHADPS4_CONTROLLERS_INFO_0_CS NULL
#define SHADPS4_SHOW_SPLASH_LABEL_CS NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_CS NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_CS NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_CS NULL
#define OPTION_VAL_DEFAULT_CS NULL
#define OPTION_VAL_320X180_CS NULL
#define OPTION_VAL_480X270_CS NULL
#define OPTION_VAL_640X360_CS NULL
#define OPTION_VAL_800X450_CS NULL
#define OPTION_VAL_960X540_CS NULL
#define OPTION_VAL_1280X720_CS NULL
#define OPTION_VAL_1920X1080_CS NULL
#define OPTION_VAL_2560X1440_CS NULL
#define OPTION_VAL_3840X2160_CS NULL
#define SHADPS4_FSR_LABEL_CS NULL
#define SHADPS4_FSR_INFO_0_CS NULL
#define SHADPS4_RCAS_LABEL_CS NULL
#define SHADPS4_RCAS_INFO_0_CS NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_CS NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_CS NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CS NULL
#define OPTION_VAL_125_CS NULL
#define OPTION_VAL_250_CS NULL
#define OPTION_VAL_375_CS NULL
#define OPTION_VAL_500_CS NULL
#define OPTION_VAL_750_CS NULL
#define OPTION_VAL_1000_CS NULL
#define OPTION_VAL_1500_CS NULL
#define OPTION_VAL_2000_CS NULL
#define OPTION_VAL_3000_CS NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_CS NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_CS NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CS NULL
#define OPTION_VAL_60_CS NULL
#define OPTION_VAL_90_CS NULL
#define OPTION_VAL_120_CS NULL
#define OPTION_VAL_144_CS NULL
#define OPTION_VAL_240_CS NULL
#define SHADPS4_READBACKS_LABEL_CS NULL
#define SHADPS4_READBACKS_INFO_0_CS NULL
#define OPTION_VAL_RELAXED_CS NULL
#define OPTION_VAL_PRECISE_CS NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CS NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CS NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CS NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CS NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_CS NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_CS NULL
#define SHADPS4_EXACT_FLAGS_LABEL_CS NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_CS NULL
#define SHADPS4_GPU_FRAMES_LABEL_CS NULL
#define SHADPS4_GPU_FRAMES_INFO_0_CS NULL
#define SHADPS4_SHADER_CACHE_LABEL_CS NULL
#define SHADPS4_SHADER_CACHE_INFO_0_CS NULL
#define SHADPS4_SHOW_FPS_LABEL_CS NULL
#define SHADPS4_SHOW_FPS_INFO_0_CS NULL
#define SHADPS4_VOLUME_LABEL_CS "Hlasitost"
#define SHADPS4_VOLUME_INFO_0_CS NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_CS NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_CS NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_CS NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_CS NULL
#define OPTION_VAL_40_CS NULL
#define OPTION_VAL_50_CS NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_CS NULL
#define OPTION_VAL_70_CS NULL
#define OPTION_VAL_80_CS NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_CS NULL
#define OPTION_VAL_100_CS NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_CS NULL
#define OPTION_VAL_150_CS NULL
#define OPTION_VAL_200_CS NULL
#define OPTION_VAL_300_CS NULL
#define OPTION_VAL_400_CS NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_CS NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CS NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CS NULL
#define SHADPS4_TROPHY_POSITION_LABEL_CS NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_CS NULL
#define OPTION_VAL_LEFT_CS NULL
#define OPTION_VAL_RIGHT_CS NULL
#define OPTION_VAL_TOP_CS "Nahoře"
#define OPTION_VAL_BOTTOM_CS "Spodní"
#define SHADPS4_TROPHY_DURATION_LABEL_CS NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_CS NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CS NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CS NULL
#define SHADPS4_LOG_INFO_0_CS NULL
#define SHADPS4_LOG_SEPARATE_LABEL_CS NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_CS NULL
#define SHADPS4_LOG_SYNC_LABEL_CS NULL
#define SHADPS4_LOG_SYNC_INFO_0_CS NULL

struct retro_core_option_v2_category option_cats_cs[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_CS,
        CATEGORY_SYSTEM_INFO_0_CS
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_CS,
        CATEGORY_VIDEO_INFO_0_CS
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_CS,
        CATEGORY_AUDIO_INFO_0_CS
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_CS,
        CATEGORY_TROPHIES_INFO_0_CS
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_CS,
        CATEGORY_LOGGING_INFO_0_CS
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_cs[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_CS,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_CS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_CS,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_CS,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_CS },
            { "18", OPTION_VAL_18_CS },
            { "21", OPTION_VAL_21_CS },
            { "23", OPTION_VAL_23_CS },
            { "14", OPTION_VAL_14_CS },
            { "6", OPTION_VAL_6_CS },
            { "12", OPTION_VAL_12_CS },
            { "22", OPTION_VAL_22_CS },
            { "2", OPTION_VAL_2_CS },
            { "4", OPTION_VAL_4_CS },
            { "25", OPTION_VAL_25_CS },
            { "24", OPTION_VAL_24_CS },
            { "29", OPTION_VAL_29_CS },
            { "5", OPTION_VAL_5_CS },
            { "0", OPTION_VAL_0_CS },
            { "9", OPTION_VAL_9_CS },
            { "15", OPTION_VAL_15_CS },
            { "16", OPTION_VAL_16_CS },
            { "17", OPTION_VAL_17_CS },
            { "7", OPTION_VAL_7_CS },
            { "26", OPTION_VAL_26_CS },
            { "8", OPTION_VAL_8_CS },
            { "11", OPTION_VAL_11_CS },
            { "20", OPTION_VAL_20_CS },
            { "3", OPTION_VAL_3_CS },
            { "13", OPTION_VAL_13_CS },
            { "27", OPTION_VAL_27_CS },
            { "10", OPTION_VAL_10_CS },
            { "19", OPTION_VAL_19_CS },
            { "30", OPTION_VAL_30_CS },
            { "28", OPTION_VAL_28_CS },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_CS,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_CS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_CS,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_CS,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CS },
            { "512", OPTION_VAL_512_CS },
            { "1024", OPTION_VAL_1024_CS },
            { "2048", OPTION_VAL_2048_CS },
            { "3072", OPTION_VAL_3072_CS },
            { "4096", OPTION_VAL_4096_CS },
            { "6144", OPTION_VAL_6144_CS },
            { "8192", OPTION_VAL_8192_CS },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_CS,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_CS,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_CS },
            { "circle", OPTION_VAL_CIRCLE_CS },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_CS,
        NULL,
        SHADPS4_NETWORK_INFO_0_CS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_CS,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_CS,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_CS },
            { "install", OPTION_VAL_INSTALL_CS },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_CS,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_CS,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_CS,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_CS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_CS,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_CS,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_CS },
            { "320x180",   OPTION_VAL_320X180_CS },
            { "480x270",   OPTION_VAL_480X270_CS },
            { "640x360",   OPTION_VAL_640X360_CS },
            { "800x450",   OPTION_VAL_800X450_CS },
            { "960x540",   OPTION_VAL_960X540_CS },
            { "1280x720",  OPTION_VAL_1280X720_CS },
            { "1920x1080", OPTION_VAL_1920X1080_CS },
            { "2560x1440", OPTION_VAL_2560X1440_CS },
            { "3840x2160", OPTION_VAL_3840X2160_CS },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_CS,
        NULL,
        SHADPS4_FSR_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_CS,
        NULL,
        SHADPS4_RCAS_INFO_0_CS,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_CS,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_CS,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CS },
            { "125", OPTION_VAL_125_CS },
            { "250", OPTION_VAL_250_CS },
            { "375", OPTION_VAL_375_CS },
            { "500", OPTION_VAL_500_CS },
            { "750", OPTION_VAL_750_CS },
            { "1000", OPTION_VAL_1000_CS },
            { "1500", OPTION_VAL_1500_CS },
            { "2000", OPTION_VAL_2000_CS },
            { "3000", OPTION_VAL_3000_CS },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_CS,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_CS,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CS },
            { "60",  OPTION_VAL_60_CS },
            { "90",  OPTION_VAL_90_CS },
            { "120", OPTION_VAL_120_CS },
            { "144", OPTION_VAL_144_CS },
            { "240", OPTION_VAL_240_CS },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_CS,
        NULL,
        SHADPS4_READBACKS_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_CS },
            { "precise",  OPTION_VAL_PRECISE_CS },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CS,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CS,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_CS,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_CS,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_CS,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_CS,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_CS,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_CS,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_CS,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_CS,
        NULL,
        SHADPS4_VOLUME_INFO_0_CS,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_CS },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_CS },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_CS },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_CS },
            { "40",  OPTION_VAL_40_CS },
            { "50",  OPTION_VAL_50_CS },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_CS },
            { "70",  OPTION_VAL_70_CS },
            { "80",  OPTION_VAL_80_CS },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_CS },
            { "100", OPTION_VAL_100_CS },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_CS },
            { "150", OPTION_VAL_150_CS },
            { "200", OPTION_VAL_200_CS },
            { "300", OPTION_VAL_300_CS },
            { "400", OPTION_VAL_400_CS },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_CS },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CS,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CS,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_CS,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_CS,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_CS },
            { "right", OPTION_VAL_RIGHT_CS },
            { "top", OPTION_VAL_TOP_CS },
            { "bottom", OPTION_VAL_BOTTOM_CS },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_CS,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_CS,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CS },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CS },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CS },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CS },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CS },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CS },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CS },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CS },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CS },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CS },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_CS,
        NULL,
        SHADPS4_LOG_INFO_0_CS,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_CS,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_CS,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_CS,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_CS,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_cs = {
   option_cats_cs,
   option_defs_cs
};

/* RETRO_LANGUAGE_CY */

#define CATEGORY_SYSTEM_LABEL_CY NULL
#define CATEGORY_SYSTEM_INFO_0_CY NULL
#define CATEGORY_VIDEO_LABEL_CY NULL
#define CATEGORY_VIDEO_INFO_0_CY NULL
#define CATEGORY_AUDIO_LABEL_CY NULL
#define CATEGORY_AUDIO_INFO_0_CY NULL
#define CATEGORY_TROPHIES_LABEL_CY NULL
#define CATEGORY_TROPHIES_INFO_0_CY NULL
#define CATEGORY_LOGGING_LABEL_CY "Logio"
#define CATEGORY_LOGGING_INFO_0_CY NULL
#define SHADPS4_NEO_MODE_LABEL_CY NULL
#define SHADPS4_NEO_MODE_INFO_0_CY NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_CY NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_CY NULL
#define OPTION_VAL_1_CY NULL
#define OPTION_VAL_18_CY NULL
#define OPTION_VAL_21_CY NULL
#define OPTION_VAL_23_CY NULL
#define OPTION_VAL_14_CY NULL
#define OPTION_VAL_6_CY NULL
#define OPTION_VAL_12_CY NULL
#define OPTION_VAL_22_CY NULL
#define OPTION_VAL_2_CY NULL
#define OPTION_VAL_4_CY NULL
#define OPTION_VAL_25_CY NULL
#define OPTION_VAL_24_CY NULL
#define OPTION_VAL_29_CY NULL
#define OPTION_VAL_5_CY NULL
#define OPTION_VAL_0_CY NULL
#define OPTION_VAL_9_CY NULL
#define OPTION_VAL_15_CY NULL
#define OPTION_VAL_16_CY NULL
#define OPTION_VAL_17_CY NULL
#define OPTION_VAL_7_CY NULL
#define OPTION_VAL_26_CY NULL
#define OPTION_VAL_8_CY NULL
#define OPTION_VAL_11_CY NULL
#define OPTION_VAL_20_CY NULL
#define OPTION_VAL_3_CY NULL
#define OPTION_VAL_13_CY NULL
#define OPTION_VAL_27_CY NULL
#define OPTION_VAL_10_CY NULL
#define OPTION_VAL_19_CY NULL
#define OPTION_VAL_30_CY NULL
#define OPTION_VAL_28_CY NULL
#define SHADPS4_DEV_KIT_LABEL_CY NULL
#define SHADPS4_DEV_KIT_INFO_0_CY NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_CY NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_CY NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CY "Dim"
#define OPTION_VAL_512_CY NULL
#define OPTION_VAL_1024_CY NULL
#define OPTION_VAL_2048_CY NULL
#define OPTION_VAL_3072_CY NULL
#define OPTION_VAL_4096_CY NULL
#define OPTION_VAL_6144_CY NULL
#define OPTION_VAL_8192_CY NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_CY NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_CY NULL
#define OPTION_VAL_CROSS_CY NULL
#define OPTION_VAL_CIRCLE_CY NULL
#define SHADPS4_NETWORK_LABEL_CY NULL
#define SHADPS4_NETWORK_INFO_0_CY NULL
#define SHADPS4_PKG_CONTENT_LABEL_CY NULL
#define SHADPS4_PKG_CONTENT_INFO_0_CY NULL
#define OPTION_VAL_RUN_CY NULL
#define OPTION_VAL_INSTALL_CY NULL
#define SHADPS4_CONTROLLERS_LABEL_CY NULL
#define SHADPS4_CONTROLLERS_INFO_0_CY NULL
#define SHADPS4_SHOW_SPLASH_LABEL_CY NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_CY NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_CY NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_CY NULL
#define OPTION_VAL_DEFAULT_CY NULL
#define OPTION_VAL_320X180_CY NULL
#define OPTION_VAL_480X270_CY NULL
#define OPTION_VAL_640X360_CY NULL
#define OPTION_VAL_800X450_CY NULL
#define OPTION_VAL_960X540_CY NULL
#define OPTION_VAL_1280X720_CY NULL
#define OPTION_VAL_1920X1080_CY NULL
#define OPTION_VAL_2560X1440_CY NULL
#define OPTION_VAL_3840X2160_CY NULL
#define SHADPS4_FSR_LABEL_CY NULL
#define SHADPS4_FSR_INFO_0_CY NULL
#define SHADPS4_RCAS_LABEL_CY NULL
#define SHADPS4_RCAS_INFO_0_CY NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_CY NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_CY NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CY NULL
#define OPTION_VAL_125_CY NULL
#define OPTION_VAL_250_CY NULL
#define OPTION_VAL_375_CY NULL
#define OPTION_VAL_500_CY NULL
#define OPTION_VAL_750_CY NULL
#define OPTION_VAL_1000_CY NULL
#define OPTION_VAL_1500_CY NULL
#define OPTION_VAL_2000_CY NULL
#define OPTION_VAL_3000_CY NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_CY NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_CY NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CY NULL
#define OPTION_VAL_60_CY NULL
#define OPTION_VAL_90_CY NULL
#define OPTION_VAL_120_CY NULL
#define OPTION_VAL_144_CY NULL
#define OPTION_VAL_240_CY NULL
#define SHADPS4_READBACKS_LABEL_CY NULL
#define SHADPS4_READBACKS_INFO_0_CY NULL
#define OPTION_VAL_RELAXED_CY NULL
#define OPTION_VAL_PRECISE_CY NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CY NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CY NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CY NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CY NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_CY NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_CY NULL
#define SHADPS4_EXACT_FLAGS_LABEL_CY NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_CY NULL
#define SHADPS4_GPU_FRAMES_LABEL_CY NULL
#define SHADPS4_GPU_FRAMES_INFO_0_CY NULL
#define SHADPS4_SHADER_CACHE_LABEL_CY NULL
#define SHADPS4_SHADER_CACHE_INFO_0_CY NULL
#define SHADPS4_SHOW_FPS_LABEL_CY NULL
#define SHADPS4_SHOW_FPS_INFO_0_CY NULL
#define SHADPS4_VOLUME_LABEL_CY NULL
#define SHADPS4_VOLUME_INFO_0_CY NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_CY NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_CY NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_CY NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_CY NULL
#define OPTION_VAL_40_CY NULL
#define OPTION_VAL_50_CY NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_CY NULL
#define OPTION_VAL_70_CY NULL
#define OPTION_VAL_80_CY NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_CY NULL
#define OPTION_VAL_100_CY NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_CY NULL
#define OPTION_VAL_150_CY NULL
#define OPTION_VAL_200_CY NULL
#define OPTION_VAL_300_CY NULL
#define OPTION_VAL_400_CY NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_CY NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CY NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CY NULL
#define SHADPS4_TROPHY_POSITION_LABEL_CY NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_CY NULL
#define OPTION_VAL_LEFT_CY NULL
#define OPTION_VAL_RIGHT_CY NULL
#define OPTION_VAL_TOP_CY NULL
#define OPTION_VAL_BOTTOM_CY NULL
#define SHADPS4_TROPHY_DURATION_LABEL_CY NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_CY NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CY NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CY NULL
#define SHADPS4_LOG_INFO_0_CY NULL
#define SHADPS4_LOG_SEPARATE_LABEL_CY NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_CY NULL
#define SHADPS4_LOG_SYNC_LABEL_CY NULL
#define SHADPS4_LOG_SYNC_INFO_0_CY NULL

struct retro_core_option_v2_category option_cats_cy[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_CY,
        CATEGORY_SYSTEM_INFO_0_CY
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_CY,
        CATEGORY_VIDEO_INFO_0_CY
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_CY,
        CATEGORY_AUDIO_INFO_0_CY
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_CY,
        CATEGORY_TROPHIES_INFO_0_CY
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_CY,
        CATEGORY_LOGGING_INFO_0_CY
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_cy[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_CY,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_CY,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_CY,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_CY,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_CY },
            { "18", OPTION_VAL_18_CY },
            { "21", OPTION_VAL_21_CY },
            { "23", OPTION_VAL_23_CY },
            { "14", OPTION_VAL_14_CY },
            { "6", OPTION_VAL_6_CY },
            { "12", OPTION_VAL_12_CY },
            { "22", OPTION_VAL_22_CY },
            { "2", OPTION_VAL_2_CY },
            { "4", OPTION_VAL_4_CY },
            { "25", OPTION_VAL_25_CY },
            { "24", OPTION_VAL_24_CY },
            { "29", OPTION_VAL_29_CY },
            { "5", OPTION_VAL_5_CY },
            { "0", OPTION_VAL_0_CY },
            { "9", OPTION_VAL_9_CY },
            { "15", OPTION_VAL_15_CY },
            { "16", OPTION_VAL_16_CY },
            { "17", OPTION_VAL_17_CY },
            { "7", OPTION_VAL_7_CY },
            { "26", OPTION_VAL_26_CY },
            { "8", OPTION_VAL_8_CY },
            { "11", OPTION_VAL_11_CY },
            { "20", OPTION_VAL_20_CY },
            { "3", OPTION_VAL_3_CY },
            { "13", OPTION_VAL_13_CY },
            { "27", OPTION_VAL_27_CY },
            { "10", OPTION_VAL_10_CY },
            { "19", OPTION_VAL_19_CY },
            { "30", OPTION_VAL_30_CY },
            { "28", OPTION_VAL_28_CY },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_CY,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_CY,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_CY,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_CY,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_CY },
            { "512", OPTION_VAL_512_CY },
            { "1024", OPTION_VAL_1024_CY },
            { "2048", OPTION_VAL_2048_CY },
            { "3072", OPTION_VAL_3072_CY },
            { "4096", OPTION_VAL_4096_CY },
            { "6144", OPTION_VAL_6144_CY },
            { "8192", OPTION_VAL_8192_CY },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_CY,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_CY,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_CY },
            { "circle", OPTION_VAL_CIRCLE_CY },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_CY,
        NULL,
        SHADPS4_NETWORK_INFO_0_CY,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_CY,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_CY,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_CY },
            { "install", OPTION_VAL_INSTALL_CY },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_CY,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_CY,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_CY,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_CY,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_CY,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_CY,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_CY },
            { "320x180",   OPTION_VAL_320X180_CY },
            { "480x270",   OPTION_VAL_480X270_CY },
            { "640x360",   OPTION_VAL_640X360_CY },
            { "800x450",   OPTION_VAL_800X450_CY },
            { "960x540",   OPTION_VAL_960X540_CY },
            { "1280x720",  OPTION_VAL_1280X720_CY },
            { "1920x1080", OPTION_VAL_1920X1080_CY },
            { "2560x1440", OPTION_VAL_2560X1440_CY },
            { "3840x2160", OPTION_VAL_3840X2160_CY },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_CY,
        NULL,
        SHADPS4_FSR_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_CY,
        NULL,
        SHADPS4_RCAS_INFO_0_CY,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_CY,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_CY,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_CY },
            { "125", OPTION_VAL_125_CY },
            { "250", OPTION_VAL_250_CY },
            { "375", OPTION_VAL_375_CY },
            { "500", OPTION_VAL_500_CY },
            { "750", OPTION_VAL_750_CY },
            { "1000", OPTION_VAL_1000_CY },
            { "1500", OPTION_VAL_1500_CY },
            { "2000", OPTION_VAL_2000_CY },
            { "3000", OPTION_VAL_3000_CY },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_CY,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_CY,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_CY },
            { "60",  OPTION_VAL_60_CY },
            { "90",  OPTION_VAL_90_CY },
            { "120", OPTION_VAL_120_CY },
            { "144", OPTION_VAL_144_CY },
            { "240", OPTION_VAL_240_CY },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_CY,
        NULL,
        SHADPS4_READBACKS_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_CY },
            { "precise",  OPTION_VAL_PRECISE_CY },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_CY,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_CY,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_CY,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_CY,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_CY,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_CY,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_CY,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_CY,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_CY,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_CY,
        NULL,
        SHADPS4_VOLUME_INFO_0_CY,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_CY },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_CY },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_CY },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_CY },
            { "40",  OPTION_VAL_40_CY },
            { "50",  OPTION_VAL_50_CY },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_CY },
            { "70",  OPTION_VAL_70_CY },
            { "80",  OPTION_VAL_80_CY },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_CY },
            { "100", OPTION_VAL_100_CY },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_CY },
            { "150", OPTION_VAL_150_CY },
            { "200", OPTION_VAL_200_CY },
            { "300", OPTION_VAL_300_CY },
            { "400", OPTION_VAL_400_CY },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_CY },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_CY,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_CY,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_CY,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_CY,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_CY },
            { "right", OPTION_VAL_RIGHT_CY },
            { "top", OPTION_VAL_TOP_CY },
            { "bottom", OPTION_VAL_BOTTOM_CY },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_CY,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_CY,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_CY },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_CY },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_CY },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_CY },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_CY },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_CY },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_CY },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_CY },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_CY },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_CY },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_CY,
        NULL,
        SHADPS4_LOG_INFO_0_CY,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_CY,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_CY,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_CY,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_CY,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_cy = {
   option_cats_cy,
   option_defs_cy
};

/* RETRO_LANGUAGE_DA */

#define CATEGORY_SYSTEM_LABEL_DA NULL
#define CATEGORY_SYSTEM_INFO_0_DA NULL
#define CATEGORY_VIDEO_LABEL_DA NULL
#define CATEGORY_VIDEO_INFO_0_DA NULL
#define CATEGORY_AUDIO_LABEL_DA "Lyd"
#define CATEGORY_AUDIO_INFO_0_DA NULL
#define CATEGORY_TROPHIES_LABEL_DA NULL
#define CATEGORY_TROPHIES_INFO_0_DA NULL
#define CATEGORY_LOGGING_LABEL_DA "Logning"
#define CATEGORY_LOGGING_INFO_0_DA NULL
#define SHADPS4_NEO_MODE_LABEL_DA NULL
#define SHADPS4_NEO_MODE_INFO_0_DA NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_DA NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_DA NULL
#define OPTION_VAL_1_DA NULL
#define OPTION_VAL_18_DA NULL
#define OPTION_VAL_21_DA NULL
#define OPTION_VAL_23_DA NULL
#define OPTION_VAL_14_DA NULL
#define OPTION_VAL_6_DA NULL
#define OPTION_VAL_12_DA NULL
#define OPTION_VAL_22_DA NULL
#define OPTION_VAL_2_DA NULL
#define OPTION_VAL_4_DA NULL
#define OPTION_VAL_25_DA NULL
#define OPTION_VAL_24_DA NULL
#define OPTION_VAL_29_DA NULL
#define OPTION_VAL_5_DA NULL
#define OPTION_VAL_0_DA NULL
#define OPTION_VAL_9_DA NULL
#define OPTION_VAL_15_DA NULL
#define OPTION_VAL_16_DA NULL
#define OPTION_VAL_17_DA NULL
#define OPTION_VAL_7_DA NULL
#define OPTION_VAL_26_DA NULL
#define OPTION_VAL_8_DA NULL
#define OPTION_VAL_11_DA NULL
#define OPTION_VAL_20_DA NULL
#define OPTION_VAL_3_DA NULL
#define OPTION_VAL_13_DA NULL
#define OPTION_VAL_27_DA NULL
#define OPTION_VAL_10_DA NULL
#define OPTION_VAL_19_DA NULL
#define OPTION_VAL_30_DA NULL
#define OPTION_VAL_28_DA NULL
#define SHADPS4_DEV_KIT_LABEL_DA NULL
#define SHADPS4_DEV_KIT_INFO_0_DA NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_DA NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_DA NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_DA NULL
#define OPTION_VAL_512_DA NULL
#define OPTION_VAL_1024_DA NULL
#define OPTION_VAL_2048_DA NULL
#define OPTION_VAL_3072_DA NULL
#define OPTION_VAL_4096_DA NULL
#define OPTION_VAL_6144_DA NULL
#define OPTION_VAL_8192_DA NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_DA NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_DA NULL
#define OPTION_VAL_CROSS_DA NULL
#define OPTION_VAL_CIRCLE_DA NULL
#define SHADPS4_NETWORK_LABEL_DA NULL
#define SHADPS4_NETWORK_INFO_0_DA NULL
#define SHADPS4_PKG_CONTENT_LABEL_DA NULL
#define SHADPS4_PKG_CONTENT_INFO_0_DA NULL
#define OPTION_VAL_RUN_DA NULL
#define OPTION_VAL_INSTALL_DA NULL
#define SHADPS4_CONTROLLERS_LABEL_DA NULL
#define SHADPS4_CONTROLLERS_INFO_0_DA NULL
#define SHADPS4_SHOW_SPLASH_LABEL_DA NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_DA NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_DA NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_DA NULL
#define OPTION_VAL_DEFAULT_DA NULL
#define OPTION_VAL_320X180_DA NULL
#define OPTION_VAL_480X270_DA NULL
#define OPTION_VAL_640X360_DA NULL
#define OPTION_VAL_800X450_DA NULL
#define OPTION_VAL_960X540_DA NULL
#define OPTION_VAL_1280X720_DA NULL
#define OPTION_VAL_1920X1080_DA NULL
#define OPTION_VAL_2560X1440_DA NULL
#define OPTION_VAL_3840X2160_DA NULL
#define SHADPS4_FSR_LABEL_DA NULL
#define SHADPS4_FSR_INFO_0_DA NULL
#define SHADPS4_RCAS_LABEL_DA NULL
#define SHADPS4_RCAS_INFO_0_DA NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_DA NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_DA NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_DA NULL
#define OPTION_VAL_125_DA NULL
#define OPTION_VAL_250_DA NULL
#define OPTION_VAL_375_DA NULL
#define OPTION_VAL_500_DA NULL
#define OPTION_VAL_750_DA NULL
#define OPTION_VAL_1000_DA NULL
#define OPTION_VAL_1500_DA NULL
#define OPTION_VAL_2000_DA NULL
#define OPTION_VAL_3000_DA NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_DA NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_DA NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_DA NULL
#define OPTION_VAL_60_DA NULL
#define OPTION_VAL_90_DA NULL
#define OPTION_VAL_120_DA NULL
#define OPTION_VAL_144_DA NULL
#define OPTION_VAL_240_DA NULL
#define SHADPS4_READBACKS_LABEL_DA NULL
#define SHADPS4_READBACKS_INFO_0_DA NULL
#define OPTION_VAL_RELAXED_DA NULL
#define OPTION_VAL_PRECISE_DA NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_DA NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_DA NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_DA NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_DA NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_DA NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_DA NULL
#define SHADPS4_EXACT_FLAGS_LABEL_DA NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_DA NULL
#define SHADPS4_GPU_FRAMES_LABEL_DA NULL
#define SHADPS4_GPU_FRAMES_INFO_0_DA NULL
#define SHADPS4_SHADER_CACHE_LABEL_DA NULL
#define SHADPS4_SHADER_CACHE_INFO_0_DA NULL
#define SHADPS4_SHOW_FPS_LABEL_DA NULL
#define SHADPS4_SHOW_FPS_INFO_0_DA NULL
#define SHADPS4_VOLUME_LABEL_DA NULL
#define SHADPS4_VOLUME_INFO_0_DA NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_DA NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_DA NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_DA NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_DA NULL
#define OPTION_VAL_40_DA NULL
#define OPTION_VAL_50_DA NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_DA NULL
#define OPTION_VAL_70_DA NULL
#define OPTION_VAL_80_DA NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_DA NULL
#define OPTION_VAL_100_DA NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_DA NULL
#define OPTION_VAL_150_DA NULL
#define OPTION_VAL_200_DA NULL
#define OPTION_VAL_300_DA NULL
#define OPTION_VAL_400_DA NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_DA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_DA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_DA NULL
#define SHADPS4_TROPHY_POSITION_LABEL_DA NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_DA NULL
#define OPTION_VAL_LEFT_DA NULL
#define OPTION_VAL_RIGHT_DA NULL
#define OPTION_VAL_TOP_DA NULL
#define OPTION_VAL_BOTTOM_DA NULL
#define SHADPS4_TROPHY_DURATION_LABEL_DA NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_DA NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_DA NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_DA NULL
#define SHADPS4_LOG_INFO_0_DA NULL
#define SHADPS4_LOG_SEPARATE_LABEL_DA NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_DA NULL
#define SHADPS4_LOG_SYNC_LABEL_DA NULL
#define SHADPS4_LOG_SYNC_INFO_0_DA NULL

struct retro_core_option_v2_category option_cats_da[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_DA,
        CATEGORY_SYSTEM_INFO_0_DA
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_DA,
        CATEGORY_VIDEO_INFO_0_DA
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_DA,
        CATEGORY_AUDIO_INFO_0_DA
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_DA,
        CATEGORY_TROPHIES_INFO_0_DA
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_DA,
        CATEGORY_LOGGING_INFO_0_DA
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_da[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_DA,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_DA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_DA,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_DA,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_DA },
            { "18", OPTION_VAL_18_DA },
            { "21", OPTION_VAL_21_DA },
            { "23", OPTION_VAL_23_DA },
            { "14", OPTION_VAL_14_DA },
            { "6", OPTION_VAL_6_DA },
            { "12", OPTION_VAL_12_DA },
            { "22", OPTION_VAL_22_DA },
            { "2", OPTION_VAL_2_DA },
            { "4", OPTION_VAL_4_DA },
            { "25", OPTION_VAL_25_DA },
            { "24", OPTION_VAL_24_DA },
            { "29", OPTION_VAL_29_DA },
            { "5", OPTION_VAL_5_DA },
            { "0", OPTION_VAL_0_DA },
            { "9", OPTION_VAL_9_DA },
            { "15", OPTION_VAL_15_DA },
            { "16", OPTION_VAL_16_DA },
            { "17", OPTION_VAL_17_DA },
            { "7", OPTION_VAL_7_DA },
            { "26", OPTION_VAL_26_DA },
            { "8", OPTION_VAL_8_DA },
            { "11", OPTION_VAL_11_DA },
            { "20", OPTION_VAL_20_DA },
            { "3", OPTION_VAL_3_DA },
            { "13", OPTION_VAL_13_DA },
            { "27", OPTION_VAL_27_DA },
            { "10", OPTION_VAL_10_DA },
            { "19", OPTION_VAL_19_DA },
            { "30", OPTION_VAL_30_DA },
            { "28", OPTION_VAL_28_DA },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_DA,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_DA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_DA,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_DA,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_DA },
            { "512", OPTION_VAL_512_DA },
            { "1024", OPTION_VAL_1024_DA },
            { "2048", OPTION_VAL_2048_DA },
            { "3072", OPTION_VAL_3072_DA },
            { "4096", OPTION_VAL_4096_DA },
            { "6144", OPTION_VAL_6144_DA },
            { "8192", OPTION_VAL_8192_DA },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_DA,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_DA,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_DA },
            { "circle", OPTION_VAL_CIRCLE_DA },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_DA,
        NULL,
        SHADPS4_NETWORK_INFO_0_DA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_DA,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_DA,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_DA },
            { "install", OPTION_VAL_INSTALL_DA },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_DA,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_DA,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_DA,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_DA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_DA,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_DA,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_DA },
            { "320x180",   OPTION_VAL_320X180_DA },
            { "480x270",   OPTION_VAL_480X270_DA },
            { "640x360",   OPTION_VAL_640X360_DA },
            { "800x450",   OPTION_VAL_800X450_DA },
            { "960x540",   OPTION_VAL_960X540_DA },
            { "1280x720",  OPTION_VAL_1280X720_DA },
            { "1920x1080", OPTION_VAL_1920X1080_DA },
            { "2560x1440", OPTION_VAL_2560X1440_DA },
            { "3840x2160", OPTION_VAL_3840X2160_DA },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_DA,
        NULL,
        SHADPS4_FSR_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_DA,
        NULL,
        SHADPS4_RCAS_INFO_0_DA,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_DA,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_DA,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_DA },
            { "125", OPTION_VAL_125_DA },
            { "250", OPTION_VAL_250_DA },
            { "375", OPTION_VAL_375_DA },
            { "500", OPTION_VAL_500_DA },
            { "750", OPTION_VAL_750_DA },
            { "1000", OPTION_VAL_1000_DA },
            { "1500", OPTION_VAL_1500_DA },
            { "2000", OPTION_VAL_2000_DA },
            { "3000", OPTION_VAL_3000_DA },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_DA,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_DA,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_DA },
            { "60",  OPTION_VAL_60_DA },
            { "90",  OPTION_VAL_90_DA },
            { "120", OPTION_VAL_120_DA },
            { "144", OPTION_VAL_144_DA },
            { "240", OPTION_VAL_240_DA },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_DA,
        NULL,
        SHADPS4_READBACKS_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_DA },
            { "precise",  OPTION_VAL_PRECISE_DA },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_DA,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_DA,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_DA,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_DA,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_DA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_DA,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_DA,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_DA,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_DA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_DA,
        NULL,
        SHADPS4_VOLUME_INFO_0_DA,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_DA },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_DA },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_DA },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_DA },
            { "40",  OPTION_VAL_40_DA },
            { "50",  OPTION_VAL_50_DA },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_DA },
            { "70",  OPTION_VAL_70_DA },
            { "80",  OPTION_VAL_80_DA },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_DA },
            { "100", OPTION_VAL_100_DA },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_DA },
            { "150", OPTION_VAL_150_DA },
            { "200", OPTION_VAL_200_DA },
            { "300", OPTION_VAL_300_DA },
            { "400", OPTION_VAL_400_DA },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_DA },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_DA,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_DA,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_DA,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_DA,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_DA },
            { "right", OPTION_VAL_RIGHT_DA },
            { "top", OPTION_VAL_TOP_DA },
            { "bottom", OPTION_VAL_BOTTOM_DA },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_DA,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_DA,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_DA },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_DA },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_DA },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_DA },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_DA },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_DA },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_DA },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_DA },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_DA },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_DA },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_DA,
        NULL,
        SHADPS4_LOG_INFO_0_DA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_DA,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_DA,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_DA,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_DA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_da = {
   option_cats_da,
   option_defs_da
};

/* RETRO_LANGUAGE_DE */

#define CATEGORY_SYSTEM_LABEL_DE NULL
#define CATEGORY_SYSTEM_INFO_0_DE NULL
#define CATEGORY_VIDEO_LABEL_DE NULL
#define CATEGORY_VIDEO_INFO_0_DE NULL
#define CATEGORY_AUDIO_LABEL_DE NULL
#define CATEGORY_AUDIO_INFO_0_DE NULL
#define CATEGORY_TROPHIES_LABEL_DE "Trophäen"
#define CATEGORY_TROPHIES_INFO_0_DE NULL
#define CATEGORY_LOGGING_LABEL_DE "Protokollierung"
#define CATEGORY_LOGGING_INFO_0_DE NULL
#define SHADPS4_NEO_MODE_LABEL_DE "PS4-Pro-Modus"
#define SHADPS4_NEO_MODE_INFO_0_DE NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_DE "Konsolensprache"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_DE NULL
#define OPTION_VAL_1_DE "Englisch (Vereinigte Staaten)"
#define OPTION_VAL_18_DE "Englisch (Vereinigtes Königreich)"
#define OPTION_VAL_21_DE "Arabisch"
#define OPTION_VAL_23_DE "Tschechisch"
#define OPTION_VAL_14_DE "Dänisch"
#define OPTION_VAL_6_DE "Niederländisch"
#define OPTION_VAL_12_DE "Finnisch"
#define OPTION_VAL_22_DE "Französisch (Kanada)"
#define OPTION_VAL_2_DE "Französisch (Frankreich)"
#define OPTION_VAL_4_DE "Deutsch"
#define OPTION_VAL_25_DE "Griechisch"
#define OPTION_VAL_24_DE "Ungarisch"
#define OPTION_VAL_29_DE "Indonesisch"
#define OPTION_VAL_5_DE "Italienisch"
#define OPTION_VAL_0_DE "Japanisch"
#define OPTION_VAL_9_DE "Koreanisch"
#define OPTION_VAL_15_DE "Norwegisch (Bokmål)"
#define OPTION_VAL_16_DE "Polnisch"
#define OPTION_VAL_17_DE "Portugiesisch (Brasilien)"
#define OPTION_VAL_7_DE "Portugiesisch (Portugal)"
#define OPTION_VAL_26_DE "Rumänisch"
#define OPTION_VAL_8_DE "Russisch"
#define OPTION_VAL_11_DE "Vereinfachtes Chinesisch"
#define OPTION_VAL_20_DE "Spanisch (Lateinamerika)"
#define OPTION_VAL_3_DE "Spanisch (Spanien)"
#define OPTION_VAL_13_DE "Schwedisch"
#define OPTION_VAL_27_DE "Thailändisch"
#define OPTION_VAL_10_DE "Traditionelles Chinesisch"
#define OPTION_VAL_19_DE "Türkisch"
#define OPTION_VAL_30_DE "Ukrainisch"
#define OPTION_VAL_28_DE "Vietnamesisch"
#define SHADPS4_DEV_KIT_LABEL_DE "Devkit-Konsolen-Modus"
#define SHADPS4_DEV_KIT_INFO_0_DE "Führt das Spiel wie auf einem Entwicklungskit aus, das über mehr Speicher als eine handelsübliche Konsole verfügt. Einige Spiele und die meisten Homebrew-Debugging-Tools benötigen diesen Modus."
#define SHADPS4_EXTRA_MEMORY_LABEL_DE "Zusätzlicher Speicher"
#define SHADPS4_EXTRA_MEMORY_INFO_0_DE "Weist dem Spiel mehr Speicher zu, als der Konsole zur Verfügung steht. Hilft bei Spielen, denen unter der Emulation der Speicher ausgeht. Andernfalls auf „Keine“ belassen."
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_DE "Nein"
#define OPTION_VAL_512_DE NULL
#define OPTION_VAL_1024_DE NULL
#define OPTION_VAL_2048_DE NULL
#define OPTION_VAL_3072_DE NULL
#define OPTION_VAL_4096_DE NULL
#define OPTION_VAL_6144_DE NULL
#define OPTION_VAL_8192_DE NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_DE "Bestätigungstaste"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_DE "Legt fest, welche Taste in Systemdialogen als Bestätigungstaste verwendet wird. Kreuz entspricht der westlichen Tastenbelegung, Kreis der japanischen."
#define OPTION_VAL_CROSS_DE "Kreuz"
#define OPTION_VAL_CIRCLE_DE "Kreis"
#define SHADPS4_NETWORK_LABEL_DE "Mit Netzwerk verbunden"
#define SHADPS4_NETWORK_INFO_0_DE NULL
#define SHADPS4_PKG_CONTENT_LABEL_DE "PKG-Inhalt"
#define SHADPS4_PKG_CONTENT_INFO_0_DE NULL
#define OPTION_VAL_RUN_DE "Von PKG ausführen"
#define OPTION_VAL_INSTALL_DE "Installieren"
#define SHADPS4_CONTROLLERS_LABEL_DE "Controller"
#define SHADPS4_CONTROLLERS_INFO_0_DE NULL
#define SHADPS4_SHOW_SPLASH_LABEL_DE "Startbildschirm anzeigen"
#define SHADPS4_SHOW_SPLASH_INFO_0_DE NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_DE "Auflösung"
#define SHADPS4_GAME_RESOLUTION_INFO_0_DE NULL
#define OPTION_VAL_DEFAULT_DE "Standard (Spielauflösung)"
#define OPTION_VAL_320X180_DE "320 × 180"
#define OPTION_VAL_480X270_DE "480 × 270"
#define OPTION_VAL_640X360_DE "640 × 360"
#define OPTION_VAL_800X450_DE "800 × 450"
#define OPTION_VAL_960X540_DE "960 × 540"
#define OPTION_VAL_1280X720_DE "1280 × 720 (720p)"
#define OPTION_VAL_1920X1080_DE "1920 × 1080 (1080p)"
#define OPTION_VAL_2560X1440_DE "2560 × 1440 (1440p)"
#define OPTION_VAL_3840X2160_DE "3840 × 2160 (4K)"
#define SHADPS4_FSR_LABEL_DE "FSR-Upscaling"
#define SHADPS4_FSR_INFO_0_DE NULL
#define SHADPS4_RCAS_LABEL_DE NULL
#define SHADPS4_RCAS_INFO_0_DE NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_DE NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_DE NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_DE "0,000"
#define OPTION_VAL_125_DE "0,125"
#define OPTION_VAL_250_DE "0,250"
#define OPTION_VAL_375_DE "0,375"
#define OPTION_VAL_500_DE "0,500"
#define OPTION_VAL_750_DE "0,750"
#define OPTION_VAL_1000_DE "1,000"
#define OPTION_VAL_1500_DE "1,500"
#define OPTION_VAL_2000_DE "2,000"
#define OPTION_VAL_3000_DE "3,000"
#define SHADPS4_VBLANK_FREQUENCY_LABEL_DE "VBlank-Frequenz"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_DE NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_DE NULL
#define OPTION_VAL_60_DE NULL
#define OPTION_VAL_90_DE NULL
#define OPTION_VAL_120_DE NULL
#define OPTION_VAL_144_DE NULL
#define OPTION_VAL_240_DE NULL
#define SHADPS4_READBACKS_LABEL_DE NULL
#define SHADPS4_READBACKS_INFO_0_DE NULL
#define OPTION_VAL_RELAXED_DE "Tolerant"
#define OPTION_VAL_PRECISE_DE "Präzise"
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_DE "Direkter Speicherzugriff (DMA)"
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_DE NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_DE NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_DE NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_DE NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_DE NULL
#define SHADPS4_EXACT_FLAGS_LABEL_DE NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_DE NULL
#define SHADPS4_GPU_FRAMES_LABEL_DE NULL
#define SHADPS4_GPU_FRAMES_INFO_0_DE NULL
#define SHADPS4_SHADER_CACHE_LABEL_DE NULL
#define SHADPS4_SHADER_CACHE_INFO_0_DE NULL
#define SHADPS4_SHOW_FPS_LABEL_DE NULL
#define SHADPS4_SHOW_FPS_INFO_0_DE NULL
#define SHADPS4_VOLUME_LABEL_DE "Lautstärke"
#define SHADPS4_VOLUME_INFO_0_DE NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_DE "0 %"
#define OPTION_VAL_10_SHADPS4_VOLUME_DE "10 %"
#define OPTION_VAL_20_SHADPS4_VOLUME_DE "20 %"
#define OPTION_VAL_30_SHADPS4_VOLUME_DE "30 %"
#define OPTION_VAL_40_DE "40 %"
#define OPTION_VAL_50_DE "50 %"
#define OPTION_VAL_60_SHADPS4_VOLUME_DE "60 %"
#define OPTION_VAL_70_DE "70 %"
#define OPTION_VAL_80_DE "80 %"
#define OPTION_VAL_90_SHADPS4_VOLUME_DE "90 %"
#define OPTION_VAL_100_DE "100 %"
#define OPTION_VAL_125_SHADPS4_VOLUME_DE "125 %"
#define OPTION_VAL_150_DE "150 %"
#define OPTION_VAL_200_DE "200 %"
#define OPTION_VAL_300_DE "300 %"
#define OPTION_VAL_400_DE "400 %"
#define OPTION_VAL_500_SHADPS4_VOLUME_DE "500 %"
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_DE NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_DE NULL
#define SHADPS4_TROPHY_POSITION_LABEL_DE NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_DE NULL
#define OPTION_VAL_LEFT_DE "Links"
#define OPTION_VAL_RIGHT_DE "Rechts"
#define OPTION_VAL_TOP_DE "Anfang"
#define OPTION_VAL_BOTTOM_DE "Unten"
#define SHADPS4_TROPHY_DURATION_LABEL_DE NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_DE NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_DE NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_DE NULL
#define SHADPS4_LOG_INFO_0_DE NULL
#define SHADPS4_LOG_SEPARATE_LABEL_DE "Separate Protokolldateien"
#define SHADPS4_LOG_SEPARATE_INFO_0_DE "Schreibt das Protokoll jedes Spiels in eine eigene Datei, die nach der Spiel-ID benannt ist, anstatt alle Einträge in shadps4.log zu speichern."
#define SHADPS4_LOG_SYNC_LABEL_DE "Synchrone Protokollierung"
#define SHADPS4_LOG_SYNC_INFO_0_DE "Schreibt jede Protokollzeile sofort, damit bei einem Absturz keine Einträge verloren gehen. Bei deaktivierter Option erfolgt die Protokollierung im Hintergrund, was schneller ist."

struct retro_core_option_v2_category option_cats_de[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_DE,
        CATEGORY_SYSTEM_INFO_0_DE
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_DE,
        CATEGORY_VIDEO_INFO_0_DE
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_DE,
        CATEGORY_AUDIO_INFO_0_DE
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_DE,
        CATEGORY_TROPHIES_INFO_0_DE
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_DE,
        CATEGORY_LOGGING_INFO_0_DE
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_de[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_DE,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_DE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_DE,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_DE,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_DE },
            { "18", OPTION_VAL_18_DE },
            { "21", OPTION_VAL_21_DE },
            { "23", OPTION_VAL_23_DE },
            { "14", OPTION_VAL_14_DE },
            { "6", OPTION_VAL_6_DE },
            { "12", OPTION_VAL_12_DE },
            { "22", OPTION_VAL_22_DE },
            { "2", OPTION_VAL_2_DE },
            { "4", OPTION_VAL_4_DE },
            { "25", OPTION_VAL_25_DE },
            { "24", OPTION_VAL_24_DE },
            { "29", OPTION_VAL_29_DE },
            { "5", OPTION_VAL_5_DE },
            { "0", OPTION_VAL_0_DE },
            { "9", OPTION_VAL_9_DE },
            { "15", OPTION_VAL_15_DE },
            { "16", OPTION_VAL_16_DE },
            { "17", OPTION_VAL_17_DE },
            { "7", OPTION_VAL_7_DE },
            { "26", OPTION_VAL_26_DE },
            { "8", OPTION_VAL_8_DE },
            { "11", OPTION_VAL_11_DE },
            { "20", OPTION_VAL_20_DE },
            { "3", OPTION_VAL_3_DE },
            { "13", OPTION_VAL_13_DE },
            { "27", OPTION_VAL_27_DE },
            { "10", OPTION_VAL_10_DE },
            { "19", OPTION_VAL_19_DE },
            { "30", OPTION_VAL_30_DE },
            { "28", OPTION_VAL_28_DE },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_DE,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_DE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_DE,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_DE,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_DE },
            { "512", OPTION_VAL_512_DE },
            { "1024", OPTION_VAL_1024_DE },
            { "2048", OPTION_VAL_2048_DE },
            { "3072", OPTION_VAL_3072_DE },
            { "4096", OPTION_VAL_4096_DE },
            { "6144", OPTION_VAL_6144_DE },
            { "8192", OPTION_VAL_8192_DE },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_DE,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_DE,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_DE },
            { "circle", OPTION_VAL_CIRCLE_DE },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_DE,
        NULL,
        SHADPS4_NETWORK_INFO_0_DE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_DE,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_DE,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_DE },
            { "install", OPTION_VAL_INSTALL_DE },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_DE,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_DE,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_DE,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_DE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_DE,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_DE,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_DE },
            { "320x180",   OPTION_VAL_320X180_DE },
            { "480x270",   OPTION_VAL_480X270_DE },
            { "640x360",   OPTION_VAL_640X360_DE },
            { "800x450",   OPTION_VAL_800X450_DE },
            { "960x540",   OPTION_VAL_960X540_DE },
            { "1280x720",  OPTION_VAL_1280X720_DE },
            { "1920x1080", OPTION_VAL_1920X1080_DE },
            { "2560x1440", OPTION_VAL_2560X1440_DE },
            { "3840x2160", OPTION_VAL_3840X2160_DE },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_DE,
        NULL,
        SHADPS4_FSR_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_DE,
        NULL,
        SHADPS4_RCAS_INFO_0_DE,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_DE,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_DE,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_DE },
            { "125", OPTION_VAL_125_DE },
            { "250", OPTION_VAL_250_DE },
            { "375", OPTION_VAL_375_DE },
            { "500", OPTION_VAL_500_DE },
            { "750", OPTION_VAL_750_DE },
            { "1000", OPTION_VAL_1000_DE },
            { "1500", OPTION_VAL_1500_DE },
            { "2000", OPTION_VAL_2000_DE },
            { "3000", OPTION_VAL_3000_DE },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_DE,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_DE,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_DE },
            { "60",  OPTION_VAL_60_DE },
            { "90",  OPTION_VAL_90_DE },
            { "120", OPTION_VAL_120_DE },
            { "144", OPTION_VAL_144_DE },
            { "240", OPTION_VAL_240_DE },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_DE,
        NULL,
        SHADPS4_READBACKS_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_DE },
            { "precise",  OPTION_VAL_PRECISE_DE },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_DE,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_DE,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_DE,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_DE,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_DE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_DE,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_DE,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_DE,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_DE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_DE,
        NULL,
        SHADPS4_VOLUME_INFO_0_DE,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_DE },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_DE },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_DE },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_DE },
            { "40",  OPTION_VAL_40_DE },
            { "50",  OPTION_VAL_50_DE },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_DE },
            { "70",  OPTION_VAL_70_DE },
            { "80",  OPTION_VAL_80_DE },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_DE },
            { "100", OPTION_VAL_100_DE },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_DE },
            { "150", OPTION_VAL_150_DE },
            { "200", OPTION_VAL_200_DE },
            { "300", OPTION_VAL_300_DE },
            { "400", OPTION_VAL_400_DE },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_DE },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_DE,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_DE,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_DE,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_DE,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_DE },
            { "right", OPTION_VAL_RIGHT_DE },
            { "top", OPTION_VAL_TOP_DE },
            { "bottom", OPTION_VAL_BOTTOM_DE },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_DE,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_DE,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_DE },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_DE },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_DE },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_DE },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_DE },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_DE },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_DE },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_DE },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_DE },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_DE },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_DE,
        NULL,
        SHADPS4_LOG_INFO_0_DE,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_DE,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_DE,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_DE,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_DE,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_de = {
   option_cats_de,
   option_defs_de
};

/* RETRO_LANGUAGE_EL */

#define CATEGORY_SYSTEM_LABEL_EL "Σύστημα"
#define CATEGORY_SYSTEM_INFO_0_EL NULL
#define CATEGORY_VIDEO_LABEL_EL "Βίντεο"
#define CATEGORY_VIDEO_INFO_0_EL NULL
#define CATEGORY_AUDIO_LABEL_EL "Ήχος"
#define CATEGORY_AUDIO_INFO_0_EL NULL
#define CATEGORY_TROPHIES_LABEL_EL NULL
#define CATEGORY_TROPHIES_INFO_0_EL NULL
#define CATEGORY_LOGGING_LABEL_EL "Αρχείο Καταγραφής"
#define CATEGORY_LOGGING_INFO_0_EL NULL
#define SHADPS4_NEO_MODE_LABEL_EL NULL
#define SHADPS4_NEO_MODE_INFO_0_EL NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_EL NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_EL NULL
#define OPTION_VAL_1_EL NULL
#define OPTION_VAL_18_EL NULL
#define OPTION_VAL_21_EL NULL
#define OPTION_VAL_23_EL NULL
#define OPTION_VAL_14_EL NULL
#define OPTION_VAL_6_EL NULL
#define OPTION_VAL_12_EL NULL
#define OPTION_VAL_22_EL NULL
#define OPTION_VAL_2_EL NULL
#define OPTION_VAL_4_EL "Γερμανός"
#define OPTION_VAL_25_EL NULL
#define OPTION_VAL_24_EL NULL
#define OPTION_VAL_29_EL NULL
#define OPTION_VAL_5_EL "Ιταλικά"
#define OPTION_VAL_0_EL "Ιαπωνικά"
#define OPTION_VAL_9_EL NULL
#define OPTION_VAL_15_EL NULL
#define OPTION_VAL_16_EL NULL
#define OPTION_VAL_17_EL NULL
#define OPTION_VAL_7_EL NULL
#define OPTION_VAL_26_EL NULL
#define OPTION_VAL_8_EL NULL
#define OPTION_VAL_11_EL NULL
#define OPTION_VAL_20_EL NULL
#define OPTION_VAL_3_EL NULL
#define OPTION_VAL_13_EL NULL
#define OPTION_VAL_27_EL NULL
#define OPTION_VAL_10_EL NULL
#define OPTION_VAL_19_EL NULL
#define OPTION_VAL_30_EL NULL
#define OPTION_VAL_28_EL NULL
#define SHADPS4_DEV_KIT_LABEL_EL NULL
#define SHADPS4_DEV_KIT_INFO_0_EL NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_EL NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_EL NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_EL "Κανείς"
#define OPTION_VAL_512_EL NULL
#define OPTION_VAL_1024_EL NULL
#define OPTION_VAL_2048_EL NULL
#define OPTION_VAL_3072_EL NULL
#define OPTION_VAL_4096_EL NULL
#define OPTION_VAL_6144_EL NULL
#define OPTION_VAL_8192_EL NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_EL NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_EL NULL
#define OPTION_VAL_CROSS_EL NULL
#define OPTION_VAL_CIRCLE_EL NULL
#define SHADPS4_NETWORK_LABEL_EL NULL
#define SHADPS4_NETWORK_INFO_0_EL NULL
#define SHADPS4_PKG_CONTENT_LABEL_EL NULL
#define SHADPS4_PKG_CONTENT_INFO_0_EL NULL
#define OPTION_VAL_RUN_EL NULL
#define OPTION_VAL_INSTALL_EL NULL
#define SHADPS4_CONTROLLERS_LABEL_EL NULL
#define SHADPS4_CONTROLLERS_INFO_0_EL NULL
#define SHADPS4_SHOW_SPLASH_LABEL_EL NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_EL NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_EL NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_EL NULL
#define OPTION_VAL_DEFAULT_EL NULL
#define OPTION_VAL_320X180_EL NULL
#define OPTION_VAL_480X270_EL NULL
#define OPTION_VAL_640X360_EL NULL
#define OPTION_VAL_800X450_EL NULL
#define OPTION_VAL_960X540_EL NULL
#define OPTION_VAL_1280X720_EL NULL
#define OPTION_VAL_1920X1080_EL NULL
#define OPTION_VAL_2560X1440_EL NULL
#define OPTION_VAL_3840X2160_EL NULL
#define SHADPS4_FSR_LABEL_EL NULL
#define SHADPS4_FSR_INFO_0_EL NULL
#define SHADPS4_RCAS_LABEL_EL NULL
#define SHADPS4_RCAS_INFO_0_EL NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_EL NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_EL NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_EL NULL
#define OPTION_VAL_125_EL NULL
#define OPTION_VAL_250_EL NULL
#define OPTION_VAL_375_EL NULL
#define OPTION_VAL_500_EL NULL
#define OPTION_VAL_750_EL NULL
#define OPTION_VAL_1000_EL NULL
#define OPTION_VAL_1500_EL NULL
#define OPTION_VAL_2000_EL NULL
#define OPTION_VAL_3000_EL NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_EL NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_EL NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_EL NULL
#define OPTION_VAL_60_EL NULL
#define OPTION_VAL_90_EL NULL
#define OPTION_VAL_120_EL NULL
#define OPTION_VAL_144_EL NULL
#define OPTION_VAL_240_EL NULL
#define SHADPS4_READBACKS_LABEL_EL NULL
#define SHADPS4_READBACKS_INFO_0_EL NULL
#define OPTION_VAL_RELAXED_EL NULL
#define OPTION_VAL_PRECISE_EL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_EL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_EL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_EL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_EL NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_EL NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_EL NULL
#define SHADPS4_EXACT_FLAGS_LABEL_EL NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_EL NULL
#define SHADPS4_GPU_FRAMES_LABEL_EL NULL
#define SHADPS4_GPU_FRAMES_INFO_0_EL NULL
#define SHADPS4_SHADER_CACHE_LABEL_EL NULL
#define SHADPS4_SHADER_CACHE_INFO_0_EL NULL
#define SHADPS4_SHOW_FPS_LABEL_EL NULL
#define SHADPS4_SHOW_FPS_INFO_0_EL NULL
#define SHADPS4_VOLUME_LABEL_EL "Ένταση"
#define SHADPS4_VOLUME_INFO_0_EL NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_EL NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_EL NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_EL NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_EL NULL
#define OPTION_VAL_40_EL NULL
#define OPTION_VAL_50_EL NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_EL NULL
#define OPTION_VAL_70_EL NULL
#define OPTION_VAL_80_EL "το 80%"
#define OPTION_VAL_90_SHADPS4_VOLUME_EL NULL
#define OPTION_VAL_100_EL NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_EL NULL
#define OPTION_VAL_150_EL NULL
#define OPTION_VAL_200_EL NULL
#define OPTION_VAL_300_EL NULL
#define OPTION_VAL_400_EL NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_EL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_EL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_EL NULL
#define SHADPS4_TROPHY_POSITION_LABEL_EL NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_EL NULL
#define OPTION_VAL_LEFT_EL NULL
#define OPTION_VAL_RIGHT_EL NULL
#define OPTION_VAL_TOP_EL NULL
#define OPTION_VAL_BOTTOM_EL NULL
#define SHADPS4_TROPHY_DURATION_LABEL_EL NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_EL NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_EL NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_EL NULL
#define SHADPS4_LOG_INFO_0_EL NULL
#define SHADPS4_LOG_SEPARATE_LABEL_EL NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_EL NULL
#define SHADPS4_LOG_SYNC_LABEL_EL NULL
#define SHADPS4_LOG_SYNC_INFO_0_EL NULL

struct retro_core_option_v2_category option_cats_el[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_EL,
        CATEGORY_SYSTEM_INFO_0_EL
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_EL,
        CATEGORY_VIDEO_INFO_0_EL
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_EL,
        CATEGORY_AUDIO_INFO_0_EL
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_EL,
        CATEGORY_TROPHIES_INFO_0_EL
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_EL,
        CATEGORY_LOGGING_INFO_0_EL
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_el[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_EL,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_EL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_EL,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_EL,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_EL },
            { "18", OPTION_VAL_18_EL },
            { "21", OPTION_VAL_21_EL },
            { "23", OPTION_VAL_23_EL },
            { "14", OPTION_VAL_14_EL },
            { "6", OPTION_VAL_6_EL },
            { "12", OPTION_VAL_12_EL },
            { "22", OPTION_VAL_22_EL },
            { "2", OPTION_VAL_2_EL },
            { "4", OPTION_VAL_4_EL },
            { "25", OPTION_VAL_25_EL },
            { "24", OPTION_VAL_24_EL },
            { "29", OPTION_VAL_29_EL },
            { "5", OPTION_VAL_5_EL },
            { "0", OPTION_VAL_0_EL },
            { "9", OPTION_VAL_9_EL },
            { "15", OPTION_VAL_15_EL },
            { "16", OPTION_VAL_16_EL },
            { "17", OPTION_VAL_17_EL },
            { "7", OPTION_VAL_7_EL },
            { "26", OPTION_VAL_26_EL },
            { "8", OPTION_VAL_8_EL },
            { "11", OPTION_VAL_11_EL },
            { "20", OPTION_VAL_20_EL },
            { "3", OPTION_VAL_3_EL },
            { "13", OPTION_VAL_13_EL },
            { "27", OPTION_VAL_27_EL },
            { "10", OPTION_VAL_10_EL },
            { "19", OPTION_VAL_19_EL },
            { "30", OPTION_VAL_30_EL },
            { "28", OPTION_VAL_28_EL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_EL,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_EL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_EL,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_EL,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_EL },
            { "512", OPTION_VAL_512_EL },
            { "1024", OPTION_VAL_1024_EL },
            { "2048", OPTION_VAL_2048_EL },
            { "3072", OPTION_VAL_3072_EL },
            { "4096", OPTION_VAL_4096_EL },
            { "6144", OPTION_VAL_6144_EL },
            { "8192", OPTION_VAL_8192_EL },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_EL,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_EL,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_EL },
            { "circle", OPTION_VAL_CIRCLE_EL },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_EL,
        NULL,
        SHADPS4_NETWORK_INFO_0_EL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_EL,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_EL,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_EL },
            { "install", OPTION_VAL_INSTALL_EL },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_EL,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_EL,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_EL,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_EL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_EL,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_EL,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_EL },
            { "320x180",   OPTION_VAL_320X180_EL },
            { "480x270",   OPTION_VAL_480X270_EL },
            { "640x360",   OPTION_VAL_640X360_EL },
            { "800x450",   OPTION_VAL_800X450_EL },
            { "960x540",   OPTION_VAL_960X540_EL },
            { "1280x720",  OPTION_VAL_1280X720_EL },
            { "1920x1080", OPTION_VAL_1920X1080_EL },
            { "2560x1440", OPTION_VAL_2560X1440_EL },
            { "3840x2160", OPTION_VAL_3840X2160_EL },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_EL,
        NULL,
        SHADPS4_FSR_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_EL,
        NULL,
        SHADPS4_RCAS_INFO_0_EL,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_EL,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_EL,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_EL },
            { "125", OPTION_VAL_125_EL },
            { "250", OPTION_VAL_250_EL },
            { "375", OPTION_VAL_375_EL },
            { "500", OPTION_VAL_500_EL },
            { "750", OPTION_VAL_750_EL },
            { "1000", OPTION_VAL_1000_EL },
            { "1500", OPTION_VAL_1500_EL },
            { "2000", OPTION_VAL_2000_EL },
            { "3000", OPTION_VAL_3000_EL },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_EL,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_EL,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_EL },
            { "60",  OPTION_VAL_60_EL },
            { "90",  OPTION_VAL_90_EL },
            { "120", OPTION_VAL_120_EL },
            { "144", OPTION_VAL_144_EL },
            { "240", OPTION_VAL_240_EL },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_EL,
        NULL,
        SHADPS4_READBACKS_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_EL },
            { "precise",  OPTION_VAL_PRECISE_EL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_EL,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_EL,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_EL,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_EL,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_EL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_EL,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_EL,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_EL,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_EL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_EL,
        NULL,
        SHADPS4_VOLUME_INFO_0_EL,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_EL },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_EL },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_EL },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_EL },
            { "40",  OPTION_VAL_40_EL },
            { "50",  OPTION_VAL_50_EL },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_EL },
            { "70",  OPTION_VAL_70_EL },
            { "80",  OPTION_VAL_80_EL },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_EL },
            { "100", OPTION_VAL_100_EL },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_EL },
            { "150", OPTION_VAL_150_EL },
            { "200", OPTION_VAL_200_EL },
            { "300", OPTION_VAL_300_EL },
            { "400", OPTION_VAL_400_EL },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_EL },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_EL,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_EL,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_EL,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_EL,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_EL },
            { "right", OPTION_VAL_RIGHT_EL },
            { "top", OPTION_VAL_TOP_EL },
            { "bottom", OPTION_VAL_BOTTOM_EL },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_EL,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_EL,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_EL },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_EL },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_EL },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_EL },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_EL },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_EL },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_EL },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_EL },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_EL },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_EL },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_EL,
        NULL,
        SHADPS4_LOG_INFO_0_EL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_EL,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_EL,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_EL,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_EL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_el = {
   option_cats_el,
   option_defs_el
};

/* RETRO_LANGUAGE_EN */

#define CATEGORY_SYSTEM_LABEL_EN NULL
#define CATEGORY_SYSTEM_INFO_0_EN NULL
#define CATEGORY_VIDEO_LABEL_EN NULL
#define CATEGORY_VIDEO_INFO_0_EN NULL
#define CATEGORY_AUDIO_LABEL_EN NULL
#define CATEGORY_AUDIO_INFO_0_EN NULL
#define CATEGORY_TROPHIES_LABEL_EN NULL
#define CATEGORY_TROPHIES_INFO_0_EN NULL
#define CATEGORY_LOGGING_LABEL_EN NULL
#define CATEGORY_LOGGING_INFO_0_EN NULL
#define SHADPS4_NEO_MODE_LABEL_EN NULL
#define SHADPS4_NEO_MODE_INFO_0_EN NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_EN NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_EN NULL
#define OPTION_VAL_1_EN NULL
#define OPTION_VAL_18_EN NULL
#define OPTION_VAL_21_EN NULL
#define OPTION_VAL_23_EN NULL
#define OPTION_VAL_14_EN NULL
#define OPTION_VAL_6_EN NULL
#define OPTION_VAL_12_EN NULL
#define OPTION_VAL_22_EN NULL
#define OPTION_VAL_2_EN NULL
#define OPTION_VAL_4_EN NULL
#define OPTION_VAL_25_EN NULL
#define OPTION_VAL_24_EN NULL
#define OPTION_VAL_29_EN NULL
#define OPTION_VAL_5_EN NULL
#define OPTION_VAL_0_EN NULL
#define OPTION_VAL_9_EN NULL
#define OPTION_VAL_15_EN NULL
#define OPTION_VAL_16_EN NULL
#define OPTION_VAL_17_EN NULL
#define OPTION_VAL_7_EN NULL
#define OPTION_VAL_26_EN NULL
#define OPTION_VAL_8_EN NULL
#define OPTION_VAL_11_EN NULL
#define OPTION_VAL_20_EN NULL
#define OPTION_VAL_3_EN NULL
#define OPTION_VAL_13_EN NULL
#define OPTION_VAL_27_EN NULL
#define OPTION_VAL_10_EN NULL
#define OPTION_VAL_19_EN NULL
#define OPTION_VAL_30_EN NULL
#define OPTION_VAL_28_EN NULL
#define SHADPS4_DEV_KIT_LABEL_EN NULL
#define SHADPS4_DEV_KIT_INFO_0_EN NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_EN NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_EN NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_EN NULL
#define OPTION_VAL_512_EN NULL
#define OPTION_VAL_1024_EN NULL
#define OPTION_VAL_2048_EN NULL
#define OPTION_VAL_3072_EN NULL
#define OPTION_VAL_4096_EN NULL
#define OPTION_VAL_6144_EN NULL
#define OPTION_VAL_8192_EN NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_EN NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_EN NULL
#define OPTION_VAL_CROSS_EN NULL
#define OPTION_VAL_CIRCLE_EN NULL
#define SHADPS4_NETWORK_LABEL_EN NULL
#define SHADPS4_NETWORK_INFO_0_EN NULL
#define SHADPS4_PKG_CONTENT_LABEL_EN NULL
#define SHADPS4_PKG_CONTENT_INFO_0_EN NULL
#define OPTION_VAL_RUN_EN NULL
#define OPTION_VAL_INSTALL_EN NULL
#define SHADPS4_CONTROLLERS_LABEL_EN NULL
#define SHADPS4_CONTROLLERS_INFO_0_EN NULL
#define SHADPS4_SHOW_SPLASH_LABEL_EN NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_EN NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_EN NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_EN NULL
#define OPTION_VAL_DEFAULT_EN NULL
#define OPTION_VAL_320X180_EN NULL
#define OPTION_VAL_480X270_EN NULL
#define OPTION_VAL_640X360_EN NULL
#define OPTION_VAL_800X450_EN NULL
#define OPTION_VAL_960X540_EN NULL
#define OPTION_VAL_1280X720_EN NULL
#define OPTION_VAL_1920X1080_EN NULL
#define OPTION_VAL_2560X1440_EN NULL
#define OPTION_VAL_3840X2160_EN NULL
#define SHADPS4_FSR_LABEL_EN NULL
#define SHADPS4_FSR_INFO_0_EN NULL
#define SHADPS4_RCAS_LABEL_EN NULL
#define SHADPS4_RCAS_INFO_0_EN NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_EN NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_EN NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_EN NULL
#define OPTION_VAL_125_EN NULL
#define OPTION_VAL_250_EN NULL
#define OPTION_VAL_375_EN NULL
#define OPTION_VAL_500_EN NULL
#define OPTION_VAL_750_EN NULL
#define OPTION_VAL_1000_EN NULL
#define OPTION_VAL_1500_EN NULL
#define OPTION_VAL_2000_EN NULL
#define OPTION_VAL_3000_EN NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_EN NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_EN NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_EN NULL
#define OPTION_VAL_60_EN NULL
#define OPTION_VAL_90_EN NULL
#define OPTION_VAL_120_EN NULL
#define OPTION_VAL_144_EN NULL
#define OPTION_VAL_240_EN NULL
#define SHADPS4_READBACKS_LABEL_EN NULL
#define SHADPS4_READBACKS_INFO_0_EN NULL
#define OPTION_VAL_RELAXED_EN NULL
#define OPTION_VAL_PRECISE_EN NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_EN NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_EN NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_EN NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_EN NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_EN NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_EN NULL
#define SHADPS4_EXACT_FLAGS_LABEL_EN NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_EN NULL
#define SHADPS4_GPU_FRAMES_LABEL_EN NULL
#define SHADPS4_GPU_FRAMES_INFO_0_EN NULL
#define SHADPS4_SHADER_CACHE_LABEL_EN NULL
#define SHADPS4_SHADER_CACHE_INFO_0_EN NULL
#define SHADPS4_SHOW_FPS_LABEL_EN NULL
#define SHADPS4_SHOW_FPS_INFO_0_EN NULL
#define SHADPS4_VOLUME_LABEL_EN NULL
#define SHADPS4_VOLUME_INFO_0_EN NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_EN NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_EN NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_EN NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_EN NULL
#define OPTION_VAL_40_EN NULL
#define OPTION_VAL_50_EN NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_EN NULL
#define OPTION_VAL_70_EN NULL
#define OPTION_VAL_80_EN NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_EN NULL
#define OPTION_VAL_100_EN NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_EN NULL
#define OPTION_VAL_150_EN NULL
#define OPTION_VAL_200_EN NULL
#define OPTION_VAL_300_EN NULL
#define OPTION_VAL_400_EN NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_EN NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_EN NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_EN NULL
#define SHADPS4_TROPHY_POSITION_LABEL_EN NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_EN NULL
#define OPTION_VAL_LEFT_EN NULL
#define OPTION_VAL_RIGHT_EN NULL
#define OPTION_VAL_TOP_EN NULL
#define OPTION_VAL_BOTTOM_EN NULL
#define SHADPS4_TROPHY_DURATION_LABEL_EN NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_EN NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_EN NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_EN NULL
#define SHADPS4_LOG_INFO_0_EN NULL
#define SHADPS4_LOG_SEPARATE_LABEL_EN NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_EN NULL
#define SHADPS4_LOG_SYNC_LABEL_EN NULL
#define SHADPS4_LOG_SYNC_INFO_0_EN NULL

struct retro_core_option_v2_category option_cats_en[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_EN,
        CATEGORY_SYSTEM_INFO_0_EN
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_EN,
        CATEGORY_VIDEO_INFO_0_EN
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_EN,
        CATEGORY_AUDIO_INFO_0_EN
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_EN,
        CATEGORY_TROPHIES_INFO_0_EN
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_EN,
        CATEGORY_LOGGING_INFO_0_EN
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_en[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_EN,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_EN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_EN,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_EN,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_EN },
            { "18", OPTION_VAL_18_EN },
            { "21", OPTION_VAL_21_EN },
            { "23", OPTION_VAL_23_EN },
            { "14", OPTION_VAL_14_EN },
            { "6", OPTION_VAL_6_EN },
            { "12", OPTION_VAL_12_EN },
            { "22", OPTION_VAL_22_EN },
            { "2", OPTION_VAL_2_EN },
            { "4", OPTION_VAL_4_EN },
            { "25", OPTION_VAL_25_EN },
            { "24", OPTION_VAL_24_EN },
            { "29", OPTION_VAL_29_EN },
            { "5", OPTION_VAL_5_EN },
            { "0", OPTION_VAL_0_EN },
            { "9", OPTION_VAL_9_EN },
            { "15", OPTION_VAL_15_EN },
            { "16", OPTION_VAL_16_EN },
            { "17", OPTION_VAL_17_EN },
            { "7", OPTION_VAL_7_EN },
            { "26", OPTION_VAL_26_EN },
            { "8", OPTION_VAL_8_EN },
            { "11", OPTION_VAL_11_EN },
            { "20", OPTION_VAL_20_EN },
            { "3", OPTION_VAL_3_EN },
            { "13", OPTION_VAL_13_EN },
            { "27", OPTION_VAL_27_EN },
            { "10", OPTION_VAL_10_EN },
            { "19", OPTION_VAL_19_EN },
            { "30", OPTION_VAL_30_EN },
            { "28", OPTION_VAL_28_EN },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_EN,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_EN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_EN,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_EN,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_EN },
            { "512", OPTION_VAL_512_EN },
            { "1024", OPTION_VAL_1024_EN },
            { "2048", OPTION_VAL_2048_EN },
            { "3072", OPTION_VAL_3072_EN },
            { "4096", OPTION_VAL_4096_EN },
            { "6144", OPTION_VAL_6144_EN },
            { "8192", OPTION_VAL_8192_EN },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_EN,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_EN,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_EN },
            { "circle", OPTION_VAL_CIRCLE_EN },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_EN,
        NULL,
        SHADPS4_NETWORK_INFO_0_EN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_EN,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_EN,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_EN },
            { "install", OPTION_VAL_INSTALL_EN },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_EN,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_EN,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_EN,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_EN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_EN,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_EN,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_EN },
            { "320x180",   OPTION_VAL_320X180_EN },
            { "480x270",   OPTION_VAL_480X270_EN },
            { "640x360",   OPTION_VAL_640X360_EN },
            { "800x450",   OPTION_VAL_800X450_EN },
            { "960x540",   OPTION_VAL_960X540_EN },
            { "1280x720",  OPTION_VAL_1280X720_EN },
            { "1920x1080", OPTION_VAL_1920X1080_EN },
            { "2560x1440", OPTION_VAL_2560X1440_EN },
            { "3840x2160", OPTION_VAL_3840X2160_EN },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_EN,
        NULL,
        SHADPS4_FSR_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_EN,
        NULL,
        SHADPS4_RCAS_INFO_0_EN,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_EN,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_EN,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_EN },
            { "125", OPTION_VAL_125_EN },
            { "250", OPTION_VAL_250_EN },
            { "375", OPTION_VAL_375_EN },
            { "500", OPTION_VAL_500_EN },
            { "750", OPTION_VAL_750_EN },
            { "1000", OPTION_VAL_1000_EN },
            { "1500", OPTION_VAL_1500_EN },
            { "2000", OPTION_VAL_2000_EN },
            { "3000", OPTION_VAL_3000_EN },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_EN,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_EN,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_EN },
            { "60",  OPTION_VAL_60_EN },
            { "90",  OPTION_VAL_90_EN },
            { "120", OPTION_VAL_120_EN },
            { "144", OPTION_VAL_144_EN },
            { "240", OPTION_VAL_240_EN },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_EN,
        NULL,
        SHADPS4_READBACKS_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_EN },
            { "precise",  OPTION_VAL_PRECISE_EN },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_EN,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_EN,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_EN,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_EN,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_EN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_EN,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_EN,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_EN,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_EN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_EN,
        NULL,
        SHADPS4_VOLUME_INFO_0_EN,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_EN },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_EN },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_EN },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_EN },
            { "40",  OPTION_VAL_40_EN },
            { "50",  OPTION_VAL_50_EN },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_EN },
            { "70",  OPTION_VAL_70_EN },
            { "80",  OPTION_VAL_80_EN },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_EN },
            { "100", OPTION_VAL_100_EN },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_EN },
            { "150", OPTION_VAL_150_EN },
            { "200", OPTION_VAL_200_EN },
            { "300", OPTION_VAL_300_EN },
            { "400", OPTION_VAL_400_EN },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_EN },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_EN,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_EN,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_EN,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_EN,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_EN },
            { "right", OPTION_VAL_RIGHT_EN },
            { "top", OPTION_VAL_TOP_EN },
            { "bottom", OPTION_VAL_BOTTOM_EN },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_EN,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_EN,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_EN },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_EN },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_EN },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_EN },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_EN },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_EN },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_EN },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_EN },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_EN },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_EN },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_EN,
        NULL,
        SHADPS4_LOG_INFO_0_EN,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_EN,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_EN,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_EN,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_EN,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_en = {
   option_cats_en,
   option_defs_en
};

/* RETRO_LANGUAGE_EO */

#define CATEGORY_SYSTEM_LABEL_EO "Sistemo"
#define CATEGORY_SYSTEM_INFO_0_EO NULL
#define CATEGORY_VIDEO_LABEL_EO NULL
#define CATEGORY_VIDEO_INFO_0_EO NULL
#define CATEGORY_AUDIO_LABEL_EO "Sono"
#define CATEGORY_AUDIO_INFO_0_EO NULL
#define CATEGORY_TROPHIES_LABEL_EO NULL
#define CATEGORY_TROPHIES_INFO_0_EO NULL
#define CATEGORY_LOGGING_LABEL_EO "Protokolado"
#define CATEGORY_LOGGING_INFO_0_EO NULL
#define SHADPS4_NEO_MODE_LABEL_EO NULL
#define SHADPS4_NEO_MODE_INFO_0_EO NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_EO NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_EO NULL
#define OPTION_VAL_1_EO NULL
#define OPTION_VAL_18_EO NULL
#define OPTION_VAL_21_EO NULL
#define OPTION_VAL_23_EO NULL
#define OPTION_VAL_14_EO NULL
#define OPTION_VAL_6_EO NULL
#define OPTION_VAL_12_EO NULL
#define OPTION_VAL_22_EO NULL
#define OPTION_VAL_2_EO NULL
#define OPTION_VAL_4_EO "Germana"
#define OPTION_VAL_25_EO NULL
#define OPTION_VAL_24_EO NULL
#define OPTION_VAL_29_EO NULL
#define OPTION_VAL_5_EO "Itala"
#define OPTION_VAL_0_EO "Japana"
#define OPTION_VAL_9_EO NULL
#define OPTION_VAL_15_EO NULL
#define OPTION_VAL_16_EO NULL
#define OPTION_VAL_17_EO NULL
#define OPTION_VAL_7_EO NULL
#define OPTION_VAL_26_EO NULL
#define OPTION_VAL_8_EO NULL
#define OPTION_VAL_11_EO NULL
#define OPTION_VAL_20_EO NULL
#define OPTION_VAL_3_EO NULL
#define OPTION_VAL_13_EO NULL
#define OPTION_VAL_27_EO NULL
#define OPTION_VAL_10_EO NULL
#define OPTION_VAL_19_EO NULL
#define OPTION_VAL_30_EO NULL
#define OPTION_VAL_28_EO NULL
#define SHADPS4_DEV_KIT_LABEL_EO NULL
#define SHADPS4_DEV_KIT_INFO_0_EO NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_EO NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_EO NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_EO "Neniom"
#define OPTION_VAL_512_EO NULL
#define OPTION_VAL_1024_EO NULL
#define OPTION_VAL_2048_EO NULL
#define OPTION_VAL_3072_EO NULL
#define OPTION_VAL_4096_EO NULL
#define OPTION_VAL_6144_EO NULL
#define OPTION_VAL_8192_EO NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_EO NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_EO NULL
#define OPTION_VAL_CROSS_EO "Kruco"
#define OPTION_VAL_CIRCLE_EO NULL
#define SHADPS4_NETWORK_LABEL_EO NULL
#define SHADPS4_NETWORK_INFO_0_EO NULL
#define SHADPS4_PKG_CONTENT_LABEL_EO NULL
#define SHADPS4_PKG_CONTENT_INFO_0_EO NULL
#define OPTION_VAL_RUN_EO NULL
#define OPTION_VAL_INSTALL_EO NULL
#define SHADPS4_CONTROLLERS_LABEL_EO NULL
#define SHADPS4_CONTROLLERS_INFO_0_EO NULL
#define SHADPS4_SHOW_SPLASH_LABEL_EO NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_EO NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_EO NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_EO NULL
#define OPTION_VAL_DEFAULT_EO NULL
#define OPTION_VAL_320X180_EO NULL
#define OPTION_VAL_480X270_EO NULL
#define OPTION_VAL_640X360_EO NULL
#define OPTION_VAL_800X450_EO NULL
#define OPTION_VAL_960X540_EO NULL
#define OPTION_VAL_1280X720_EO NULL
#define OPTION_VAL_1920X1080_EO NULL
#define OPTION_VAL_2560X1440_EO NULL
#define OPTION_VAL_3840X2160_EO NULL
#define SHADPS4_FSR_LABEL_EO NULL
#define SHADPS4_FSR_INFO_0_EO NULL
#define SHADPS4_RCAS_LABEL_EO NULL
#define SHADPS4_RCAS_INFO_0_EO NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_EO NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_EO NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_EO NULL
#define OPTION_VAL_125_EO NULL
#define OPTION_VAL_250_EO NULL
#define OPTION_VAL_375_EO NULL
#define OPTION_VAL_500_EO NULL
#define OPTION_VAL_750_EO NULL
#define OPTION_VAL_1000_EO NULL
#define OPTION_VAL_1500_EO NULL
#define OPTION_VAL_2000_EO NULL
#define OPTION_VAL_3000_EO NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_EO NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_EO NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_EO NULL
#define OPTION_VAL_60_EO NULL
#define OPTION_VAL_90_EO NULL
#define OPTION_VAL_120_EO NULL
#define OPTION_VAL_144_EO NULL
#define OPTION_VAL_240_EO NULL
#define SHADPS4_READBACKS_LABEL_EO NULL
#define SHADPS4_READBACKS_INFO_0_EO NULL
#define OPTION_VAL_RELAXED_EO NULL
#define OPTION_VAL_PRECISE_EO NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_EO NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_EO NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_EO NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_EO NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_EO NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_EO NULL
#define SHADPS4_EXACT_FLAGS_LABEL_EO NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_EO NULL
#define SHADPS4_GPU_FRAMES_LABEL_EO NULL
#define SHADPS4_GPU_FRAMES_INFO_0_EO NULL
#define SHADPS4_SHADER_CACHE_LABEL_EO NULL
#define SHADPS4_SHADER_CACHE_INFO_0_EO NULL
#define SHADPS4_SHOW_FPS_LABEL_EO NULL
#define SHADPS4_SHOW_FPS_INFO_0_EO NULL
#define SHADPS4_VOLUME_LABEL_EO "Laŭteco"
#define SHADPS4_VOLUME_INFO_0_EO NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_EO NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_EO NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_EO NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_EO NULL
#define OPTION_VAL_40_EO NULL
#define OPTION_VAL_50_EO NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_EO NULL
#define OPTION_VAL_70_EO NULL
#define OPTION_VAL_80_EO NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_EO NULL
#define OPTION_VAL_100_EO NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_EO NULL
#define OPTION_VAL_150_EO NULL
#define OPTION_VAL_200_EO NULL
#define OPTION_VAL_300_EO NULL
#define OPTION_VAL_400_EO NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_EO NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_EO NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_EO NULL
#define SHADPS4_TROPHY_POSITION_LABEL_EO NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_EO NULL
#define OPTION_VAL_LEFT_EO NULL
#define OPTION_VAL_RIGHT_EO NULL
#define OPTION_VAL_TOP_EO "Plej supren"
#define OPTION_VAL_BOTTOM_EO "Malsupro"
#define SHADPS4_TROPHY_DURATION_LABEL_EO NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_EO NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_EO NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_EO NULL
#define SHADPS4_LOG_INFO_0_EO NULL
#define SHADPS4_LOG_SEPARATE_LABEL_EO NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_EO NULL
#define SHADPS4_LOG_SYNC_LABEL_EO NULL
#define SHADPS4_LOG_SYNC_INFO_0_EO NULL

struct retro_core_option_v2_category option_cats_eo[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_EO,
        CATEGORY_SYSTEM_INFO_0_EO
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_EO,
        CATEGORY_VIDEO_INFO_0_EO
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_EO,
        CATEGORY_AUDIO_INFO_0_EO
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_EO,
        CATEGORY_TROPHIES_INFO_0_EO
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_EO,
        CATEGORY_LOGGING_INFO_0_EO
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_eo[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_EO,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_EO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_EO,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_EO,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_EO },
            { "18", OPTION_VAL_18_EO },
            { "21", OPTION_VAL_21_EO },
            { "23", OPTION_VAL_23_EO },
            { "14", OPTION_VAL_14_EO },
            { "6", OPTION_VAL_6_EO },
            { "12", OPTION_VAL_12_EO },
            { "22", OPTION_VAL_22_EO },
            { "2", OPTION_VAL_2_EO },
            { "4", OPTION_VAL_4_EO },
            { "25", OPTION_VAL_25_EO },
            { "24", OPTION_VAL_24_EO },
            { "29", OPTION_VAL_29_EO },
            { "5", OPTION_VAL_5_EO },
            { "0", OPTION_VAL_0_EO },
            { "9", OPTION_VAL_9_EO },
            { "15", OPTION_VAL_15_EO },
            { "16", OPTION_VAL_16_EO },
            { "17", OPTION_VAL_17_EO },
            { "7", OPTION_VAL_7_EO },
            { "26", OPTION_VAL_26_EO },
            { "8", OPTION_VAL_8_EO },
            { "11", OPTION_VAL_11_EO },
            { "20", OPTION_VAL_20_EO },
            { "3", OPTION_VAL_3_EO },
            { "13", OPTION_VAL_13_EO },
            { "27", OPTION_VAL_27_EO },
            { "10", OPTION_VAL_10_EO },
            { "19", OPTION_VAL_19_EO },
            { "30", OPTION_VAL_30_EO },
            { "28", OPTION_VAL_28_EO },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_EO,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_EO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_EO,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_EO,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_EO },
            { "512", OPTION_VAL_512_EO },
            { "1024", OPTION_VAL_1024_EO },
            { "2048", OPTION_VAL_2048_EO },
            { "3072", OPTION_VAL_3072_EO },
            { "4096", OPTION_VAL_4096_EO },
            { "6144", OPTION_VAL_6144_EO },
            { "8192", OPTION_VAL_8192_EO },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_EO,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_EO,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_EO },
            { "circle", OPTION_VAL_CIRCLE_EO },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_EO,
        NULL,
        SHADPS4_NETWORK_INFO_0_EO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_EO,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_EO,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_EO },
            { "install", OPTION_VAL_INSTALL_EO },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_EO,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_EO,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_EO,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_EO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_EO,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_EO,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_EO },
            { "320x180",   OPTION_VAL_320X180_EO },
            { "480x270",   OPTION_VAL_480X270_EO },
            { "640x360",   OPTION_VAL_640X360_EO },
            { "800x450",   OPTION_VAL_800X450_EO },
            { "960x540",   OPTION_VAL_960X540_EO },
            { "1280x720",  OPTION_VAL_1280X720_EO },
            { "1920x1080", OPTION_VAL_1920X1080_EO },
            { "2560x1440", OPTION_VAL_2560X1440_EO },
            { "3840x2160", OPTION_VAL_3840X2160_EO },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_EO,
        NULL,
        SHADPS4_FSR_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_EO,
        NULL,
        SHADPS4_RCAS_INFO_0_EO,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_EO,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_EO,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_EO },
            { "125", OPTION_VAL_125_EO },
            { "250", OPTION_VAL_250_EO },
            { "375", OPTION_VAL_375_EO },
            { "500", OPTION_VAL_500_EO },
            { "750", OPTION_VAL_750_EO },
            { "1000", OPTION_VAL_1000_EO },
            { "1500", OPTION_VAL_1500_EO },
            { "2000", OPTION_VAL_2000_EO },
            { "3000", OPTION_VAL_3000_EO },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_EO,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_EO,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_EO },
            { "60",  OPTION_VAL_60_EO },
            { "90",  OPTION_VAL_90_EO },
            { "120", OPTION_VAL_120_EO },
            { "144", OPTION_VAL_144_EO },
            { "240", OPTION_VAL_240_EO },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_EO,
        NULL,
        SHADPS4_READBACKS_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_EO },
            { "precise",  OPTION_VAL_PRECISE_EO },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_EO,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_EO,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_EO,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_EO,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_EO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_EO,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_EO,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_EO,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_EO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_EO,
        NULL,
        SHADPS4_VOLUME_INFO_0_EO,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_EO },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_EO },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_EO },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_EO },
            { "40",  OPTION_VAL_40_EO },
            { "50",  OPTION_VAL_50_EO },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_EO },
            { "70",  OPTION_VAL_70_EO },
            { "80",  OPTION_VAL_80_EO },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_EO },
            { "100", OPTION_VAL_100_EO },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_EO },
            { "150", OPTION_VAL_150_EO },
            { "200", OPTION_VAL_200_EO },
            { "300", OPTION_VAL_300_EO },
            { "400", OPTION_VAL_400_EO },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_EO },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_EO,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_EO,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_EO,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_EO,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_EO },
            { "right", OPTION_VAL_RIGHT_EO },
            { "top", OPTION_VAL_TOP_EO },
            { "bottom", OPTION_VAL_BOTTOM_EO },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_EO,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_EO,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_EO },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_EO },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_EO },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_EO },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_EO },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_EO },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_EO },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_EO },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_EO },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_EO },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_EO,
        NULL,
        SHADPS4_LOG_INFO_0_EO,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_EO,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_EO,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_EO,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_EO,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_eo = {
   option_cats_eo,
   option_defs_eo
};

/* RETRO_LANGUAGE_ES */

#define CATEGORY_SYSTEM_LABEL_ES "Sistema"
#define CATEGORY_SYSTEM_INFO_0_ES "Los ajustes de la consola emulada."
#define CATEGORY_VIDEO_LABEL_ES "Vídeo"
#define CATEGORY_VIDEO_INFO_0_ES "Los ajustes de imagen: tamaño, reescalado y frecuencia de fotogramas."
#define CATEGORY_AUDIO_LABEL_ES NULL
#define CATEGORY_AUDIO_INFO_0_ES "Los ajustes de sonido."
#define CATEGORY_TROPHIES_LABEL_ES "Trofeos"
#define CATEGORY_TROPHIES_INFO_0_ES "Los ajustes de las notificaciones de trofeos."
#define CATEGORY_LOGGING_LABEL_ES "Registros"
#define CATEGORY_LOGGING_INFO_0_ES "Los ajustes del registro del emulador."
#define SHADPS4_NEO_MODE_LABEL_ES "Modo PS4 Pro"
#define SHADPS4_NEO_MODE_INFO_0_ES "Ejecuta el juego como si estuviera funcionando en una PS4 Pro. Los juegos con soporte Pro podrían renderizarse a resoluciones o velocidades de fotograma superiores, algunos juegos son más inestables en el modo Pro."
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_ES "Idioma de la consola"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_ES "El idioma del sistema declarado por la consola al juego. Los juegos mostrarán sus textos o voces en dicho idioma si lo tienen."
#define OPTION_VAL_1_ES "Inglés (Estados Unidos)"
#define OPTION_VAL_18_ES "Inglés (Reino Unido)"
#define OPTION_VAL_21_ES "Árabe"
#define OPTION_VAL_23_ES "Checo"
#define OPTION_VAL_14_ES "Danés"
#define OPTION_VAL_6_ES "Holandés"
#define OPTION_VAL_12_ES "Finlandés"
#define OPTION_VAL_22_ES "Francés (Canadá)"
#define OPTION_VAL_2_ES "Francés (Francia)"
#define OPTION_VAL_4_ES "Alemán"
#define OPTION_VAL_25_ES "Griego"
#define OPTION_VAL_24_ES "Húngaro"
#define OPTION_VAL_29_ES "Indonesio"
#define OPTION_VAL_5_ES "Italiano"
#define OPTION_VAL_0_ES "Japonés"
#define OPTION_VAL_9_ES "Coreano"
#define OPTION_VAL_15_ES "Noruego (Bokmaal)"
#define OPTION_VAL_16_ES "Polaco"
#define OPTION_VAL_17_ES "Portugués (Brasil)"
#define OPTION_VAL_7_ES "Portugués (Portugal)"
#define OPTION_VAL_26_ES "Rumano"
#define OPTION_VAL_8_ES "Ruso"
#define OPTION_VAL_11_ES "Chino simplificado"
#define OPTION_VAL_20_ES "Español (Latinoamérica)"
#define OPTION_VAL_3_ES "Español (España)"
#define OPTION_VAL_13_ES "Sueco"
#define OPTION_VAL_27_ES "Tailandés"
#define OPTION_VAL_10_ES "Chino tradicional"
#define OPTION_VAL_19_ES "Turco"
#define OPTION_VAL_30_ES "Ucraniano"
#define OPTION_VAL_28_ES "Vietnamita"
#define SHADPS4_DEV_KIT_LABEL_ES NULL
#define SHADPS4_DEV_KIT_INFO_0_ES NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_ES NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_ES NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_ES "No compartir"
#define OPTION_VAL_512_ES "512 MB"
#define OPTION_VAL_1024_ES "1 GB"
#define OPTION_VAL_2048_ES "2 GB"
#define OPTION_VAL_3072_ES "3 GB"
#define OPTION_VAL_4096_ES "4 GB"
#define OPTION_VAL_6144_ES "6 GB"
#define OPTION_VAL_8192_ES "8 GB"
#define SHADPS4_CONFIRM_BUTTON_LABEL_ES "Botón de confirmación"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_ES NULL
#define OPTION_VAL_CROSS_ES "Cruz"
#define OPTION_VAL_CIRCLE_ES "Círculo"
#define SHADPS4_NETWORK_LABEL_ES NULL
#define SHADPS4_NETWORK_INFO_0_ES NULL
#define SHADPS4_PKG_CONTENT_LABEL_ES NULL
#define SHADPS4_PKG_CONTENT_INFO_0_ES NULL
#define OPTION_VAL_RUN_ES NULL
#define OPTION_VAL_INSTALL_ES NULL
#define SHADPS4_CONTROLLERS_LABEL_ES "Mandos"
#define SHADPS4_CONTROLLERS_INFO_0_ES NULL
#define SHADPS4_SHOW_SPLASH_LABEL_ES NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_ES NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_ES "Resolución"
#define SHADPS4_GAME_RESOLUTION_INFO_0_ES NULL
#define OPTION_VAL_DEFAULT_ES NULL
#define OPTION_VAL_320X180_ES NULL
#define OPTION_VAL_480X270_ES NULL
#define OPTION_VAL_640X360_ES NULL
#define OPTION_VAL_800X450_ES NULL
#define OPTION_VAL_960X540_ES NULL
#define OPTION_VAL_1280X720_ES NULL
#define OPTION_VAL_1920X1080_ES NULL
#define OPTION_VAL_2560X1440_ES NULL
#define OPTION_VAL_3840X2160_ES NULL
#define SHADPS4_FSR_LABEL_ES NULL
#define SHADPS4_FSR_INFO_0_ES NULL
#define SHADPS4_RCAS_LABEL_ES NULL
#define SHADPS4_RCAS_INFO_0_ES NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_ES NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_ES NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_ES NULL
#define OPTION_VAL_125_ES "0,125"
#define OPTION_VAL_250_ES "0,250"
#define OPTION_VAL_375_ES "0,375"
#define OPTION_VAL_500_ES "0,500"
#define OPTION_VAL_750_ES "0,750"
#define OPTION_VAL_1000_ES "1,000"
#define OPTION_VAL_1500_ES NULL
#define OPTION_VAL_2000_ES NULL
#define OPTION_VAL_3000_ES NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_ES "Frecuencia de VBLANKs"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_ES NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_ES NULL
#define OPTION_VAL_60_ES NULL
#define OPTION_VAL_90_ES NULL
#define OPTION_VAL_120_ES NULL
#define OPTION_VAL_144_ES NULL
#define OPTION_VAL_240_ES NULL
#define SHADPS4_READBACKS_LABEL_ES NULL
#define SHADPS4_READBACKS_INFO_0_ES NULL
#define OPTION_VAL_RELAXED_ES "Relajada"
#define OPTION_VAL_PRECISE_ES NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_ES NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_ES NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_ES NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_ES NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_ES NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_ES NULL
#define SHADPS4_EXACT_FLAGS_LABEL_ES NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_ES NULL
#define SHADPS4_GPU_FRAMES_LABEL_ES NULL
#define SHADPS4_GPU_FRAMES_INFO_0_ES NULL
#define SHADPS4_SHADER_CACHE_LABEL_ES NULL
#define SHADPS4_SHADER_CACHE_INFO_0_ES NULL
#define SHADPS4_SHOW_FPS_LABEL_ES NULL
#define SHADPS4_SHOW_FPS_INFO_0_ES NULL
#define SHADPS4_VOLUME_LABEL_ES "Volumen"
#define SHADPS4_VOLUME_INFO_0_ES NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_ES "0 %"
#define OPTION_VAL_10_SHADPS4_VOLUME_ES "10 %"
#define OPTION_VAL_20_SHADPS4_VOLUME_ES "20 %"
#define OPTION_VAL_30_SHADPS4_VOLUME_ES "30 %"
#define OPTION_VAL_40_ES "40 %"
#define OPTION_VAL_50_ES "50 %"
#define OPTION_VAL_60_SHADPS4_VOLUME_ES "60 %"
#define OPTION_VAL_70_ES "70 %"
#define OPTION_VAL_80_ES "80 %"
#define OPTION_VAL_90_SHADPS4_VOLUME_ES "90 %"
#define OPTION_VAL_100_ES "100 %"
#define OPTION_VAL_125_SHADPS4_VOLUME_ES "125 %"
#define OPTION_VAL_150_ES "150 %"
#define OPTION_VAL_200_ES "200 %"
#define OPTION_VAL_300_ES "300 %"
#define OPTION_VAL_400_ES "400 %"
#define OPTION_VAL_500_SHADPS4_VOLUME_ES "500 %"
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_ES NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_ES NULL
#define SHADPS4_TROPHY_POSITION_LABEL_ES NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_ES NULL
#define OPTION_VAL_LEFT_ES "Izquierda"
#define OPTION_VAL_RIGHT_ES "Derecha"
#define OPTION_VAL_TOP_ES "Inicio"
#define OPTION_VAL_BOTTOM_ES "Giro de 180°"
#define SHADPS4_TROPHY_DURATION_LABEL_ES NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_ES NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_ES NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_ES NULL
#define SHADPS4_LOG_INFO_0_ES NULL
#define SHADPS4_LOG_SEPARATE_LABEL_ES NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_ES NULL
#define SHADPS4_LOG_SYNC_LABEL_ES NULL
#define SHADPS4_LOG_SYNC_INFO_0_ES NULL

struct retro_core_option_v2_category option_cats_es[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_ES,
        CATEGORY_SYSTEM_INFO_0_ES
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_ES,
        CATEGORY_VIDEO_INFO_0_ES
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_ES,
        CATEGORY_AUDIO_INFO_0_ES
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_ES,
        CATEGORY_TROPHIES_INFO_0_ES
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_ES,
        CATEGORY_LOGGING_INFO_0_ES
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_es[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_ES,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_ES,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_ES,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_ES,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_ES },
            { "18", OPTION_VAL_18_ES },
            { "21", OPTION_VAL_21_ES },
            { "23", OPTION_VAL_23_ES },
            { "14", OPTION_VAL_14_ES },
            { "6", OPTION_VAL_6_ES },
            { "12", OPTION_VAL_12_ES },
            { "22", OPTION_VAL_22_ES },
            { "2", OPTION_VAL_2_ES },
            { "4", OPTION_VAL_4_ES },
            { "25", OPTION_VAL_25_ES },
            { "24", OPTION_VAL_24_ES },
            { "29", OPTION_VAL_29_ES },
            { "5", OPTION_VAL_5_ES },
            { "0", OPTION_VAL_0_ES },
            { "9", OPTION_VAL_9_ES },
            { "15", OPTION_VAL_15_ES },
            { "16", OPTION_VAL_16_ES },
            { "17", OPTION_VAL_17_ES },
            { "7", OPTION_VAL_7_ES },
            { "26", OPTION_VAL_26_ES },
            { "8", OPTION_VAL_8_ES },
            { "11", OPTION_VAL_11_ES },
            { "20", OPTION_VAL_20_ES },
            { "3", OPTION_VAL_3_ES },
            { "13", OPTION_VAL_13_ES },
            { "27", OPTION_VAL_27_ES },
            { "10", OPTION_VAL_10_ES },
            { "19", OPTION_VAL_19_ES },
            { "30", OPTION_VAL_30_ES },
            { "28", OPTION_VAL_28_ES },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_ES,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_ES,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_ES,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_ES,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_ES },
            { "512", OPTION_VAL_512_ES },
            { "1024", OPTION_VAL_1024_ES },
            { "2048", OPTION_VAL_2048_ES },
            { "3072", OPTION_VAL_3072_ES },
            { "4096", OPTION_VAL_4096_ES },
            { "6144", OPTION_VAL_6144_ES },
            { "8192", OPTION_VAL_8192_ES },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_ES,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_ES,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_ES },
            { "circle", OPTION_VAL_CIRCLE_ES },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_ES,
        NULL,
        SHADPS4_NETWORK_INFO_0_ES,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_ES,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_ES,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_ES },
            { "install", OPTION_VAL_INSTALL_ES },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_ES,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_ES,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_ES,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_ES,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_ES,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_ES,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_ES },
            { "320x180",   OPTION_VAL_320X180_ES },
            { "480x270",   OPTION_VAL_480X270_ES },
            { "640x360",   OPTION_VAL_640X360_ES },
            { "800x450",   OPTION_VAL_800X450_ES },
            { "960x540",   OPTION_VAL_960X540_ES },
            { "1280x720",  OPTION_VAL_1280X720_ES },
            { "1920x1080", OPTION_VAL_1920X1080_ES },
            { "2560x1440", OPTION_VAL_2560X1440_ES },
            { "3840x2160", OPTION_VAL_3840X2160_ES },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_ES,
        NULL,
        SHADPS4_FSR_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_ES,
        NULL,
        SHADPS4_RCAS_INFO_0_ES,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_ES,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_ES,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_ES },
            { "125", OPTION_VAL_125_ES },
            { "250", OPTION_VAL_250_ES },
            { "375", OPTION_VAL_375_ES },
            { "500", OPTION_VAL_500_ES },
            { "750", OPTION_VAL_750_ES },
            { "1000", OPTION_VAL_1000_ES },
            { "1500", OPTION_VAL_1500_ES },
            { "2000", OPTION_VAL_2000_ES },
            { "3000", OPTION_VAL_3000_ES },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_ES,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_ES,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_ES },
            { "60",  OPTION_VAL_60_ES },
            { "90",  OPTION_VAL_90_ES },
            { "120", OPTION_VAL_120_ES },
            { "144", OPTION_VAL_144_ES },
            { "240", OPTION_VAL_240_ES },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_ES,
        NULL,
        SHADPS4_READBACKS_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_ES },
            { "precise",  OPTION_VAL_PRECISE_ES },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_ES,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_ES,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_ES,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_ES,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_ES,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_ES,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_ES,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_ES,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_ES,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_ES,
        NULL,
        SHADPS4_VOLUME_INFO_0_ES,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_ES },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_ES },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_ES },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_ES },
            { "40",  OPTION_VAL_40_ES },
            { "50",  OPTION_VAL_50_ES },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_ES },
            { "70",  OPTION_VAL_70_ES },
            { "80",  OPTION_VAL_80_ES },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_ES },
            { "100", OPTION_VAL_100_ES },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_ES },
            { "150", OPTION_VAL_150_ES },
            { "200", OPTION_VAL_200_ES },
            { "300", OPTION_VAL_300_ES },
            { "400", OPTION_VAL_400_ES },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_ES },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_ES,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_ES,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_ES,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_ES,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_ES },
            { "right", OPTION_VAL_RIGHT_ES },
            { "top", OPTION_VAL_TOP_ES },
            { "bottom", OPTION_VAL_BOTTOM_ES },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_ES,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_ES,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_ES },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_ES },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_ES },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_ES },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_ES },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_ES },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_ES },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_ES },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_ES },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_ES },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_ES,
        NULL,
        SHADPS4_LOG_INFO_0_ES,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_ES,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_ES,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_ES,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_ES,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_es = {
   option_cats_es,
   option_defs_es
};

/* RETRO_LANGUAGE_FA */

#define CATEGORY_SYSTEM_LABEL_FA "سیستم"
#define CATEGORY_SYSTEM_INFO_0_FA NULL
#define CATEGORY_VIDEO_LABEL_FA "ویدیو"
#define CATEGORY_VIDEO_INFO_0_FA NULL
#define CATEGORY_AUDIO_LABEL_FA "صدا"
#define CATEGORY_AUDIO_INFO_0_FA NULL
#define CATEGORY_TROPHIES_LABEL_FA NULL
#define CATEGORY_TROPHIES_INFO_0_FA NULL
#define CATEGORY_LOGGING_LABEL_FA "ثبت گزارش‌ها"
#define CATEGORY_LOGGING_INFO_0_FA NULL
#define SHADPS4_NEO_MODE_LABEL_FA NULL
#define SHADPS4_NEO_MODE_INFO_0_FA NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_FA NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_FA NULL
#define OPTION_VAL_1_FA NULL
#define OPTION_VAL_18_FA NULL
#define OPTION_VAL_21_FA NULL
#define OPTION_VAL_23_FA NULL
#define OPTION_VAL_14_FA NULL
#define OPTION_VAL_6_FA NULL
#define OPTION_VAL_12_FA NULL
#define OPTION_VAL_22_FA NULL
#define OPTION_VAL_2_FA NULL
#define OPTION_VAL_4_FA NULL
#define OPTION_VAL_25_FA NULL
#define OPTION_VAL_24_FA NULL
#define OPTION_VAL_29_FA NULL
#define OPTION_VAL_5_FA NULL
#define OPTION_VAL_0_FA NULL
#define OPTION_VAL_9_FA NULL
#define OPTION_VAL_15_FA NULL
#define OPTION_VAL_16_FA NULL
#define OPTION_VAL_17_FA NULL
#define OPTION_VAL_7_FA NULL
#define OPTION_VAL_26_FA NULL
#define OPTION_VAL_8_FA NULL
#define OPTION_VAL_11_FA NULL
#define OPTION_VAL_20_FA NULL
#define OPTION_VAL_3_FA NULL
#define OPTION_VAL_13_FA NULL
#define OPTION_VAL_27_FA NULL
#define OPTION_VAL_10_FA NULL
#define OPTION_VAL_19_FA NULL
#define OPTION_VAL_30_FA NULL
#define OPTION_VAL_28_FA NULL
#define SHADPS4_DEV_KIT_LABEL_FA NULL
#define SHADPS4_DEV_KIT_INFO_0_FA NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_FA NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_FA NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_FA "هیچکدام"
#define OPTION_VAL_512_FA NULL
#define OPTION_VAL_1024_FA NULL
#define OPTION_VAL_2048_FA NULL
#define OPTION_VAL_3072_FA NULL
#define OPTION_VAL_4096_FA NULL
#define OPTION_VAL_6144_FA NULL
#define OPTION_VAL_8192_FA NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_FA NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_FA NULL
#define OPTION_VAL_CROSS_FA NULL
#define OPTION_VAL_CIRCLE_FA NULL
#define SHADPS4_NETWORK_LABEL_FA NULL
#define SHADPS4_NETWORK_INFO_0_FA NULL
#define SHADPS4_PKG_CONTENT_LABEL_FA NULL
#define SHADPS4_PKG_CONTENT_INFO_0_FA NULL
#define OPTION_VAL_RUN_FA NULL
#define OPTION_VAL_INSTALL_FA NULL
#define SHADPS4_CONTROLLERS_LABEL_FA NULL
#define SHADPS4_CONTROLLERS_INFO_0_FA NULL
#define SHADPS4_SHOW_SPLASH_LABEL_FA NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_FA NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_FA NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_FA NULL
#define OPTION_VAL_DEFAULT_FA NULL
#define OPTION_VAL_320X180_FA NULL
#define OPTION_VAL_480X270_FA NULL
#define OPTION_VAL_640X360_FA NULL
#define OPTION_VAL_800X450_FA NULL
#define OPTION_VAL_960X540_FA NULL
#define OPTION_VAL_1280X720_FA NULL
#define OPTION_VAL_1920X1080_FA NULL
#define OPTION_VAL_2560X1440_FA NULL
#define OPTION_VAL_3840X2160_FA NULL
#define SHADPS4_FSR_LABEL_FA NULL
#define SHADPS4_FSR_INFO_0_FA NULL
#define SHADPS4_RCAS_LABEL_FA NULL
#define SHADPS4_RCAS_INFO_0_FA NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_FA NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_FA NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_FA NULL
#define OPTION_VAL_125_FA NULL
#define OPTION_VAL_250_FA NULL
#define OPTION_VAL_375_FA NULL
#define OPTION_VAL_500_FA NULL
#define OPTION_VAL_750_FA NULL
#define OPTION_VAL_1000_FA NULL
#define OPTION_VAL_1500_FA NULL
#define OPTION_VAL_2000_FA NULL
#define OPTION_VAL_3000_FA NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_FA NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_FA NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_FA NULL
#define OPTION_VAL_60_FA "۶۰ هرتز"
#define OPTION_VAL_90_FA NULL
#define OPTION_VAL_120_FA NULL
#define OPTION_VAL_144_FA NULL
#define OPTION_VAL_240_FA NULL
#define SHADPS4_READBACKS_LABEL_FA NULL
#define SHADPS4_READBACKS_INFO_0_FA NULL
#define OPTION_VAL_RELAXED_FA NULL
#define OPTION_VAL_PRECISE_FA NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_FA NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_FA NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_FA NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_FA NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_FA NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_FA NULL
#define SHADPS4_EXACT_FLAGS_LABEL_FA NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_FA NULL
#define SHADPS4_GPU_FRAMES_LABEL_FA NULL
#define SHADPS4_GPU_FRAMES_INFO_0_FA NULL
#define SHADPS4_SHADER_CACHE_LABEL_FA NULL
#define SHADPS4_SHADER_CACHE_INFO_0_FA NULL
#define SHADPS4_SHOW_FPS_LABEL_FA NULL
#define SHADPS4_SHOW_FPS_INFO_0_FA NULL
#define SHADPS4_VOLUME_LABEL_FA "حجم صدا"
#define SHADPS4_VOLUME_INFO_0_FA NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_FA NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_FA NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_FA NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_FA NULL
#define OPTION_VAL_40_FA NULL
#define OPTION_VAL_50_FA NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_FA NULL
#define OPTION_VAL_70_FA NULL
#define OPTION_VAL_80_FA NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_FA NULL
#define OPTION_VAL_100_FA NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_FA NULL
#define OPTION_VAL_150_FA NULL
#define OPTION_VAL_200_FA NULL
#define OPTION_VAL_300_FA NULL
#define OPTION_VAL_400_FA NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_FA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_FA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_FA NULL
#define SHADPS4_TROPHY_POSITION_LABEL_FA NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_FA NULL
#define OPTION_VAL_LEFT_FA NULL
#define OPTION_VAL_RIGHT_FA NULL
#define OPTION_VAL_TOP_FA NULL
#define OPTION_VAL_BOTTOM_FA NULL
#define SHADPS4_TROPHY_DURATION_LABEL_FA NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_FA NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_FA NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_FA NULL
#define SHADPS4_LOG_INFO_0_FA NULL
#define SHADPS4_LOG_SEPARATE_LABEL_FA NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_FA NULL
#define SHADPS4_LOG_SYNC_LABEL_FA NULL
#define SHADPS4_LOG_SYNC_INFO_0_FA NULL

struct retro_core_option_v2_category option_cats_fa[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_FA,
        CATEGORY_SYSTEM_INFO_0_FA
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_FA,
        CATEGORY_VIDEO_INFO_0_FA
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_FA,
        CATEGORY_AUDIO_INFO_0_FA
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_FA,
        CATEGORY_TROPHIES_INFO_0_FA
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_FA,
        CATEGORY_LOGGING_INFO_0_FA
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_fa[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_FA,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_FA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_FA,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_FA,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_FA },
            { "18", OPTION_VAL_18_FA },
            { "21", OPTION_VAL_21_FA },
            { "23", OPTION_VAL_23_FA },
            { "14", OPTION_VAL_14_FA },
            { "6", OPTION_VAL_6_FA },
            { "12", OPTION_VAL_12_FA },
            { "22", OPTION_VAL_22_FA },
            { "2", OPTION_VAL_2_FA },
            { "4", OPTION_VAL_4_FA },
            { "25", OPTION_VAL_25_FA },
            { "24", OPTION_VAL_24_FA },
            { "29", OPTION_VAL_29_FA },
            { "5", OPTION_VAL_5_FA },
            { "0", OPTION_VAL_0_FA },
            { "9", OPTION_VAL_9_FA },
            { "15", OPTION_VAL_15_FA },
            { "16", OPTION_VAL_16_FA },
            { "17", OPTION_VAL_17_FA },
            { "7", OPTION_VAL_7_FA },
            { "26", OPTION_VAL_26_FA },
            { "8", OPTION_VAL_8_FA },
            { "11", OPTION_VAL_11_FA },
            { "20", OPTION_VAL_20_FA },
            { "3", OPTION_VAL_3_FA },
            { "13", OPTION_VAL_13_FA },
            { "27", OPTION_VAL_27_FA },
            { "10", OPTION_VAL_10_FA },
            { "19", OPTION_VAL_19_FA },
            { "30", OPTION_VAL_30_FA },
            { "28", OPTION_VAL_28_FA },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_FA,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_FA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_FA,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_FA,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_FA },
            { "512", OPTION_VAL_512_FA },
            { "1024", OPTION_VAL_1024_FA },
            { "2048", OPTION_VAL_2048_FA },
            { "3072", OPTION_VAL_3072_FA },
            { "4096", OPTION_VAL_4096_FA },
            { "6144", OPTION_VAL_6144_FA },
            { "8192", OPTION_VAL_8192_FA },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_FA,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_FA,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_FA },
            { "circle", OPTION_VAL_CIRCLE_FA },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_FA,
        NULL,
        SHADPS4_NETWORK_INFO_0_FA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_FA,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_FA,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_FA },
            { "install", OPTION_VAL_INSTALL_FA },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_FA,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_FA,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_FA,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_FA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_FA,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_FA,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_FA },
            { "320x180",   OPTION_VAL_320X180_FA },
            { "480x270",   OPTION_VAL_480X270_FA },
            { "640x360",   OPTION_VAL_640X360_FA },
            { "800x450",   OPTION_VAL_800X450_FA },
            { "960x540",   OPTION_VAL_960X540_FA },
            { "1280x720",  OPTION_VAL_1280X720_FA },
            { "1920x1080", OPTION_VAL_1920X1080_FA },
            { "2560x1440", OPTION_VAL_2560X1440_FA },
            { "3840x2160", OPTION_VAL_3840X2160_FA },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_FA,
        NULL,
        SHADPS4_FSR_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_FA,
        NULL,
        SHADPS4_RCAS_INFO_0_FA,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_FA,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_FA,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_FA },
            { "125", OPTION_VAL_125_FA },
            { "250", OPTION_VAL_250_FA },
            { "375", OPTION_VAL_375_FA },
            { "500", OPTION_VAL_500_FA },
            { "750", OPTION_VAL_750_FA },
            { "1000", OPTION_VAL_1000_FA },
            { "1500", OPTION_VAL_1500_FA },
            { "2000", OPTION_VAL_2000_FA },
            { "3000", OPTION_VAL_3000_FA },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_FA,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_FA,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_FA },
            { "60",  OPTION_VAL_60_FA },
            { "90",  OPTION_VAL_90_FA },
            { "120", OPTION_VAL_120_FA },
            { "144", OPTION_VAL_144_FA },
            { "240", OPTION_VAL_240_FA },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_FA,
        NULL,
        SHADPS4_READBACKS_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_FA },
            { "precise",  OPTION_VAL_PRECISE_FA },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_FA,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_FA,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_FA,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_FA,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_FA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_FA,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_FA,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_FA,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_FA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_FA,
        NULL,
        SHADPS4_VOLUME_INFO_0_FA,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_FA },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_FA },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_FA },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_FA },
            { "40",  OPTION_VAL_40_FA },
            { "50",  OPTION_VAL_50_FA },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_FA },
            { "70",  OPTION_VAL_70_FA },
            { "80",  OPTION_VAL_80_FA },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_FA },
            { "100", OPTION_VAL_100_FA },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_FA },
            { "150", OPTION_VAL_150_FA },
            { "200", OPTION_VAL_200_FA },
            { "300", OPTION_VAL_300_FA },
            { "400", OPTION_VAL_400_FA },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_FA },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_FA,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_FA,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_FA,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_FA,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_FA },
            { "right", OPTION_VAL_RIGHT_FA },
            { "top", OPTION_VAL_TOP_FA },
            { "bottom", OPTION_VAL_BOTTOM_FA },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_FA,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_FA,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_FA },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_FA },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_FA },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_FA },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_FA },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_FA },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_FA },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_FA },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_FA },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_FA },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_FA,
        NULL,
        SHADPS4_LOG_INFO_0_FA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_FA,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_FA,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_FA,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_FA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_fa = {
   option_cats_fa,
   option_defs_fa
};

/* RETRO_LANGUAGE_FI */

#define CATEGORY_SYSTEM_LABEL_FI "Järjestelmä"
#define CATEGORY_SYSTEM_INFO_0_FI NULL
#define CATEGORY_VIDEO_LABEL_FI NULL
#define CATEGORY_VIDEO_INFO_0_FI NULL
#define CATEGORY_AUDIO_LABEL_FI "Ääni"
#define CATEGORY_AUDIO_INFO_0_FI NULL
#define CATEGORY_TROPHIES_LABEL_FI NULL
#define CATEGORY_TROPHIES_INFO_0_FI NULL
#define CATEGORY_LOGGING_LABEL_FI "Lokiin kirjaus"
#define CATEGORY_LOGGING_INFO_0_FI NULL
#define SHADPS4_NEO_MODE_LABEL_FI NULL
#define SHADPS4_NEO_MODE_INFO_0_FI NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_FI NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_FI NULL
#define OPTION_VAL_1_FI NULL
#define OPTION_VAL_18_FI NULL
#define OPTION_VAL_21_FI NULL
#define OPTION_VAL_23_FI NULL
#define OPTION_VAL_14_FI NULL
#define OPTION_VAL_6_FI NULL
#define OPTION_VAL_12_FI NULL
#define OPTION_VAL_22_FI NULL
#define OPTION_VAL_2_FI NULL
#define OPTION_VAL_4_FI NULL
#define OPTION_VAL_25_FI NULL
#define OPTION_VAL_24_FI NULL
#define OPTION_VAL_29_FI NULL
#define OPTION_VAL_5_FI NULL
#define OPTION_VAL_0_FI NULL
#define OPTION_VAL_9_FI NULL
#define OPTION_VAL_15_FI NULL
#define OPTION_VAL_16_FI NULL
#define OPTION_VAL_17_FI NULL
#define OPTION_VAL_7_FI NULL
#define OPTION_VAL_26_FI NULL
#define OPTION_VAL_8_FI NULL
#define OPTION_VAL_11_FI NULL
#define OPTION_VAL_20_FI NULL
#define OPTION_VAL_3_FI NULL
#define OPTION_VAL_13_FI NULL
#define OPTION_VAL_27_FI NULL
#define OPTION_VAL_10_FI NULL
#define OPTION_VAL_19_FI NULL
#define OPTION_VAL_30_FI NULL
#define OPTION_VAL_28_FI NULL
#define SHADPS4_DEV_KIT_LABEL_FI NULL
#define SHADPS4_DEV_KIT_INFO_0_FI NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_FI NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_FI NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_FI "Ei mitään"
#define OPTION_VAL_512_FI "512 Mt"
#define OPTION_VAL_1024_FI "1 Gt"
#define OPTION_VAL_2048_FI "2 Gt"
#define OPTION_VAL_3072_FI "3 Gt"
#define OPTION_VAL_4096_FI "4 Gt"
#define OPTION_VAL_6144_FI "6 Gt"
#define OPTION_VAL_8192_FI "8 Gt"
#define SHADPS4_CONFIRM_BUTTON_LABEL_FI NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_FI NULL
#define OPTION_VAL_CROSS_FI "Risti"
#define OPTION_VAL_CIRCLE_FI NULL
#define SHADPS4_NETWORK_LABEL_FI NULL
#define SHADPS4_NETWORK_INFO_0_FI NULL
#define SHADPS4_PKG_CONTENT_LABEL_FI NULL
#define SHADPS4_PKG_CONTENT_INFO_0_FI NULL
#define OPTION_VAL_RUN_FI NULL
#define OPTION_VAL_INSTALL_FI NULL
#define SHADPS4_CONTROLLERS_LABEL_FI NULL
#define SHADPS4_CONTROLLERS_INFO_0_FI NULL
#define SHADPS4_SHOW_SPLASH_LABEL_FI NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_FI NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_FI NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_FI NULL
#define OPTION_VAL_DEFAULT_FI NULL
#define OPTION_VAL_320X180_FI NULL
#define OPTION_VAL_480X270_FI NULL
#define OPTION_VAL_640X360_FI NULL
#define OPTION_VAL_800X450_FI NULL
#define OPTION_VAL_960X540_FI NULL
#define OPTION_VAL_1280X720_FI NULL
#define OPTION_VAL_1920X1080_FI NULL
#define OPTION_VAL_2560X1440_FI NULL
#define OPTION_VAL_3840X2160_FI NULL
#define SHADPS4_FSR_LABEL_FI NULL
#define SHADPS4_FSR_INFO_0_FI NULL
#define SHADPS4_RCAS_LABEL_FI NULL
#define SHADPS4_RCAS_INFO_0_FI NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_FI NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_FI NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_FI NULL
#define OPTION_VAL_125_FI NULL
#define OPTION_VAL_250_FI NULL
#define OPTION_VAL_375_FI NULL
#define OPTION_VAL_500_FI NULL
#define OPTION_VAL_750_FI NULL
#define OPTION_VAL_1000_FI NULL
#define OPTION_VAL_1500_FI NULL
#define OPTION_VAL_2000_FI NULL
#define OPTION_VAL_3000_FI NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_FI NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_FI NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_FI NULL
#define OPTION_VAL_60_FI NULL
#define OPTION_VAL_90_FI NULL
#define OPTION_VAL_120_FI NULL
#define OPTION_VAL_144_FI NULL
#define OPTION_VAL_240_FI NULL
#define SHADPS4_READBACKS_LABEL_FI NULL
#define SHADPS4_READBACKS_INFO_0_FI NULL
#define OPTION_VAL_RELAXED_FI NULL
#define OPTION_VAL_PRECISE_FI NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_FI NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_FI NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_FI NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_FI NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_FI NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_FI NULL
#define SHADPS4_EXACT_FLAGS_LABEL_FI NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_FI NULL
#define SHADPS4_GPU_FRAMES_LABEL_FI NULL
#define SHADPS4_GPU_FRAMES_INFO_0_FI NULL
#define SHADPS4_SHADER_CACHE_LABEL_FI NULL
#define SHADPS4_SHADER_CACHE_INFO_0_FI NULL
#define SHADPS4_SHOW_FPS_LABEL_FI NULL
#define SHADPS4_SHOW_FPS_INFO_0_FI NULL
#define SHADPS4_VOLUME_LABEL_FI "Äänenvoimakkuus"
#define SHADPS4_VOLUME_INFO_0_FI NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_FI NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_FI NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_FI "20 %"
#define OPTION_VAL_30_SHADPS4_VOLUME_FI "30 %"
#define OPTION_VAL_40_FI "40 %"
#define OPTION_VAL_50_FI "50 %"
#define OPTION_VAL_60_SHADPS4_VOLUME_FI "60 %"
#define OPTION_VAL_70_FI "70 %"
#define OPTION_VAL_80_FI "80 %"
#define OPTION_VAL_90_SHADPS4_VOLUME_FI "90 %"
#define OPTION_VAL_100_FI "100 %"
#define OPTION_VAL_125_SHADPS4_VOLUME_FI "125 %"
#define OPTION_VAL_150_FI "150 %"
#define OPTION_VAL_200_FI "200 %"
#define OPTION_VAL_300_FI "300 %"
#define OPTION_VAL_400_FI "400 %"
#define OPTION_VAL_500_SHADPS4_VOLUME_FI "500 %"
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_FI NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_FI NULL
#define SHADPS4_TROPHY_POSITION_LABEL_FI NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_FI NULL
#define OPTION_VAL_LEFT_FI NULL
#define OPTION_VAL_RIGHT_FI NULL
#define OPTION_VAL_TOP_FI "Yläreuna"
#define OPTION_VAL_BOTTOM_FI NULL
#define SHADPS4_TROPHY_DURATION_LABEL_FI NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_FI NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_FI NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_FI NULL
#define SHADPS4_LOG_INFO_0_FI NULL
#define SHADPS4_LOG_SEPARATE_LABEL_FI NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_FI NULL
#define SHADPS4_LOG_SYNC_LABEL_FI NULL
#define SHADPS4_LOG_SYNC_INFO_0_FI NULL

struct retro_core_option_v2_category option_cats_fi[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_FI,
        CATEGORY_SYSTEM_INFO_0_FI
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_FI,
        CATEGORY_VIDEO_INFO_0_FI
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_FI,
        CATEGORY_AUDIO_INFO_0_FI
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_FI,
        CATEGORY_TROPHIES_INFO_0_FI
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_FI,
        CATEGORY_LOGGING_INFO_0_FI
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_fi[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_FI,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_FI,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_FI,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_FI,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_FI },
            { "18", OPTION_VAL_18_FI },
            { "21", OPTION_VAL_21_FI },
            { "23", OPTION_VAL_23_FI },
            { "14", OPTION_VAL_14_FI },
            { "6", OPTION_VAL_6_FI },
            { "12", OPTION_VAL_12_FI },
            { "22", OPTION_VAL_22_FI },
            { "2", OPTION_VAL_2_FI },
            { "4", OPTION_VAL_4_FI },
            { "25", OPTION_VAL_25_FI },
            { "24", OPTION_VAL_24_FI },
            { "29", OPTION_VAL_29_FI },
            { "5", OPTION_VAL_5_FI },
            { "0", OPTION_VAL_0_FI },
            { "9", OPTION_VAL_9_FI },
            { "15", OPTION_VAL_15_FI },
            { "16", OPTION_VAL_16_FI },
            { "17", OPTION_VAL_17_FI },
            { "7", OPTION_VAL_7_FI },
            { "26", OPTION_VAL_26_FI },
            { "8", OPTION_VAL_8_FI },
            { "11", OPTION_VAL_11_FI },
            { "20", OPTION_VAL_20_FI },
            { "3", OPTION_VAL_3_FI },
            { "13", OPTION_VAL_13_FI },
            { "27", OPTION_VAL_27_FI },
            { "10", OPTION_VAL_10_FI },
            { "19", OPTION_VAL_19_FI },
            { "30", OPTION_VAL_30_FI },
            { "28", OPTION_VAL_28_FI },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_FI,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_FI,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_FI,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_FI,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_FI },
            { "512", OPTION_VAL_512_FI },
            { "1024", OPTION_VAL_1024_FI },
            { "2048", OPTION_VAL_2048_FI },
            { "3072", OPTION_VAL_3072_FI },
            { "4096", OPTION_VAL_4096_FI },
            { "6144", OPTION_VAL_6144_FI },
            { "8192", OPTION_VAL_8192_FI },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_FI,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_FI,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_FI },
            { "circle", OPTION_VAL_CIRCLE_FI },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_FI,
        NULL,
        SHADPS4_NETWORK_INFO_0_FI,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_FI,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_FI,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_FI },
            { "install", OPTION_VAL_INSTALL_FI },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_FI,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_FI,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_FI,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_FI,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_FI,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_FI,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_FI },
            { "320x180",   OPTION_VAL_320X180_FI },
            { "480x270",   OPTION_VAL_480X270_FI },
            { "640x360",   OPTION_VAL_640X360_FI },
            { "800x450",   OPTION_VAL_800X450_FI },
            { "960x540",   OPTION_VAL_960X540_FI },
            { "1280x720",  OPTION_VAL_1280X720_FI },
            { "1920x1080", OPTION_VAL_1920X1080_FI },
            { "2560x1440", OPTION_VAL_2560X1440_FI },
            { "3840x2160", OPTION_VAL_3840X2160_FI },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_FI,
        NULL,
        SHADPS4_FSR_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_FI,
        NULL,
        SHADPS4_RCAS_INFO_0_FI,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_FI,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_FI,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_FI },
            { "125", OPTION_VAL_125_FI },
            { "250", OPTION_VAL_250_FI },
            { "375", OPTION_VAL_375_FI },
            { "500", OPTION_VAL_500_FI },
            { "750", OPTION_VAL_750_FI },
            { "1000", OPTION_VAL_1000_FI },
            { "1500", OPTION_VAL_1500_FI },
            { "2000", OPTION_VAL_2000_FI },
            { "3000", OPTION_VAL_3000_FI },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_FI,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_FI,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_FI },
            { "60",  OPTION_VAL_60_FI },
            { "90",  OPTION_VAL_90_FI },
            { "120", OPTION_VAL_120_FI },
            { "144", OPTION_VAL_144_FI },
            { "240", OPTION_VAL_240_FI },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_FI,
        NULL,
        SHADPS4_READBACKS_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_FI },
            { "precise",  OPTION_VAL_PRECISE_FI },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_FI,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_FI,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_FI,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_FI,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_FI,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_FI,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_FI,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_FI,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_FI,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_FI,
        NULL,
        SHADPS4_VOLUME_INFO_0_FI,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_FI },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_FI },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_FI },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_FI },
            { "40",  OPTION_VAL_40_FI },
            { "50",  OPTION_VAL_50_FI },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_FI },
            { "70",  OPTION_VAL_70_FI },
            { "80",  OPTION_VAL_80_FI },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_FI },
            { "100", OPTION_VAL_100_FI },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_FI },
            { "150", OPTION_VAL_150_FI },
            { "200", OPTION_VAL_200_FI },
            { "300", OPTION_VAL_300_FI },
            { "400", OPTION_VAL_400_FI },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_FI },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_FI,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_FI,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_FI,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_FI,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_FI },
            { "right", OPTION_VAL_RIGHT_FI },
            { "top", OPTION_VAL_TOP_FI },
            { "bottom", OPTION_VAL_BOTTOM_FI },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_FI,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_FI,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_FI },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_FI },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_FI },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_FI },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_FI },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_FI },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_FI },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_FI },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_FI },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_FI },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_FI,
        NULL,
        SHADPS4_LOG_INFO_0_FI,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_FI,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_FI,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_FI,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_FI,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_fi = {
   option_cats_fi,
   option_defs_fi
};

/* RETRO_LANGUAGE_FR */

#define CATEGORY_SYSTEM_LABEL_FR "Système"
#define CATEGORY_SYSTEM_INFO_0_FR NULL
#define CATEGORY_VIDEO_LABEL_FR "Vidéo"
#define CATEGORY_VIDEO_INFO_0_FR NULL
#define CATEGORY_AUDIO_LABEL_FR "Audio "
#define CATEGORY_AUDIO_INFO_0_FR NULL
#define CATEGORY_TROPHIES_LABEL_FR NULL
#define CATEGORY_TROPHIES_INFO_0_FR NULL
#define CATEGORY_LOGGING_LABEL_FR "Journalisation"
#define CATEGORY_LOGGING_INFO_0_FR NULL
#define SHADPS4_NEO_MODE_LABEL_FR NULL
#define SHADPS4_NEO_MODE_INFO_0_FR NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_FR NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_FR NULL
#define OPTION_VAL_1_FR NULL
#define OPTION_VAL_18_FR NULL
#define OPTION_VAL_21_FR NULL
#define OPTION_VAL_23_FR NULL
#define OPTION_VAL_14_FR NULL
#define OPTION_VAL_6_FR "Néerlandais"
#define OPTION_VAL_12_FR NULL
#define OPTION_VAL_22_FR NULL
#define OPTION_VAL_2_FR NULL
#define OPTION_VAL_4_FR "Allemand"
#define OPTION_VAL_25_FR NULL
#define OPTION_VAL_24_FR NULL
#define OPTION_VAL_29_FR NULL
#define OPTION_VAL_5_FR "Italien"
#define OPTION_VAL_0_FR "Japonais"
#define OPTION_VAL_9_FR "Coréen"
#define OPTION_VAL_15_FR NULL
#define OPTION_VAL_16_FR NULL
#define OPTION_VAL_17_FR NULL
#define OPTION_VAL_7_FR NULL
#define OPTION_VAL_26_FR NULL
#define OPTION_VAL_8_FR "Russe"
#define OPTION_VAL_11_FR NULL
#define OPTION_VAL_20_FR NULL
#define OPTION_VAL_3_FR NULL
#define OPTION_VAL_13_FR NULL
#define OPTION_VAL_27_FR NULL
#define OPTION_VAL_10_FR NULL
#define OPTION_VAL_19_FR NULL
#define OPTION_VAL_30_FR NULL
#define OPTION_VAL_28_FR NULL
#define SHADPS4_DEV_KIT_LABEL_FR NULL
#define SHADPS4_DEV_KIT_INFO_0_FR NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_FR NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_FR NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_FR "Ne pas partager"
#define OPTION_VAL_512_FR "512 Mo"
#define OPTION_VAL_1024_FR "1 Go"
#define OPTION_VAL_2048_FR "2 Go"
#define OPTION_VAL_3072_FR "3 Go"
#define OPTION_VAL_4096_FR "4 Go"
#define OPTION_VAL_6144_FR "6 Go"
#define OPTION_VAL_8192_FR "8 Go"
#define SHADPS4_CONFIRM_BUTTON_LABEL_FR NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_FR NULL
#define OPTION_VAL_CROSS_FR "Croix"
#define OPTION_VAL_CIRCLE_FR NULL
#define SHADPS4_NETWORK_LABEL_FR NULL
#define SHADPS4_NETWORK_INFO_0_FR NULL
#define SHADPS4_PKG_CONTENT_LABEL_FR NULL
#define SHADPS4_PKG_CONTENT_INFO_0_FR NULL
#define OPTION_VAL_RUN_FR NULL
#define OPTION_VAL_INSTALL_FR NULL
#define SHADPS4_CONTROLLERS_LABEL_FR NULL
#define SHADPS4_CONTROLLERS_INFO_0_FR NULL
#define SHADPS4_SHOW_SPLASH_LABEL_FR NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_FR NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_FR "Résolution"
#define SHADPS4_GAME_RESOLUTION_INFO_0_FR NULL
#define OPTION_VAL_DEFAULT_FR NULL
#define OPTION_VAL_320X180_FR NULL
#define OPTION_VAL_480X270_FR NULL
#define OPTION_VAL_640X360_FR NULL
#define OPTION_VAL_800X450_FR NULL
#define OPTION_VAL_960X540_FR NULL
#define OPTION_VAL_1280X720_FR NULL
#define OPTION_VAL_1920X1080_FR NULL
#define OPTION_VAL_2560X1440_FR NULL
#define OPTION_VAL_3840X2160_FR NULL
#define SHADPS4_FSR_LABEL_FR NULL
#define SHADPS4_FSR_INFO_0_FR NULL
#define SHADPS4_RCAS_LABEL_FR NULL
#define SHADPS4_RCAS_INFO_0_FR NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_FR NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_FR NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_FR NULL
#define OPTION_VAL_125_FR "0,125"
#define OPTION_VAL_250_FR "0,250"
#define OPTION_VAL_375_FR "0,375"
#define OPTION_VAL_500_FR "0,500"
#define OPTION_VAL_750_FR "0,750"
#define OPTION_VAL_1000_FR "1,000"
#define OPTION_VAL_1500_FR NULL
#define OPTION_VAL_2000_FR NULL
#define OPTION_VAL_3000_FR NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_FR "Fréquence de rafraîchissement vertical"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_FR NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_FR NULL
#define OPTION_VAL_60_FR NULL
#define OPTION_VAL_90_FR NULL
#define OPTION_VAL_120_FR NULL
#define OPTION_VAL_144_FR NULL
#define OPTION_VAL_240_FR NULL
#define SHADPS4_READBACKS_LABEL_FR NULL
#define SHADPS4_READBACKS_INFO_0_FR NULL
#define OPTION_VAL_RELAXED_FR "Assouplie"
#define OPTION_VAL_PRECISE_FR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_FR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_FR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_FR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_FR NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_FR NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_FR NULL
#define SHADPS4_EXACT_FLAGS_LABEL_FR NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_FR NULL
#define SHADPS4_GPU_FRAMES_LABEL_FR NULL
#define SHADPS4_GPU_FRAMES_INFO_0_FR NULL
#define SHADPS4_SHADER_CACHE_LABEL_FR NULL
#define SHADPS4_SHADER_CACHE_INFO_0_FR NULL
#define SHADPS4_SHOW_FPS_LABEL_FR NULL
#define SHADPS4_SHOW_FPS_INFO_0_FR NULL
#define SHADPS4_VOLUME_LABEL_FR NULL
#define SHADPS4_VOLUME_INFO_0_FR NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_FR NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_FR NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_FR "20 %"
#define OPTION_VAL_30_SHADPS4_VOLUME_FR "30 %"
#define OPTION_VAL_40_FR "40 %"
#define OPTION_VAL_50_FR "50 %"
#define OPTION_VAL_60_SHADPS4_VOLUME_FR "60 %"
#define OPTION_VAL_70_FR "70 %"
#define OPTION_VAL_80_FR "80 %"
#define OPTION_VAL_90_SHADPS4_VOLUME_FR "90 %"
#define OPTION_VAL_100_FR "100 %"
#define OPTION_VAL_125_SHADPS4_VOLUME_FR "125 %"
#define OPTION_VAL_150_FR "150 %"
#define OPTION_VAL_200_FR "200 %"
#define OPTION_VAL_300_FR "300 %"
#define OPTION_VAL_400_FR "400 %"
#define OPTION_VAL_500_SHADPS4_VOLUME_FR "500 %"
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_FR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_FR NULL
#define SHADPS4_TROPHY_POSITION_LABEL_FR NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_FR NULL
#define OPTION_VAL_LEFT_FR NULL
#define OPTION_VAL_RIGHT_FR NULL
#define OPTION_VAL_TOP_FR "Haut"
#define OPTION_VAL_BOTTOM_FR "Bas"
#define SHADPS4_TROPHY_DURATION_LABEL_FR NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_FR NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_FR NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_FR NULL
#define SHADPS4_LOG_INFO_0_FR NULL
#define SHADPS4_LOG_SEPARATE_LABEL_FR NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_FR NULL
#define SHADPS4_LOG_SYNC_LABEL_FR NULL
#define SHADPS4_LOG_SYNC_INFO_0_FR NULL

struct retro_core_option_v2_category option_cats_fr[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_FR,
        CATEGORY_SYSTEM_INFO_0_FR
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_FR,
        CATEGORY_VIDEO_INFO_0_FR
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_FR,
        CATEGORY_AUDIO_INFO_0_FR
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_FR,
        CATEGORY_TROPHIES_INFO_0_FR
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_FR,
        CATEGORY_LOGGING_INFO_0_FR
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_fr[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_FR,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_FR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_FR,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_FR,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_FR },
            { "18", OPTION_VAL_18_FR },
            { "21", OPTION_VAL_21_FR },
            { "23", OPTION_VAL_23_FR },
            { "14", OPTION_VAL_14_FR },
            { "6", OPTION_VAL_6_FR },
            { "12", OPTION_VAL_12_FR },
            { "22", OPTION_VAL_22_FR },
            { "2", OPTION_VAL_2_FR },
            { "4", OPTION_VAL_4_FR },
            { "25", OPTION_VAL_25_FR },
            { "24", OPTION_VAL_24_FR },
            { "29", OPTION_VAL_29_FR },
            { "5", OPTION_VAL_5_FR },
            { "0", OPTION_VAL_0_FR },
            { "9", OPTION_VAL_9_FR },
            { "15", OPTION_VAL_15_FR },
            { "16", OPTION_VAL_16_FR },
            { "17", OPTION_VAL_17_FR },
            { "7", OPTION_VAL_7_FR },
            { "26", OPTION_VAL_26_FR },
            { "8", OPTION_VAL_8_FR },
            { "11", OPTION_VAL_11_FR },
            { "20", OPTION_VAL_20_FR },
            { "3", OPTION_VAL_3_FR },
            { "13", OPTION_VAL_13_FR },
            { "27", OPTION_VAL_27_FR },
            { "10", OPTION_VAL_10_FR },
            { "19", OPTION_VAL_19_FR },
            { "30", OPTION_VAL_30_FR },
            { "28", OPTION_VAL_28_FR },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_FR,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_FR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_FR,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_FR,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_FR },
            { "512", OPTION_VAL_512_FR },
            { "1024", OPTION_VAL_1024_FR },
            { "2048", OPTION_VAL_2048_FR },
            { "3072", OPTION_VAL_3072_FR },
            { "4096", OPTION_VAL_4096_FR },
            { "6144", OPTION_VAL_6144_FR },
            { "8192", OPTION_VAL_8192_FR },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_FR,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_FR,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_FR },
            { "circle", OPTION_VAL_CIRCLE_FR },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_FR,
        NULL,
        SHADPS4_NETWORK_INFO_0_FR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_FR,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_FR,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_FR },
            { "install", OPTION_VAL_INSTALL_FR },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_FR,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_FR,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_FR,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_FR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_FR,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_FR,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_FR },
            { "320x180",   OPTION_VAL_320X180_FR },
            { "480x270",   OPTION_VAL_480X270_FR },
            { "640x360",   OPTION_VAL_640X360_FR },
            { "800x450",   OPTION_VAL_800X450_FR },
            { "960x540",   OPTION_VAL_960X540_FR },
            { "1280x720",  OPTION_VAL_1280X720_FR },
            { "1920x1080", OPTION_VAL_1920X1080_FR },
            { "2560x1440", OPTION_VAL_2560X1440_FR },
            { "3840x2160", OPTION_VAL_3840X2160_FR },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_FR,
        NULL,
        SHADPS4_FSR_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_FR,
        NULL,
        SHADPS4_RCAS_INFO_0_FR,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_FR,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_FR,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_FR },
            { "125", OPTION_VAL_125_FR },
            { "250", OPTION_VAL_250_FR },
            { "375", OPTION_VAL_375_FR },
            { "500", OPTION_VAL_500_FR },
            { "750", OPTION_VAL_750_FR },
            { "1000", OPTION_VAL_1000_FR },
            { "1500", OPTION_VAL_1500_FR },
            { "2000", OPTION_VAL_2000_FR },
            { "3000", OPTION_VAL_3000_FR },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_FR,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_FR,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_FR },
            { "60",  OPTION_VAL_60_FR },
            { "90",  OPTION_VAL_90_FR },
            { "120", OPTION_VAL_120_FR },
            { "144", OPTION_VAL_144_FR },
            { "240", OPTION_VAL_240_FR },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_FR,
        NULL,
        SHADPS4_READBACKS_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_FR },
            { "precise",  OPTION_VAL_PRECISE_FR },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_FR,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_FR,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_FR,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_FR,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_FR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_FR,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_FR,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_FR,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_FR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_FR,
        NULL,
        SHADPS4_VOLUME_INFO_0_FR,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_FR },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_FR },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_FR },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_FR },
            { "40",  OPTION_VAL_40_FR },
            { "50",  OPTION_VAL_50_FR },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_FR },
            { "70",  OPTION_VAL_70_FR },
            { "80",  OPTION_VAL_80_FR },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_FR },
            { "100", OPTION_VAL_100_FR },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_FR },
            { "150", OPTION_VAL_150_FR },
            { "200", OPTION_VAL_200_FR },
            { "300", OPTION_VAL_300_FR },
            { "400", OPTION_VAL_400_FR },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_FR },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_FR,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_FR,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_FR,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_FR,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_FR },
            { "right", OPTION_VAL_RIGHT_FR },
            { "top", OPTION_VAL_TOP_FR },
            { "bottom", OPTION_VAL_BOTTOM_FR },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_FR,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_FR,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_FR },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_FR },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_FR },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_FR },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_FR },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_FR },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_FR },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_FR },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_FR },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_FR },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_FR,
        NULL,
        SHADPS4_LOG_INFO_0_FR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_FR,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_FR,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_FR,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_FR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_fr = {
   option_cats_fr,
   option_defs_fr
};

/* RETRO_LANGUAGE_GA */

#define CATEGORY_SYSTEM_LABEL_GA "Córas"
#define CATEGORY_SYSTEM_INFO_0_GA "Socruithe an chonsóil insamhailte."
#define CATEGORY_VIDEO_LABEL_GA "Físeán"
#define CATEGORY_VIDEO_INFO_0_GA "Socruithe an phictiúir: a mhéid, uasghrádú scála agus uainiú na bhfrámaí."
#define CATEGORY_AUDIO_LABEL_GA "Fuaim"
#define CATEGORY_AUDIO_INFO_0_GA "Socruithe fuaime."
#define CATEGORY_TROPHIES_LABEL_GA "Trófaithe"
#define CATEGORY_TROPHIES_INFO_0_GA "Socruithe do na fógraí trófaithe."
#define CATEGORY_LOGGING_LABEL_GA "Logáil"
#define CATEGORY_LOGGING_INFO_0_GA "Socruithe loga an insamhlóra."
#define SHADPS4_NEO_MODE_LABEL_GA "Mód PS4 Pro"
#define SHADPS4_NEO_MODE_INFO_0_GA "Ritheann sé an cluiche mar atá ar PS4 Pro. D’fhéadfadh cluichí a bhfuil tacaíocht Pro acu rindreáil ag taifeach nó ráta fráma níos airde; bíonn roinnt cluichí níos lú cobhsaí leis."
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_GA "Teanga an Chonsóil"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_GA "An teanga chórais a thuairiscíonn an consól don chluiche. Úsáideann cluichí a thacaíonn leis an teanga sin í dá gcuid téacsanna agus guthanna."
#define OPTION_VAL_1_GA "Béarla (Stáit Aontaithe)"
#define OPTION_VAL_18_GA "Béarla (An Ríocht Aontaithe)"
#define OPTION_VAL_21_GA "Araibis"
#define OPTION_VAL_23_GA "Seiceach"
#define OPTION_VAL_14_GA "Danmhairgis"
#define OPTION_VAL_6_GA "Ollannais"
#define OPTION_VAL_12_GA "Fionlainnis"
#define OPTION_VAL_22_GA "Fraincis (Ceanada)"
#define OPTION_VAL_2_GA "Fraincis (an Fhrainc)"
#define OPTION_VAL_4_GA "Gearmáinis"
#define OPTION_VAL_25_GA "Gréigis"
#define OPTION_VAL_24_GA "Ungáiris"
#define OPTION_VAL_29_GA "Indinéisis"
#define OPTION_VAL_5_GA "Iodáilis"
#define OPTION_VAL_0_GA "Seapáinis"
#define OPTION_VAL_9_GA "Cóiréis"
#define OPTION_VAL_15_GA "Ioruais (Bokmål)"
#define OPTION_VAL_16_GA "Polainnis"
#define OPTION_VAL_17_GA "Portaingéilis (An Bhrasaíl)"
#define OPTION_VAL_7_GA "Portaingéilis (An Phortaingéil)"
#define OPTION_VAL_26_GA "Rómáinis"
#define OPTION_VAL_8_GA "Rúisis"
#define OPTION_VAL_11_GA "Sínis Simplithe"
#define OPTION_VAL_20_GA "Spáinnis (Meiriceá Laidineach)"
#define OPTION_VAL_3_GA "Spáinnis (an Spáinn)"
#define OPTION_VAL_13_GA "Sualainnis"
#define OPTION_VAL_27_GA "Táinis"
#define OPTION_VAL_10_GA "Sínis Thraidisiúnta"
#define OPTION_VAL_19_GA "Tuircis"
#define OPTION_VAL_30_GA "Úcráinis"
#define OPTION_VAL_28_GA "Vítneamais"
#define SHADPS4_DEV_KIT_LABEL_GA "Mód Consóil an Fheiste Forbartha"
#define SHADPS4_DEV_KIT_INFO_0_GA "Ritheann sé an cluiche mar atá sé ar threalamh forbartha, a bhfuil níos mó cuimhne aige ná consól miondíola. Bíonn gá leis i gcás cúpla cluiche agus formhór na n-uirlisí dífhabhtaithe baile."
#define SHADPS4_EXTRA_MEMORY_LABEL_GA "Cuimhne Bhreise"
#define SHADPS4_EXTRA_MEMORY_INFO_0_GA "Cuireann sé níos mó cuimhne ar fáil don chluiche ná mar atá ag an gconsól féin. Cuidíonn sé le cluichí a ritheann as cuimhne le linn aithrise; mura bhfuil gá leis sin, fág mar 'none' é."
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_GA "Dada"
#define OPTION_VAL_512_GA NULL
#define OPTION_VAL_1024_GA NULL
#define OPTION_VAL_2048_GA NULL
#define OPTION_VAL_3072_GA NULL
#define OPTION_VAL_4096_GA NULL
#define OPTION_VAL_6144_GA NULL
#define OPTION_VAL_8192_GA NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_GA "Cnaipe Deimhnithe"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_GA "Léirmhínítear na cnaipí i ndialoga an chórais mar dhearbhú. Is é an cnaipe 'Cros' an leagan amach an Iarthair, agus is é an cnaipe 'Ciorcal' an leagan amach Seapánach."
#define OPTION_VAL_CROSS_GA "Cros"
#define OPTION_VAL_CIRCLE_GA "Ciorcal"
#define SHADPS4_NETWORK_LABEL_GA "Ceangailte leis an Líonra"
#define SHADPS4_NETWORK_INFO_0_GA "Cuireann sé in iúl don chluiche go bhfuil an consól ceangailte le líonra. Teastaíonn sé seo ó chuid de na cluichí chun tosú, agus fanann cinn eile le seirbhísí ar líne nach bhfuil ar fáil."
#define SHADPS4_PKG_CONTENT_LABEL_GA "Ábhar an Phacáiste"
#define SHADPS4_PKG_CONTENT_INFO_0_GA "An chaoi a ritheann cluiche a luchtú mar chomhad PKG. Nuair a ritheann cluiche ó chomhad PKG, léitear na comhaid go díreach ón gcomhad PKG féin, rud a chiallaíonn nach bhfuil gá le spás ar an diosca. Má roghnaítear an cluiche a shuiteáil, díphacáiltear an cluiche, an nuashonrú, agus an t-ábhar breise isteach i bhfillteán an chórais; ritheann an cluiche ón áit sin ansin. Tá an modh seo níos tapúla ó thaobh léitheoireachta de má tá an tiomántán nó an gléas mall, ach tógann sé an oiread spáis is a theastaíonn don chluiche ar fad."
#define OPTION_VAL_RUN_GA "Rith ó PKG"
#define OPTION_VAL_INSTALL_GA "Suiteáil"
#define SHADPS4_CONTROLLERS_LABEL_GA "Rialaitheoirí"
#define SHADPS4_CONTROLLERS_INFO_0_GA "Cé mhéad rialtóir atá ceangailte leis an gconsól, ó phoirt 1 go 4 an tosaigh. Logálann gach duine acu úsáideoir an uimhir imreora sin isteach, mar a dhéanann rialtóir a phlugáil isteach; athraíonn roinnt cluichí an chaoi a dtosaíonn siad nuair a bhíonn níos mó ná rialtóir amháin ceangailte."
#define SHADPS4_SHOW_SPLASH_LABEL_GA "Taispeáin Scáileán Tosaithe"
#define SHADPS4_SHOW_SPLASH_INFO_0_GA "Taispeánann sé íomhá thús an chluiche agus é ag tosú."
#define SHADPS4_GAME_RESOLUTION_LABEL_GA "Rún"
#define SHADPS4_GAME_RESOLUTION_INFO_0_GA "Méid an phictiúir, agus méid rindreáil an chluiche. Réamhshocrú: déanann an cluiche rindreáil ag a réiteach féin, agus bíonn an pictiúr den mhéid sin. Má roghnaítear méid atá níos lú ná réiteach dúchais an chluiche, déanann an cluiche rindreáil ag an méid sin; laghdaíonn sé seo an t-ualach ar GPU mall go mór, ach d’fhéadfadh fadhbanna teacht chun cinn le héifeachtaí a bhíonn ag brath ar an méid iomlán. Má roghnaítear méid atá níos mó ná réiteach dúchais an chluiche, déanann an cluiche rindreáil ag a réiteach féin agus déantar an pictiúr a mhéadú. Teastaíonn atosú."
#define OPTION_VAL_DEFAULT_GA "Réamhshocrú (taifeach an chluiche)"
#define OPTION_VAL_320X180_GA NULL
#define OPTION_VAL_480X270_GA NULL
#define OPTION_VAL_640X360_GA NULL
#define OPTION_VAL_800X450_GA NULL
#define OPTION_VAL_960X540_GA NULL
#define OPTION_VAL_1280X720_GA NULL
#define OPTION_VAL_1920X1080_GA NULL
#define OPTION_VAL_2560X1440_GA NULL
#define OPTION_VAL_3840X2160_GA NULL
#define SHADPS4_FSR_LABEL_GA "Uasghrádú FSR"
#define SHADPS4_FSR_INFO_0_GA "Déanann sé íomhá an chluiche a scálú go dtí an taifeach aschuir ag baint úsáide as AMD FidelityFX Super Resolution, in áit scagadh simplí."
#define SHADPS4_RCAS_LABEL_GA "Géarú FSR"
#define SHADPS4_RCAS_INFO_0_GA "Géaraíonn sé an íomhá tar éis uasghrádú FSR. Ní bhíonn aon éifeacht aige fad is atá uasghrádú FSR díchumasaithe."
#define SHADPS4_RCAS_ATTENUATION_LABEL_GA "Neart Géaraithe FSR"
#define SHADPS4_RCAS_ATTENUATION_INFO_0_GA "An méid géaraithe FSR a choinnítear siar: géaraíonn luachanna níos ísle níos mó. Níl aon éifeacht aige nuair a bhíonn géarú FSR díchumasaithe."
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_GA NULL
#define OPTION_VAL_125_GA NULL
#define OPTION_VAL_250_GA NULL
#define OPTION_VAL_375_GA NULL
#define OPTION_VAL_500_GA NULL
#define OPTION_VAL_750_GA NULL
#define OPTION_VAL_1000_GA NULL
#define OPTION_VAL_1500_GA NULL
#define OPTION_VAL_2000_GA NULL
#define OPTION_VAL_3000_GA NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_GA "Minicíocht VBlank"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_GA "Ráta athnuachana an chonsóil insamhlaithe. Is é 60 Hz an ráta fíor. Má bhíonn luachanna níos airde ann, rithfidh roinnt cluichí níos tapúla nó le ráta frámaí níos airde, ach cuirfidh sé isteach ar chluichí eile."
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_GA NULL
#define OPTION_VAL_60_GA NULL
#define OPTION_VAL_90_GA NULL
#define OPTION_VAL_120_GA NULL
#define OPTION_VAL_144_GA NULL
#define OPTION_VAL_240_GA NULL
#define SHADPS4_READBACKS_LABEL_GA "Léamha ar ais ón GPU"
#define SHADPS4_READBACKS_INFO_0_GA "Cóipeálann sé an méid a tharraing an GPU ar ais go dtí cuimhne an chluiche. Teastaíonn sé seo ó chuid cluichí chun grafaicí cearta a thaispeáint; bíonn tionchar aige ar an luas. Tá Beacht níos moille agus níos cruinne ná Scaoilte."
#define OPTION_VAL_RELAXED_GA "Suaimhneach"
#define OPTION_VAL_PRECISE_GA "Beacht"
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_GA "Rochtain Dhíreach ar Chuimhne"
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_GA "Ligeann sé do scáthaitheoirí cuimhne an chluiche a léamh go díreach. Deisíonn sé grafaicí i roinnt cluichí agus féadann sé cinn eile a chur faoi chois."
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_GA "Íomhánna Líneacha a Léamh Ar Ais"
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_GA "Cóipeálann sé íomhánna a tharraing an GPU ar ais go cuimhne an chluiche nuair a léann an cluiche iad. Ceartaíonn sé grafaicí i gcluichí áirithe; ach bíonn tionchar aige ar an luas."
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_GA "Cóipeáil Maoláin GPU"
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_GA "Déanann sé cóipeanna de mhaoláin ordaithe cluiche nuair a chuirtear isteach iad, ionas nach féidir leis an gcluiche a chéad fhráma eile a scríobh thar fhráma nár tharraing an t-aithriseoir go fóill. Gan é seo, stopann roinnt cluichí mar gheall ar aisiompú atá as ord. Bíonn tionchar beag aige ar an luas."
#define SHADPS4_EXACT_FLAGS_LABEL_GA "Bratacha CPU Beachta"
#define SHADPS4_EXACT_FLAGS_INFO_0_GA "Ar ARM, déantar cód x86-64 an insamhlóra a aistriú agus é á rith. Agus é seo ar siúl, oibríonn an t-aistriúchán amach bratacha an LAP go díreach, rud a theastaíonn ó roinnt cluichí: gan é fanann ceol Sonic Mania ciúin. Bíonn an rith níos tapúla má bhíonn sé casta as. Tagann an t-athrú i bhfeidhm nuair a thosaíonn an cluiche."
#define SHADPS4_GPU_FRAMES_LABEL_GA "Aistriú Fráma chuig an GPU"
#define SHADPS4_GPU_FRAMES_INFO_0_GA "Taispeánann sé na frámaí críochnaithe go díreach ón GPU, in áit iad a chóipeáil ceann ar cheann trí chuimhne an chórais; laghdaíonn sé seo an costas nuair a bhíonn réitigh aschuir arda i gceist. Teastaíonn tiománaí físe Vulkan ón taobh tosaigh. I gcásanna nach féidir é seo a dhéanamh, fanann an íomhá dubh agus taispeántar teachtaireacht á rá sin."
#define SHADPS4_SHADER_CACHE_LABEL_GA "Taisce Scáthóirí"
#define SHADPS4_SHADER_CACHE_INFO_0_GA "Coinníonn sé píblínte scáthaithe tiomsaithe ar an diosca, ionas go mbeidh níos lú preabanna i gcluiche an chéad uair eile a sheoltar é."
#define SHADPS4_SHOW_FPS_LABEL_GA "Taispeáin an Cuntar FPS"
#define SHADPS4_SHOW_FPS_INFO_0_GA "Tarraingíonn sé cuntair ráta frámaí an emulatóra féin isteach sa phictiúr."
#define SHADPS4_VOLUME_LABEL_GA "Toirt"
#define SHADPS4_VOLUME_INFO_0_GA "Toirt fhuaim an chluiche, roimh thoirt an chomhéadain féin. Os cionn 100%, déantar an fhuaim a mhéadú agus d’fhéadfadh saobhadh tarlú."
#define OPTION_VAL_0_SHADPS4_VOLUME_GA NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_GA NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_GA NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_GA NULL
#define OPTION_VAL_40_GA NULL
#define OPTION_VAL_50_GA NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_GA NULL
#define OPTION_VAL_70_GA NULL
#define OPTION_VAL_80_GA NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_GA NULL
#define OPTION_VAL_100_GA NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_GA NULL
#define OPTION_VAL_150_GA NULL
#define OPTION_VAL_200_GA NULL
#define OPTION_VAL_300_GA NULL
#define OPTION_VAL_400_GA NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_GA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_GA "Fógraí Trófaithe"
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_GA "Taispeánann sé fógra sa phictiúr nuair a thuilltear trófaí."
#define SHADPS4_TROPHY_POSITION_LABEL_GA "Suíomh Fógra Trófaithe"
#define SHADPS4_TROPHY_POSITION_INFO_0_GA "An taobh den phictiúr a mbíonn fógraí trófaithe le feiceáil air."
#define OPTION_VAL_LEFT_GA "Ar chlé"
#define OPTION_VAL_RIGHT_GA "Ar dheis"
#define OPTION_VAL_TOP_GA "Barr"
#define OPTION_VAL_BOTTOM_GA "Bun"
#define SHADPS4_TROPHY_DURATION_LABEL_GA "Fad Fógra Trófaithe"
#define SHADPS4_TROPHY_DURATION_INFO_0_GA "An fhad a fhanann fógra trófaithe le feiceáil."
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_GA NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_GA NULL
#define SHADPS4_LOG_INFO_0_GA "Scríobhtar log an insamhlóra chuig system/shadPS4/log/. Má dhéantar é a mhúchadh, d’fhéadfaí beagán luais a fháil; tá log ag teastáil chun fadhb a thuairisciú."
#define SHADPS4_LOG_SEPARATE_LABEL_GA "Comhaid Logála ar Leith"
#define SHADPS4_LOG_SEPARATE_INFO_0_GA "Scríobhann sé loga gach cluiche chuig a chomhad féin, a bhfuil ainm ID an chluiche air, in áit comhad amháin darb ainm shadps4.log."
#define SHADPS4_LOG_SYNC_LABEL_GA "Sioncronú Logaí"
#define SHADPS4_LOG_SYNC_INFO_0_GA "Scríobhtar gach líne loga láithreach, ionas nach gcailltear aon rud má tharlaíonn tuairt. Má dhéantar é seo a dhíchumasú, déantar an logáil sa chúlra, rud atá níos tapúla."

struct retro_core_option_v2_category option_cats_ga[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_GA,
        CATEGORY_SYSTEM_INFO_0_GA
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_GA,
        CATEGORY_VIDEO_INFO_0_GA
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_GA,
        CATEGORY_AUDIO_INFO_0_GA
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_GA,
        CATEGORY_TROPHIES_INFO_0_GA
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_GA,
        CATEGORY_LOGGING_INFO_0_GA
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_ga[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_GA,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_GA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_GA,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_GA,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_GA },
            { "18", OPTION_VAL_18_GA },
            { "21", OPTION_VAL_21_GA },
            { "23", OPTION_VAL_23_GA },
            { "14", OPTION_VAL_14_GA },
            { "6", OPTION_VAL_6_GA },
            { "12", OPTION_VAL_12_GA },
            { "22", OPTION_VAL_22_GA },
            { "2", OPTION_VAL_2_GA },
            { "4", OPTION_VAL_4_GA },
            { "25", OPTION_VAL_25_GA },
            { "24", OPTION_VAL_24_GA },
            { "29", OPTION_VAL_29_GA },
            { "5", OPTION_VAL_5_GA },
            { "0", OPTION_VAL_0_GA },
            { "9", OPTION_VAL_9_GA },
            { "15", OPTION_VAL_15_GA },
            { "16", OPTION_VAL_16_GA },
            { "17", OPTION_VAL_17_GA },
            { "7", OPTION_VAL_7_GA },
            { "26", OPTION_VAL_26_GA },
            { "8", OPTION_VAL_8_GA },
            { "11", OPTION_VAL_11_GA },
            { "20", OPTION_VAL_20_GA },
            { "3", OPTION_VAL_3_GA },
            { "13", OPTION_VAL_13_GA },
            { "27", OPTION_VAL_27_GA },
            { "10", OPTION_VAL_10_GA },
            { "19", OPTION_VAL_19_GA },
            { "30", OPTION_VAL_30_GA },
            { "28", OPTION_VAL_28_GA },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_GA,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_GA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_GA,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_GA,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_GA },
            { "512", OPTION_VAL_512_GA },
            { "1024", OPTION_VAL_1024_GA },
            { "2048", OPTION_VAL_2048_GA },
            { "3072", OPTION_VAL_3072_GA },
            { "4096", OPTION_VAL_4096_GA },
            { "6144", OPTION_VAL_6144_GA },
            { "8192", OPTION_VAL_8192_GA },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_GA,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_GA,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_GA },
            { "circle", OPTION_VAL_CIRCLE_GA },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_GA,
        NULL,
        SHADPS4_NETWORK_INFO_0_GA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_GA,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_GA,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_GA },
            { "install", OPTION_VAL_INSTALL_GA },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_GA,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_GA,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_GA,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_GA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_GA,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_GA,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_GA },
            { "320x180",   OPTION_VAL_320X180_GA },
            { "480x270",   OPTION_VAL_480X270_GA },
            { "640x360",   OPTION_VAL_640X360_GA },
            { "800x450",   OPTION_VAL_800X450_GA },
            { "960x540",   OPTION_VAL_960X540_GA },
            { "1280x720",  OPTION_VAL_1280X720_GA },
            { "1920x1080", OPTION_VAL_1920X1080_GA },
            { "2560x1440", OPTION_VAL_2560X1440_GA },
            { "3840x2160", OPTION_VAL_3840X2160_GA },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_GA,
        NULL,
        SHADPS4_FSR_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_GA,
        NULL,
        SHADPS4_RCAS_INFO_0_GA,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_GA,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_GA,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_GA },
            { "125", OPTION_VAL_125_GA },
            { "250", OPTION_VAL_250_GA },
            { "375", OPTION_VAL_375_GA },
            { "500", OPTION_VAL_500_GA },
            { "750", OPTION_VAL_750_GA },
            { "1000", OPTION_VAL_1000_GA },
            { "1500", OPTION_VAL_1500_GA },
            { "2000", OPTION_VAL_2000_GA },
            { "3000", OPTION_VAL_3000_GA },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_GA,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_GA,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_GA },
            { "60",  OPTION_VAL_60_GA },
            { "90",  OPTION_VAL_90_GA },
            { "120", OPTION_VAL_120_GA },
            { "144", OPTION_VAL_144_GA },
            { "240", OPTION_VAL_240_GA },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_GA,
        NULL,
        SHADPS4_READBACKS_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_GA },
            { "precise",  OPTION_VAL_PRECISE_GA },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_GA,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_GA,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_GA,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_GA,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_GA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_GA,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_GA,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_GA,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_GA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_GA,
        NULL,
        SHADPS4_VOLUME_INFO_0_GA,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_GA },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_GA },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_GA },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_GA },
            { "40",  OPTION_VAL_40_GA },
            { "50",  OPTION_VAL_50_GA },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_GA },
            { "70",  OPTION_VAL_70_GA },
            { "80",  OPTION_VAL_80_GA },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_GA },
            { "100", OPTION_VAL_100_GA },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_GA },
            { "150", OPTION_VAL_150_GA },
            { "200", OPTION_VAL_200_GA },
            { "300", OPTION_VAL_300_GA },
            { "400", OPTION_VAL_400_GA },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_GA },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_GA,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_GA,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_GA,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_GA,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_GA },
            { "right", OPTION_VAL_RIGHT_GA },
            { "top", OPTION_VAL_TOP_GA },
            { "bottom", OPTION_VAL_BOTTOM_GA },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_GA,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_GA,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_GA },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_GA },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_GA },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_GA },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_GA },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_GA },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_GA },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_GA },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_GA },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_GA },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_GA,
        NULL,
        SHADPS4_LOG_INFO_0_GA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_GA,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_GA,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_GA,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_GA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_ga = {
   option_cats_ga,
   option_defs_ga
};

/* RETRO_LANGUAGE_GL */

#define CATEGORY_SYSTEM_LABEL_GL "Sistema"
#define CATEGORY_SYSTEM_INFO_0_GL NULL
#define CATEGORY_VIDEO_LABEL_GL "Vídeo"
#define CATEGORY_VIDEO_INFO_0_GL NULL
#define CATEGORY_AUDIO_LABEL_GL "Son"
#define CATEGORY_AUDIO_INFO_0_GL NULL
#define CATEGORY_TROPHIES_LABEL_GL NULL
#define CATEGORY_TROPHIES_INFO_0_GL NULL
#define CATEGORY_LOGGING_LABEL_GL "Rexistro de eventos"
#define CATEGORY_LOGGING_INFO_0_GL NULL
#define SHADPS4_NEO_MODE_LABEL_GL NULL
#define SHADPS4_NEO_MODE_INFO_0_GL NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_GL NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_GL NULL
#define OPTION_VAL_1_GL "Inglés (Estados Unidos)"
#define OPTION_VAL_18_GL "Inglés (Reino Unido)"
#define OPTION_VAL_21_GL NULL
#define OPTION_VAL_23_GL NULL
#define OPTION_VAL_14_GL "Danés"
#define OPTION_VAL_6_GL NULL
#define OPTION_VAL_12_GL "Finés"
#define OPTION_VAL_22_GL NULL
#define OPTION_VAL_2_GL NULL
#define OPTION_VAL_4_GL "Alemán"
#define OPTION_VAL_25_GL NULL
#define OPTION_VAL_24_GL NULL
#define OPTION_VAL_29_GL NULL
#define OPTION_VAL_5_GL "Italiano"
#define OPTION_VAL_0_GL "Xaponés"
#define OPTION_VAL_9_GL NULL
#define OPTION_VAL_15_GL NULL
#define OPTION_VAL_16_GL "Polaco"
#define OPTION_VAL_17_GL "Portugués (do Brasil)"
#define OPTION_VAL_7_GL "Portugués (Portugal)"
#define OPTION_VAL_26_GL NULL
#define OPTION_VAL_8_GL NULL
#define OPTION_VAL_11_GL "Chinés simplificado"
#define OPTION_VAL_20_GL NULL
#define OPTION_VAL_3_GL NULL
#define OPTION_VAL_13_GL "Sueco"
#define OPTION_VAL_27_GL NULL
#define OPTION_VAL_10_GL "Chinés tradicional"
#define OPTION_VAL_19_GL "Turco"
#define OPTION_VAL_30_GL NULL
#define OPTION_VAL_28_GL NULL
#define SHADPS4_DEV_KIT_LABEL_GL NULL
#define SHADPS4_DEV_KIT_INFO_0_GL NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_GL NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_GL NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_GL "Ningún"
#define OPTION_VAL_512_GL NULL
#define OPTION_VAL_1024_GL NULL
#define OPTION_VAL_2048_GL NULL
#define OPTION_VAL_3072_GL NULL
#define OPTION_VAL_4096_GL NULL
#define OPTION_VAL_6144_GL NULL
#define OPTION_VAL_8192_GL NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_GL NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_GL NULL
#define OPTION_VAL_CROSS_GL "Cruz"
#define OPTION_VAL_CIRCLE_GL NULL
#define SHADPS4_NETWORK_LABEL_GL NULL
#define SHADPS4_NETWORK_INFO_0_GL NULL
#define SHADPS4_PKG_CONTENT_LABEL_GL NULL
#define SHADPS4_PKG_CONTENT_INFO_0_GL NULL
#define OPTION_VAL_RUN_GL NULL
#define OPTION_VAL_INSTALL_GL NULL
#define SHADPS4_CONTROLLERS_LABEL_GL "Mandos"
#define SHADPS4_CONTROLLERS_INFO_0_GL NULL
#define SHADPS4_SHOW_SPLASH_LABEL_GL NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_GL NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_GL "Resolución"
#define SHADPS4_GAME_RESOLUTION_INFO_0_GL NULL
#define OPTION_VAL_DEFAULT_GL NULL
#define OPTION_VAL_320X180_GL NULL
#define OPTION_VAL_480X270_GL NULL
#define OPTION_VAL_640X360_GL NULL
#define OPTION_VAL_800X450_GL NULL
#define OPTION_VAL_960X540_GL NULL
#define OPTION_VAL_1280X720_GL NULL
#define OPTION_VAL_1920X1080_GL NULL
#define OPTION_VAL_2560X1440_GL NULL
#define OPTION_VAL_3840X2160_GL NULL
#define SHADPS4_FSR_LABEL_GL NULL
#define SHADPS4_FSR_INFO_0_GL NULL
#define SHADPS4_RCAS_LABEL_GL NULL
#define SHADPS4_RCAS_INFO_0_GL NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_GL NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_GL NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_GL NULL
#define OPTION_VAL_125_GL NULL
#define OPTION_VAL_250_GL NULL
#define OPTION_VAL_375_GL NULL
#define OPTION_VAL_500_GL NULL
#define OPTION_VAL_750_GL NULL
#define OPTION_VAL_1000_GL NULL
#define OPTION_VAL_1500_GL NULL
#define OPTION_VAL_2000_GL NULL
#define OPTION_VAL_3000_GL NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_GL NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_GL NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_GL NULL
#define OPTION_VAL_60_GL NULL
#define OPTION_VAL_90_GL NULL
#define OPTION_VAL_120_GL NULL
#define OPTION_VAL_144_GL NULL
#define OPTION_VAL_240_GL NULL
#define SHADPS4_READBACKS_LABEL_GL NULL
#define SHADPS4_READBACKS_INFO_0_GL NULL
#define OPTION_VAL_RELAXED_GL "Relaxado"
#define OPTION_VAL_PRECISE_GL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_GL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_GL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_GL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_GL NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_GL NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_GL NULL
#define SHADPS4_EXACT_FLAGS_LABEL_GL NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_GL NULL
#define SHADPS4_GPU_FRAMES_LABEL_GL NULL
#define SHADPS4_GPU_FRAMES_INFO_0_GL NULL
#define SHADPS4_SHADER_CACHE_LABEL_GL NULL
#define SHADPS4_SHADER_CACHE_INFO_0_GL NULL
#define SHADPS4_SHOW_FPS_LABEL_GL NULL
#define SHADPS4_SHOW_FPS_INFO_0_GL NULL
#define SHADPS4_VOLUME_LABEL_GL NULL
#define SHADPS4_VOLUME_INFO_0_GL NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_GL "0 %"
#define OPTION_VAL_10_SHADPS4_VOLUME_GL "10 %"
#define OPTION_VAL_20_SHADPS4_VOLUME_GL NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_GL NULL
#define OPTION_VAL_40_GL NULL
#define OPTION_VAL_50_GL NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_GL NULL
#define OPTION_VAL_70_GL NULL
#define OPTION_VAL_80_GL NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_GL NULL
#define OPTION_VAL_100_GL NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_GL NULL
#define OPTION_VAL_150_GL NULL
#define OPTION_VAL_200_GL NULL
#define OPTION_VAL_300_GL NULL
#define OPTION_VAL_400_GL NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_GL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_GL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_GL NULL
#define SHADPS4_TROPHY_POSITION_LABEL_GL NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_GL NULL
#define OPTION_VAL_LEFT_GL "Esquerda"
#define OPTION_VAL_RIGHT_GL "Dereita"
#define OPTION_VAL_TOP_GL "Superior"
#define OPTION_VAL_BOTTOM_GL "Inferior"
#define SHADPS4_TROPHY_DURATION_LABEL_GL NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_GL NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_GL NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_GL NULL
#define SHADPS4_LOG_INFO_0_GL NULL
#define SHADPS4_LOG_SEPARATE_LABEL_GL NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_GL NULL
#define SHADPS4_LOG_SYNC_LABEL_GL NULL
#define SHADPS4_LOG_SYNC_INFO_0_GL NULL

struct retro_core_option_v2_category option_cats_gl[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_GL,
        CATEGORY_SYSTEM_INFO_0_GL
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_GL,
        CATEGORY_VIDEO_INFO_0_GL
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_GL,
        CATEGORY_AUDIO_INFO_0_GL
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_GL,
        CATEGORY_TROPHIES_INFO_0_GL
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_GL,
        CATEGORY_LOGGING_INFO_0_GL
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_gl[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_GL,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_GL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_GL,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_GL,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_GL },
            { "18", OPTION_VAL_18_GL },
            { "21", OPTION_VAL_21_GL },
            { "23", OPTION_VAL_23_GL },
            { "14", OPTION_VAL_14_GL },
            { "6", OPTION_VAL_6_GL },
            { "12", OPTION_VAL_12_GL },
            { "22", OPTION_VAL_22_GL },
            { "2", OPTION_VAL_2_GL },
            { "4", OPTION_VAL_4_GL },
            { "25", OPTION_VAL_25_GL },
            { "24", OPTION_VAL_24_GL },
            { "29", OPTION_VAL_29_GL },
            { "5", OPTION_VAL_5_GL },
            { "0", OPTION_VAL_0_GL },
            { "9", OPTION_VAL_9_GL },
            { "15", OPTION_VAL_15_GL },
            { "16", OPTION_VAL_16_GL },
            { "17", OPTION_VAL_17_GL },
            { "7", OPTION_VAL_7_GL },
            { "26", OPTION_VAL_26_GL },
            { "8", OPTION_VAL_8_GL },
            { "11", OPTION_VAL_11_GL },
            { "20", OPTION_VAL_20_GL },
            { "3", OPTION_VAL_3_GL },
            { "13", OPTION_VAL_13_GL },
            { "27", OPTION_VAL_27_GL },
            { "10", OPTION_VAL_10_GL },
            { "19", OPTION_VAL_19_GL },
            { "30", OPTION_VAL_30_GL },
            { "28", OPTION_VAL_28_GL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_GL,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_GL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_GL,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_GL,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_GL },
            { "512", OPTION_VAL_512_GL },
            { "1024", OPTION_VAL_1024_GL },
            { "2048", OPTION_VAL_2048_GL },
            { "3072", OPTION_VAL_3072_GL },
            { "4096", OPTION_VAL_4096_GL },
            { "6144", OPTION_VAL_6144_GL },
            { "8192", OPTION_VAL_8192_GL },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_GL,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_GL,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_GL },
            { "circle", OPTION_VAL_CIRCLE_GL },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_GL,
        NULL,
        SHADPS4_NETWORK_INFO_0_GL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_GL,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_GL,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_GL },
            { "install", OPTION_VAL_INSTALL_GL },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_GL,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_GL,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_GL,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_GL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_GL,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_GL,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_GL },
            { "320x180",   OPTION_VAL_320X180_GL },
            { "480x270",   OPTION_VAL_480X270_GL },
            { "640x360",   OPTION_VAL_640X360_GL },
            { "800x450",   OPTION_VAL_800X450_GL },
            { "960x540",   OPTION_VAL_960X540_GL },
            { "1280x720",  OPTION_VAL_1280X720_GL },
            { "1920x1080", OPTION_VAL_1920X1080_GL },
            { "2560x1440", OPTION_VAL_2560X1440_GL },
            { "3840x2160", OPTION_VAL_3840X2160_GL },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_GL,
        NULL,
        SHADPS4_FSR_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_GL,
        NULL,
        SHADPS4_RCAS_INFO_0_GL,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_GL,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_GL,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_GL },
            { "125", OPTION_VAL_125_GL },
            { "250", OPTION_VAL_250_GL },
            { "375", OPTION_VAL_375_GL },
            { "500", OPTION_VAL_500_GL },
            { "750", OPTION_VAL_750_GL },
            { "1000", OPTION_VAL_1000_GL },
            { "1500", OPTION_VAL_1500_GL },
            { "2000", OPTION_VAL_2000_GL },
            { "3000", OPTION_VAL_3000_GL },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_GL,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_GL,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_GL },
            { "60",  OPTION_VAL_60_GL },
            { "90",  OPTION_VAL_90_GL },
            { "120", OPTION_VAL_120_GL },
            { "144", OPTION_VAL_144_GL },
            { "240", OPTION_VAL_240_GL },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_GL,
        NULL,
        SHADPS4_READBACKS_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_GL },
            { "precise",  OPTION_VAL_PRECISE_GL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_GL,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_GL,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_GL,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_GL,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_GL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_GL,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_GL,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_GL,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_GL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_GL,
        NULL,
        SHADPS4_VOLUME_INFO_0_GL,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_GL },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_GL },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_GL },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_GL },
            { "40",  OPTION_VAL_40_GL },
            { "50",  OPTION_VAL_50_GL },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_GL },
            { "70",  OPTION_VAL_70_GL },
            { "80",  OPTION_VAL_80_GL },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_GL },
            { "100", OPTION_VAL_100_GL },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_GL },
            { "150", OPTION_VAL_150_GL },
            { "200", OPTION_VAL_200_GL },
            { "300", OPTION_VAL_300_GL },
            { "400", OPTION_VAL_400_GL },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_GL },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_GL,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_GL,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_GL,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_GL,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_GL },
            { "right", OPTION_VAL_RIGHT_GL },
            { "top", OPTION_VAL_TOP_GL },
            { "bottom", OPTION_VAL_BOTTOM_GL },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_GL,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_GL,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_GL },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_GL },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_GL },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_GL },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_GL },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_GL },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_GL },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_GL },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_GL },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_GL },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_GL,
        NULL,
        SHADPS4_LOG_INFO_0_GL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_GL,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_GL,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_GL,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_GL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_gl = {
   option_cats_gl,
   option_defs_gl
};

/* RETRO_LANGUAGE_HE */

#define CATEGORY_SYSTEM_LABEL_HE NULL
#define CATEGORY_SYSTEM_INFO_0_HE NULL
#define CATEGORY_VIDEO_LABEL_HE "וידאו"
#define CATEGORY_VIDEO_INFO_0_HE NULL
#define CATEGORY_AUDIO_LABEL_HE "שמע"
#define CATEGORY_AUDIO_INFO_0_HE NULL
#define CATEGORY_TROPHIES_LABEL_HE NULL
#define CATEGORY_TROPHIES_INFO_0_HE NULL
#define CATEGORY_LOGGING_LABEL_HE "רישום ביומן"
#define CATEGORY_LOGGING_INFO_0_HE NULL
#define SHADPS4_NEO_MODE_LABEL_HE NULL
#define SHADPS4_NEO_MODE_INFO_0_HE NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_HE NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_HE NULL
#define OPTION_VAL_1_HE NULL
#define OPTION_VAL_18_HE NULL
#define OPTION_VAL_21_HE NULL
#define OPTION_VAL_23_HE NULL
#define OPTION_VAL_14_HE NULL
#define OPTION_VAL_6_HE NULL
#define OPTION_VAL_12_HE NULL
#define OPTION_VAL_22_HE NULL
#define OPTION_VAL_2_HE NULL
#define OPTION_VAL_4_HE NULL
#define OPTION_VAL_25_HE NULL
#define OPTION_VAL_24_HE NULL
#define OPTION_VAL_29_HE NULL
#define OPTION_VAL_5_HE NULL
#define OPTION_VAL_0_HE NULL
#define OPTION_VAL_9_HE NULL
#define OPTION_VAL_15_HE NULL
#define OPTION_VAL_16_HE NULL
#define OPTION_VAL_17_HE NULL
#define OPTION_VAL_7_HE NULL
#define OPTION_VAL_26_HE NULL
#define OPTION_VAL_8_HE NULL
#define OPTION_VAL_11_HE NULL
#define OPTION_VAL_20_HE NULL
#define OPTION_VAL_3_HE NULL
#define OPTION_VAL_13_HE NULL
#define OPTION_VAL_27_HE NULL
#define OPTION_VAL_10_HE NULL
#define OPTION_VAL_19_HE NULL
#define OPTION_VAL_30_HE NULL
#define OPTION_VAL_28_HE NULL
#define SHADPS4_DEV_KIT_LABEL_HE NULL
#define SHADPS4_DEV_KIT_INFO_0_HE NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_HE NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_HE NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_HE "ללא"
#define OPTION_VAL_512_HE NULL
#define OPTION_VAL_1024_HE NULL
#define OPTION_VAL_2048_HE NULL
#define OPTION_VAL_3072_HE NULL
#define OPTION_VAL_4096_HE NULL
#define OPTION_VAL_6144_HE NULL
#define OPTION_VAL_8192_HE NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_HE NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_HE NULL
#define OPTION_VAL_CROSS_HE NULL
#define OPTION_VAL_CIRCLE_HE NULL
#define SHADPS4_NETWORK_LABEL_HE NULL
#define SHADPS4_NETWORK_INFO_0_HE NULL
#define SHADPS4_PKG_CONTENT_LABEL_HE NULL
#define SHADPS4_PKG_CONTENT_INFO_0_HE NULL
#define OPTION_VAL_RUN_HE NULL
#define OPTION_VAL_INSTALL_HE NULL
#define SHADPS4_CONTROLLERS_LABEL_HE "בקרים"
#define SHADPS4_CONTROLLERS_INFO_0_HE NULL
#define SHADPS4_SHOW_SPLASH_LABEL_HE NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_HE NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_HE "רזולוציה"
#define SHADPS4_GAME_RESOLUTION_INFO_0_HE NULL
#define OPTION_VAL_DEFAULT_HE NULL
#define OPTION_VAL_320X180_HE NULL
#define OPTION_VAL_480X270_HE NULL
#define OPTION_VAL_640X360_HE NULL
#define OPTION_VAL_800X450_HE NULL
#define OPTION_VAL_960X540_HE NULL
#define OPTION_VAL_1280X720_HE NULL
#define OPTION_VAL_1920X1080_HE NULL
#define OPTION_VAL_2560X1440_HE NULL
#define OPTION_VAL_3840X2160_HE NULL
#define SHADPS4_FSR_LABEL_HE NULL
#define SHADPS4_FSR_INFO_0_HE NULL
#define SHADPS4_RCAS_LABEL_HE NULL
#define SHADPS4_RCAS_INFO_0_HE NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_HE NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_HE NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_HE NULL
#define OPTION_VAL_125_HE NULL
#define OPTION_VAL_250_HE NULL
#define OPTION_VAL_375_HE NULL
#define OPTION_VAL_500_HE NULL
#define OPTION_VAL_750_HE NULL
#define OPTION_VAL_1000_HE NULL
#define OPTION_VAL_1500_HE NULL
#define OPTION_VAL_2000_HE NULL
#define OPTION_VAL_3000_HE NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_HE NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_HE NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_HE NULL
#define OPTION_VAL_60_HE "60 הרץ"
#define OPTION_VAL_90_HE NULL
#define OPTION_VAL_120_HE NULL
#define OPTION_VAL_144_HE NULL
#define OPTION_VAL_240_HE NULL
#define SHADPS4_READBACKS_LABEL_HE NULL
#define SHADPS4_READBACKS_INFO_0_HE NULL
#define OPTION_VAL_RELAXED_HE "גמיש"
#define OPTION_VAL_PRECISE_HE NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_HE NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_HE NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_HE NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_HE NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_HE NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_HE NULL
#define SHADPS4_EXACT_FLAGS_LABEL_HE NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_HE NULL
#define SHADPS4_GPU_FRAMES_LABEL_HE NULL
#define SHADPS4_GPU_FRAMES_INFO_0_HE NULL
#define SHADPS4_SHADER_CACHE_LABEL_HE NULL
#define SHADPS4_SHADER_CACHE_INFO_0_HE NULL
#define SHADPS4_SHOW_FPS_LABEL_HE NULL
#define SHADPS4_SHOW_FPS_INFO_0_HE NULL
#define SHADPS4_VOLUME_LABEL_HE "עוצמת שמע"
#define SHADPS4_VOLUME_INFO_0_HE NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_HE NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_HE NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_HE NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_HE NULL
#define OPTION_VAL_40_HE NULL
#define OPTION_VAL_50_HE NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_HE NULL
#define OPTION_VAL_70_HE NULL
#define OPTION_VAL_80_HE NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_HE NULL
#define OPTION_VAL_100_HE NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_HE NULL
#define OPTION_VAL_150_HE NULL
#define OPTION_VAL_200_HE NULL
#define OPTION_VAL_300_HE NULL
#define OPTION_VAL_400_HE NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_HE NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_HE NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_HE NULL
#define SHADPS4_TROPHY_POSITION_LABEL_HE NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_HE NULL
#define OPTION_VAL_LEFT_HE "יד שמאל"
#define OPTION_VAL_RIGHT_HE "יד ימין"
#define OPTION_VAL_TOP_HE "לראש הרשימה"
#define OPTION_VAL_BOTTOM_HE NULL
#define SHADPS4_TROPHY_DURATION_LABEL_HE NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_HE NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_HE NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_HE NULL
#define SHADPS4_LOG_INFO_0_HE NULL
#define SHADPS4_LOG_SEPARATE_LABEL_HE NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_HE NULL
#define SHADPS4_LOG_SYNC_LABEL_HE NULL
#define SHADPS4_LOG_SYNC_INFO_0_HE NULL

struct retro_core_option_v2_category option_cats_he[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_HE,
        CATEGORY_SYSTEM_INFO_0_HE
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_HE,
        CATEGORY_VIDEO_INFO_0_HE
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_HE,
        CATEGORY_AUDIO_INFO_0_HE
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_HE,
        CATEGORY_TROPHIES_INFO_0_HE
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_HE,
        CATEGORY_LOGGING_INFO_0_HE
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_he[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_HE,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_HE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_HE,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_HE,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_HE },
            { "18", OPTION_VAL_18_HE },
            { "21", OPTION_VAL_21_HE },
            { "23", OPTION_VAL_23_HE },
            { "14", OPTION_VAL_14_HE },
            { "6", OPTION_VAL_6_HE },
            { "12", OPTION_VAL_12_HE },
            { "22", OPTION_VAL_22_HE },
            { "2", OPTION_VAL_2_HE },
            { "4", OPTION_VAL_4_HE },
            { "25", OPTION_VAL_25_HE },
            { "24", OPTION_VAL_24_HE },
            { "29", OPTION_VAL_29_HE },
            { "5", OPTION_VAL_5_HE },
            { "0", OPTION_VAL_0_HE },
            { "9", OPTION_VAL_9_HE },
            { "15", OPTION_VAL_15_HE },
            { "16", OPTION_VAL_16_HE },
            { "17", OPTION_VAL_17_HE },
            { "7", OPTION_VAL_7_HE },
            { "26", OPTION_VAL_26_HE },
            { "8", OPTION_VAL_8_HE },
            { "11", OPTION_VAL_11_HE },
            { "20", OPTION_VAL_20_HE },
            { "3", OPTION_VAL_3_HE },
            { "13", OPTION_VAL_13_HE },
            { "27", OPTION_VAL_27_HE },
            { "10", OPTION_VAL_10_HE },
            { "19", OPTION_VAL_19_HE },
            { "30", OPTION_VAL_30_HE },
            { "28", OPTION_VAL_28_HE },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_HE,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_HE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_HE,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_HE,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_HE },
            { "512", OPTION_VAL_512_HE },
            { "1024", OPTION_VAL_1024_HE },
            { "2048", OPTION_VAL_2048_HE },
            { "3072", OPTION_VAL_3072_HE },
            { "4096", OPTION_VAL_4096_HE },
            { "6144", OPTION_VAL_6144_HE },
            { "8192", OPTION_VAL_8192_HE },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_HE,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_HE,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_HE },
            { "circle", OPTION_VAL_CIRCLE_HE },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_HE,
        NULL,
        SHADPS4_NETWORK_INFO_0_HE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_HE,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_HE,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_HE },
            { "install", OPTION_VAL_INSTALL_HE },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_HE,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_HE,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_HE,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_HE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_HE,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_HE,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_HE },
            { "320x180",   OPTION_VAL_320X180_HE },
            { "480x270",   OPTION_VAL_480X270_HE },
            { "640x360",   OPTION_VAL_640X360_HE },
            { "800x450",   OPTION_VAL_800X450_HE },
            { "960x540",   OPTION_VAL_960X540_HE },
            { "1280x720",  OPTION_VAL_1280X720_HE },
            { "1920x1080", OPTION_VAL_1920X1080_HE },
            { "2560x1440", OPTION_VAL_2560X1440_HE },
            { "3840x2160", OPTION_VAL_3840X2160_HE },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_HE,
        NULL,
        SHADPS4_FSR_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_HE,
        NULL,
        SHADPS4_RCAS_INFO_0_HE,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_HE,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_HE,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_HE },
            { "125", OPTION_VAL_125_HE },
            { "250", OPTION_VAL_250_HE },
            { "375", OPTION_VAL_375_HE },
            { "500", OPTION_VAL_500_HE },
            { "750", OPTION_VAL_750_HE },
            { "1000", OPTION_VAL_1000_HE },
            { "1500", OPTION_VAL_1500_HE },
            { "2000", OPTION_VAL_2000_HE },
            { "3000", OPTION_VAL_3000_HE },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_HE,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_HE,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_HE },
            { "60",  OPTION_VAL_60_HE },
            { "90",  OPTION_VAL_90_HE },
            { "120", OPTION_VAL_120_HE },
            { "144", OPTION_VAL_144_HE },
            { "240", OPTION_VAL_240_HE },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_HE,
        NULL,
        SHADPS4_READBACKS_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_HE },
            { "precise",  OPTION_VAL_PRECISE_HE },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_HE,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_HE,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_HE,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_HE,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_HE,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_HE,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_HE,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_HE,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_HE,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_HE,
        NULL,
        SHADPS4_VOLUME_INFO_0_HE,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_HE },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_HE },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_HE },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_HE },
            { "40",  OPTION_VAL_40_HE },
            { "50",  OPTION_VAL_50_HE },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_HE },
            { "70",  OPTION_VAL_70_HE },
            { "80",  OPTION_VAL_80_HE },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_HE },
            { "100", OPTION_VAL_100_HE },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_HE },
            { "150", OPTION_VAL_150_HE },
            { "200", OPTION_VAL_200_HE },
            { "300", OPTION_VAL_300_HE },
            { "400", OPTION_VAL_400_HE },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_HE },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_HE,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_HE,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_HE,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_HE,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_HE },
            { "right", OPTION_VAL_RIGHT_HE },
            { "top", OPTION_VAL_TOP_HE },
            { "bottom", OPTION_VAL_BOTTOM_HE },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_HE,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_HE,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_HE },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_HE },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_HE },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_HE },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_HE },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_HE },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_HE },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_HE },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_HE },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_HE },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_HE,
        NULL,
        SHADPS4_LOG_INFO_0_HE,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_HE,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_HE,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_HE,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_HE,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_he = {
   option_cats_he,
   option_defs_he
};

/* RETRO_LANGUAGE_HR */

#define CATEGORY_SYSTEM_LABEL_HR "Sustav"
#define CATEGORY_SYSTEM_INFO_0_HR NULL
#define CATEGORY_VIDEO_LABEL_HR NULL
#define CATEGORY_VIDEO_INFO_0_HR NULL
#define CATEGORY_AUDIO_LABEL_HR "Zvuk"
#define CATEGORY_AUDIO_INFO_0_HR NULL
#define CATEGORY_TROPHIES_LABEL_HR NULL
#define CATEGORY_TROPHIES_INFO_0_HR NULL
#define CATEGORY_LOGGING_LABEL_HR "Izvještavanje"
#define CATEGORY_LOGGING_INFO_0_HR NULL
#define SHADPS4_NEO_MODE_LABEL_HR NULL
#define SHADPS4_NEO_MODE_INFO_0_HR NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_HR NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_HR NULL
#define OPTION_VAL_1_HR NULL
#define OPTION_VAL_18_HR NULL
#define OPTION_VAL_21_HR NULL
#define OPTION_VAL_23_HR NULL
#define OPTION_VAL_14_HR NULL
#define OPTION_VAL_6_HR NULL
#define OPTION_VAL_12_HR NULL
#define OPTION_VAL_22_HR NULL
#define OPTION_VAL_2_HR NULL
#define OPTION_VAL_4_HR "Njemački"
#define OPTION_VAL_25_HR NULL
#define OPTION_VAL_24_HR NULL
#define OPTION_VAL_29_HR NULL
#define OPTION_VAL_5_HR "Talijanski"
#define OPTION_VAL_0_HR "Japanski"
#define OPTION_VAL_9_HR NULL
#define OPTION_VAL_15_HR NULL
#define OPTION_VAL_16_HR NULL
#define OPTION_VAL_17_HR NULL
#define OPTION_VAL_7_HR NULL
#define OPTION_VAL_26_HR NULL
#define OPTION_VAL_8_HR NULL
#define OPTION_VAL_11_HR NULL
#define OPTION_VAL_20_HR NULL
#define OPTION_VAL_3_HR NULL
#define OPTION_VAL_13_HR NULL
#define OPTION_VAL_27_HR NULL
#define OPTION_VAL_10_HR NULL
#define OPTION_VAL_19_HR NULL
#define OPTION_VAL_30_HR NULL
#define OPTION_VAL_28_HR NULL
#define SHADPS4_DEV_KIT_LABEL_HR NULL
#define SHADPS4_DEV_KIT_INFO_0_HR NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_HR NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_HR NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_HR "Ništa"
#define OPTION_VAL_512_HR NULL
#define OPTION_VAL_1024_HR NULL
#define OPTION_VAL_2048_HR NULL
#define OPTION_VAL_3072_HR NULL
#define OPTION_VAL_4096_HR NULL
#define OPTION_VAL_6144_HR NULL
#define OPTION_VAL_8192_HR NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_HR NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_HR NULL
#define OPTION_VAL_CROSS_HR NULL
#define OPTION_VAL_CIRCLE_HR NULL
#define SHADPS4_NETWORK_LABEL_HR NULL
#define SHADPS4_NETWORK_INFO_0_HR NULL
#define SHADPS4_PKG_CONTENT_LABEL_HR NULL
#define SHADPS4_PKG_CONTENT_INFO_0_HR NULL
#define OPTION_VAL_RUN_HR NULL
#define OPTION_VAL_INSTALL_HR NULL
#define SHADPS4_CONTROLLERS_LABEL_HR NULL
#define SHADPS4_CONTROLLERS_INFO_0_HR NULL
#define SHADPS4_SHOW_SPLASH_LABEL_HR NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_HR NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_HR NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_HR NULL
#define OPTION_VAL_DEFAULT_HR NULL
#define OPTION_VAL_320X180_HR NULL
#define OPTION_VAL_480X270_HR NULL
#define OPTION_VAL_640X360_HR NULL
#define OPTION_VAL_800X450_HR NULL
#define OPTION_VAL_960X540_HR NULL
#define OPTION_VAL_1280X720_HR NULL
#define OPTION_VAL_1920X1080_HR NULL
#define OPTION_VAL_2560X1440_HR NULL
#define OPTION_VAL_3840X2160_HR NULL
#define SHADPS4_FSR_LABEL_HR NULL
#define SHADPS4_FSR_INFO_0_HR NULL
#define SHADPS4_RCAS_LABEL_HR NULL
#define SHADPS4_RCAS_INFO_0_HR NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_HR NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_HR NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_HR NULL
#define OPTION_VAL_125_HR NULL
#define OPTION_VAL_250_HR NULL
#define OPTION_VAL_375_HR NULL
#define OPTION_VAL_500_HR NULL
#define OPTION_VAL_750_HR NULL
#define OPTION_VAL_1000_HR NULL
#define OPTION_VAL_1500_HR NULL
#define OPTION_VAL_2000_HR NULL
#define OPTION_VAL_3000_HR NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_HR NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_HR NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_HR NULL
#define OPTION_VAL_60_HR NULL
#define OPTION_VAL_90_HR NULL
#define OPTION_VAL_120_HR NULL
#define OPTION_VAL_144_HR NULL
#define OPTION_VAL_240_HR NULL
#define SHADPS4_READBACKS_LABEL_HR NULL
#define SHADPS4_READBACKS_INFO_0_HR NULL
#define OPTION_VAL_RELAXED_HR NULL
#define OPTION_VAL_PRECISE_HR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_HR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_HR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_HR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_HR NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_HR NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_HR NULL
#define SHADPS4_EXACT_FLAGS_LABEL_HR NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_HR NULL
#define SHADPS4_GPU_FRAMES_LABEL_HR NULL
#define SHADPS4_GPU_FRAMES_INFO_0_HR NULL
#define SHADPS4_SHADER_CACHE_LABEL_HR NULL
#define SHADPS4_SHADER_CACHE_INFO_0_HR NULL
#define SHADPS4_SHOW_FPS_LABEL_HR NULL
#define SHADPS4_SHOW_FPS_INFO_0_HR NULL
#define SHADPS4_VOLUME_LABEL_HR "Glasnoća"
#define SHADPS4_VOLUME_INFO_0_HR NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_HR NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_HR NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_HR NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_HR NULL
#define OPTION_VAL_40_HR NULL
#define OPTION_VAL_50_HR NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_HR NULL
#define OPTION_VAL_70_HR NULL
#define OPTION_VAL_80_HR NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_HR NULL
#define OPTION_VAL_100_HR NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_HR NULL
#define OPTION_VAL_150_HR NULL
#define OPTION_VAL_200_HR NULL
#define OPTION_VAL_300_HR NULL
#define OPTION_VAL_400_HR NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_HR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_HR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_HR NULL
#define SHADPS4_TROPHY_POSITION_LABEL_HR NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_HR NULL
#define OPTION_VAL_LEFT_HR NULL
#define OPTION_VAL_RIGHT_HR NULL
#define OPTION_VAL_TOP_HR NULL
#define OPTION_VAL_BOTTOM_HR "Dolje"
#define SHADPS4_TROPHY_DURATION_LABEL_HR NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_HR NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_HR NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_HR NULL
#define SHADPS4_LOG_INFO_0_HR NULL
#define SHADPS4_LOG_SEPARATE_LABEL_HR NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_HR NULL
#define SHADPS4_LOG_SYNC_LABEL_HR NULL
#define SHADPS4_LOG_SYNC_INFO_0_HR NULL

struct retro_core_option_v2_category option_cats_hr[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_HR,
        CATEGORY_SYSTEM_INFO_0_HR
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_HR,
        CATEGORY_VIDEO_INFO_0_HR
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_HR,
        CATEGORY_AUDIO_INFO_0_HR
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_HR,
        CATEGORY_TROPHIES_INFO_0_HR
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_HR,
        CATEGORY_LOGGING_INFO_0_HR
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_hr[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_HR,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_HR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_HR,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_HR,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_HR },
            { "18", OPTION_VAL_18_HR },
            { "21", OPTION_VAL_21_HR },
            { "23", OPTION_VAL_23_HR },
            { "14", OPTION_VAL_14_HR },
            { "6", OPTION_VAL_6_HR },
            { "12", OPTION_VAL_12_HR },
            { "22", OPTION_VAL_22_HR },
            { "2", OPTION_VAL_2_HR },
            { "4", OPTION_VAL_4_HR },
            { "25", OPTION_VAL_25_HR },
            { "24", OPTION_VAL_24_HR },
            { "29", OPTION_VAL_29_HR },
            { "5", OPTION_VAL_5_HR },
            { "0", OPTION_VAL_0_HR },
            { "9", OPTION_VAL_9_HR },
            { "15", OPTION_VAL_15_HR },
            { "16", OPTION_VAL_16_HR },
            { "17", OPTION_VAL_17_HR },
            { "7", OPTION_VAL_7_HR },
            { "26", OPTION_VAL_26_HR },
            { "8", OPTION_VAL_8_HR },
            { "11", OPTION_VAL_11_HR },
            { "20", OPTION_VAL_20_HR },
            { "3", OPTION_VAL_3_HR },
            { "13", OPTION_VAL_13_HR },
            { "27", OPTION_VAL_27_HR },
            { "10", OPTION_VAL_10_HR },
            { "19", OPTION_VAL_19_HR },
            { "30", OPTION_VAL_30_HR },
            { "28", OPTION_VAL_28_HR },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_HR,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_HR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_HR,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_HR,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_HR },
            { "512", OPTION_VAL_512_HR },
            { "1024", OPTION_VAL_1024_HR },
            { "2048", OPTION_VAL_2048_HR },
            { "3072", OPTION_VAL_3072_HR },
            { "4096", OPTION_VAL_4096_HR },
            { "6144", OPTION_VAL_6144_HR },
            { "8192", OPTION_VAL_8192_HR },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_HR,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_HR,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_HR },
            { "circle", OPTION_VAL_CIRCLE_HR },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_HR,
        NULL,
        SHADPS4_NETWORK_INFO_0_HR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_HR,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_HR,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_HR },
            { "install", OPTION_VAL_INSTALL_HR },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_HR,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_HR,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_HR,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_HR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_HR,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_HR,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_HR },
            { "320x180",   OPTION_VAL_320X180_HR },
            { "480x270",   OPTION_VAL_480X270_HR },
            { "640x360",   OPTION_VAL_640X360_HR },
            { "800x450",   OPTION_VAL_800X450_HR },
            { "960x540",   OPTION_VAL_960X540_HR },
            { "1280x720",  OPTION_VAL_1280X720_HR },
            { "1920x1080", OPTION_VAL_1920X1080_HR },
            { "2560x1440", OPTION_VAL_2560X1440_HR },
            { "3840x2160", OPTION_VAL_3840X2160_HR },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_HR,
        NULL,
        SHADPS4_FSR_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_HR,
        NULL,
        SHADPS4_RCAS_INFO_0_HR,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_HR,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_HR,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_HR },
            { "125", OPTION_VAL_125_HR },
            { "250", OPTION_VAL_250_HR },
            { "375", OPTION_VAL_375_HR },
            { "500", OPTION_VAL_500_HR },
            { "750", OPTION_VAL_750_HR },
            { "1000", OPTION_VAL_1000_HR },
            { "1500", OPTION_VAL_1500_HR },
            { "2000", OPTION_VAL_2000_HR },
            { "3000", OPTION_VAL_3000_HR },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_HR,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_HR,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_HR },
            { "60",  OPTION_VAL_60_HR },
            { "90",  OPTION_VAL_90_HR },
            { "120", OPTION_VAL_120_HR },
            { "144", OPTION_VAL_144_HR },
            { "240", OPTION_VAL_240_HR },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_HR,
        NULL,
        SHADPS4_READBACKS_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_HR },
            { "precise",  OPTION_VAL_PRECISE_HR },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_HR,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_HR,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_HR,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_HR,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_HR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_HR,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_HR,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_HR,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_HR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_HR,
        NULL,
        SHADPS4_VOLUME_INFO_0_HR,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_HR },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_HR },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_HR },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_HR },
            { "40",  OPTION_VAL_40_HR },
            { "50",  OPTION_VAL_50_HR },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_HR },
            { "70",  OPTION_VAL_70_HR },
            { "80",  OPTION_VAL_80_HR },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_HR },
            { "100", OPTION_VAL_100_HR },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_HR },
            { "150", OPTION_VAL_150_HR },
            { "200", OPTION_VAL_200_HR },
            { "300", OPTION_VAL_300_HR },
            { "400", OPTION_VAL_400_HR },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_HR },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_HR,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_HR,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_HR,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_HR,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_HR },
            { "right", OPTION_VAL_RIGHT_HR },
            { "top", OPTION_VAL_TOP_HR },
            { "bottom", OPTION_VAL_BOTTOM_HR },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_HR,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_HR,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_HR },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_HR },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_HR },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_HR },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_HR },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_HR },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_HR },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_HR },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_HR },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_HR },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_HR,
        NULL,
        SHADPS4_LOG_INFO_0_HR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_HR,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_HR,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_HR,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_HR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_hr = {
   option_cats_hr,
   option_defs_hr
};

/* RETRO_LANGUAGE_HU */

#define CATEGORY_SYSTEM_LABEL_HU "Rendszer"
#define CATEGORY_SYSTEM_INFO_0_HU NULL
#define CATEGORY_VIDEO_LABEL_HU "Kép"
#define CATEGORY_VIDEO_INFO_0_HU NULL
#define CATEGORY_AUDIO_LABEL_HU "Hang"
#define CATEGORY_AUDIO_INFO_0_HU NULL
#define CATEGORY_TROPHIES_LABEL_HU NULL
#define CATEGORY_TROPHIES_INFO_0_HU NULL
#define CATEGORY_LOGGING_LABEL_HU "Naplózás"
#define CATEGORY_LOGGING_INFO_0_HU NULL
#define SHADPS4_NEO_MODE_LABEL_HU NULL
#define SHADPS4_NEO_MODE_INFO_0_HU NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_HU NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_HU NULL
#define OPTION_VAL_1_HU NULL
#define OPTION_VAL_18_HU NULL
#define OPTION_VAL_21_HU NULL
#define OPTION_VAL_23_HU NULL
#define OPTION_VAL_14_HU NULL
#define OPTION_VAL_6_HU NULL
#define OPTION_VAL_12_HU NULL
#define OPTION_VAL_22_HU NULL
#define OPTION_VAL_2_HU NULL
#define OPTION_VAL_4_HU "német"
#define OPTION_VAL_25_HU NULL
#define OPTION_VAL_24_HU NULL
#define OPTION_VAL_29_HU NULL
#define OPTION_VAL_5_HU "olasz"
#define OPTION_VAL_0_HU "japán"
#define OPTION_VAL_9_HU NULL
#define OPTION_VAL_15_HU NULL
#define OPTION_VAL_16_HU NULL
#define OPTION_VAL_17_HU NULL
#define OPTION_VAL_7_HU NULL
#define OPTION_VAL_26_HU NULL
#define OPTION_VAL_8_HU NULL
#define OPTION_VAL_11_HU NULL
#define OPTION_VAL_20_HU NULL
#define OPTION_VAL_3_HU NULL
#define OPTION_VAL_13_HU NULL
#define OPTION_VAL_27_HU NULL
#define OPTION_VAL_10_HU NULL
#define OPTION_VAL_19_HU NULL
#define OPTION_VAL_30_HU NULL
#define OPTION_VAL_28_HU NULL
#define SHADPS4_DEV_KIT_LABEL_HU NULL
#define SHADPS4_DEV_KIT_INFO_0_HU NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_HU NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_HU NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_HU "Nincs"
#define OPTION_VAL_512_HU NULL
#define OPTION_VAL_1024_HU NULL
#define OPTION_VAL_2048_HU NULL
#define OPTION_VAL_3072_HU NULL
#define OPTION_VAL_4096_HU NULL
#define OPTION_VAL_6144_HU NULL
#define OPTION_VAL_8192_HU NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_HU NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_HU NULL
#define OPTION_VAL_CROSS_HU "Kereszt"
#define OPTION_VAL_CIRCLE_HU NULL
#define SHADPS4_NETWORK_LABEL_HU NULL
#define SHADPS4_NETWORK_INFO_0_HU NULL
#define SHADPS4_PKG_CONTENT_LABEL_HU NULL
#define SHADPS4_PKG_CONTENT_INFO_0_HU NULL
#define OPTION_VAL_RUN_HU NULL
#define OPTION_VAL_INSTALL_HU NULL
#define SHADPS4_CONTROLLERS_LABEL_HU NULL
#define SHADPS4_CONTROLLERS_INFO_0_HU NULL
#define SHADPS4_SHOW_SPLASH_LABEL_HU NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_HU NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_HU NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_HU NULL
#define OPTION_VAL_DEFAULT_HU NULL
#define OPTION_VAL_320X180_HU NULL
#define OPTION_VAL_480X270_HU NULL
#define OPTION_VAL_640X360_HU NULL
#define OPTION_VAL_800X450_HU NULL
#define OPTION_VAL_960X540_HU NULL
#define OPTION_VAL_1280X720_HU NULL
#define OPTION_VAL_1920X1080_HU NULL
#define OPTION_VAL_2560X1440_HU NULL
#define OPTION_VAL_3840X2160_HU NULL
#define SHADPS4_FSR_LABEL_HU NULL
#define SHADPS4_FSR_INFO_0_HU NULL
#define SHADPS4_RCAS_LABEL_HU NULL
#define SHADPS4_RCAS_INFO_0_HU NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_HU NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_HU NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_HU NULL
#define OPTION_VAL_125_HU NULL
#define OPTION_VAL_250_HU NULL
#define OPTION_VAL_375_HU NULL
#define OPTION_VAL_500_HU NULL
#define OPTION_VAL_750_HU NULL
#define OPTION_VAL_1000_HU NULL
#define OPTION_VAL_1500_HU NULL
#define OPTION_VAL_2000_HU NULL
#define OPTION_VAL_3000_HU NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_HU NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_HU NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_HU NULL
#define OPTION_VAL_60_HU NULL
#define OPTION_VAL_90_HU NULL
#define OPTION_VAL_120_HU NULL
#define OPTION_VAL_144_HU NULL
#define OPTION_VAL_240_HU NULL
#define SHADPS4_READBACKS_LABEL_HU NULL
#define SHADPS4_READBACKS_INFO_0_HU NULL
#define OPTION_VAL_RELAXED_HU NULL
#define OPTION_VAL_PRECISE_HU NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_HU NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_HU NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_HU NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_HU NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_HU NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_HU NULL
#define SHADPS4_EXACT_FLAGS_LABEL_HU NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_HU NULL
#define SHADPS4_GPU_FRAMES_LABEL_HU NULL
#define SHADPS4_GPU_FRAMES_INFO_0_HU NULL
#define SHADPS4_SHADER_CACHE_LABEL_HU NULL
#define SHADPS4_SHADER_CACHE_INFO_0_HU NULL
#define SHADPS4_SHOW_FPS_LABEL_HU NULL
#define SHADPS4_SHOW_FPS_INFO_0_HU NULL
#define SHADPS4_VOLUME_LABEL_HU "Hangerő"
#define SHADPS4_VOLUME_INFO_0_HU NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_HU NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_HU NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_HU NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_HU NULL
#define OPTION_VAL_40_HU NULL
#define OPTION_VAL_50_HU NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_HU NULL
#define OPTION_VAL_70_HU NULL
#define OPTION_VAL_80_HU NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_HU NULL
#define OPTION_VAL_100_HU NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_HU NULL
#define OPTION_VAL_150_HU NULL
#define OPTION_VAL_200_HU NULL
#define OPTION_VAL_300_HU NULL
#define OPTION_VAL_400_HU NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_HU NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_HU NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_HU NULL
#define SHADPS4_TROPHY_POSITION_LABEL_HU NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_HU NULL
#define OPTION_VAL_LEFT_HU NULL
#define OPTION_VAL_RIGHT_HU NULL
#define OPTION_VAL_TOP_HU "Felül"
#define OPTION_VAL_BOTTOM_HU "Felfordítás"
#define SHADPS4_TROPHY_DURATION_LABEL_HU NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_HU NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_HU NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_HU NULL
#define SHADPS4_LOG_INFO_0_HU NULL
#define SHADPS4_LOG_SEPARATE_LABEL_HU NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_HU NULL
#define SHADPS4_LOG_SYNC_LABEL_HU NULL
#define SHADPS4_LOG_SYNC_INFO_0_HU NULL

struct retro_core_option_v2_category option_cats_hu[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_HU,
        CATEGORY_SYSTEM_INFO_0_HU
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_HU,
        CATEGORY_VIDEO_INFO_0_HU
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_HU,
        CATEGORY_AUDIO_INFO_0_HU
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_HU,
        CATEGORY_TROPHIES_INFO_0_HU
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_HU,
        CATEGORY_LOGGING_INFO_0_HU
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_hu[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_HU,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_HU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_HU,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_HU,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_HU },
            { "18", OPTION_VAL_18_HU },
            { "21", OPTION_VAL_21_HU },
            { "23", OPTION_VAL_23_HU },
            { "14", OPTION_VAL_14_HU },
            { "6", OPTION_VAL_6_HU },
            { "12", OPTION_VAL_12_HU },
            { "22", OPTION_VAL_22_HU },
            { "2", OPTION_VAL_2_HU },
            { "4", OPTION_VAL_4_HU },
            { "25", OPTION_VAL_25_HU },
            { "24", OPTION_VAL_24_HU },
            { "29", OPTION_VAL_29_HU },
            { "5", OPTION_VAL_5_HU },
            { "0", OPTION_VAL_0_HU },
            { "9", OPTION_VAL_9_HU },
            { "15", OPTION_VAL_15_HU },
            { "16", OPTION_VAL_16_HU },
            { "17", OPTION_VAL_17_HU },
            { "7", OPTION_VAL_7_HU },
            { "26", OPTION_VAL_26_HU },
            { "8", OPTION_VAL_8_HU },
            { "11", OPTION_VAL_11_HU },
            { "20", OPTION_VAL_20_HU },
            { "3", OPTION_VAL_3_HU },
            { "13", OPTION_VAL_13_HU },
            { "27", OPTION_VAL_27_HU },
            { "10", OPTION_VAL_10_HU },
            { "19", OPTION_VAL_19_HU },
            { "30", OPTION_VAL_30_HU },
            { "28", OPTION_VAL_28_HU },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_HU,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_HU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_HU,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_HU,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_HU },
            { "512", OPTION_VAL_512_HU },
            { "1024", OPTION_VAL_1024_HU },
            { "2048", OPTION_VAL_2048_HU },
            { "3072", OPTION_VAL_3072_HU },
            { "4096", OPTION_VAL_4096_HU },
            { "6144", OPTION_VAL_6144_HU },
            { "8192", OPTION_VAL_8192_HU },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_HU,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_HU,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_HU },
            { "circle", OPTION_VAL_CIRCLE_HU },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_HU,
        NULL,
        SHADPS4_NETWORK_INFO_0_HU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_HU,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_HU,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_HU },
            { "install", OPTION_VAL_INSTALL_HU },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_HU,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_HU,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_HU,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_HU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_HU,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_HU,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_HU },
            { "320x180",   OPTION_VAL_320X180_HU },
            { "480x270",   OPTION_VAL_480X270_HU },
            { "640x360",   OPTION_VAL_640X360_HU },
            { "800x450",   OPTION_VAL_800X450_HU },
            { "960x540",   OPTION_VAL_960X540_HU },
            { "1280x720",  OPTION_VAL_1280X720_HU },
            { "1920x1080", OPTION_VAL_1920X1080_HU },
            { "2560x1440", OPTION_VAL_2560X1440_HU },
            { "3840x2160", OPTION_VAL_3840X2160_HU },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_HU,
        NULL,
        SHADPS4_FSR_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_HU,
        NULL,
        SHADPS4_RCAS_INFO_0_HU,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_HU,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_HU,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_HU },
            { "125", OPTION_VAL_125_HU },
            { "250", OPTION_VAL_250_HU },
            { "375", OPTION_VAL_375_HU },
            { "500", OPTION_VAL_500_HU },
            { "750", OPTION_VAL_750_HU },
            { "1000", OPTION_VAL_1000_HU },
            { "1500", OPTION_VAL_1500_HU },
            { "2000", OPTION_VAL_2000_HU },
            { "3000", OPTION_VAL_3000_HU },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_HU,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_HU,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_HU },
            { "60",  OPTION_VAL_60_HU },
            { "90",  OPTION_VAL_90_HU },
            { "120", OPTION_VAL_120_HU },
            { "144", OPTION_VAL_144_HU },
            { "240", OPTION_VAL_240_HU },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_HU,
        NULL,
        SHADPS4_READBACKS_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_HU },
            { "precise",  OPTION_VAL_PRECISE_HU },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_HU,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_HU,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_HU,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_HU,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_HU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_HU,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_HU,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_HU,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_HU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_HU,
        NULL,
        SHADPS4_VOLUME_INFO_0_HU,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_HU },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_HU },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_HU },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_HU },
            { "40",  OPTION_VAL_40_HU },
            { "50",  OPTION_VAL_50_HU },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_HU },
            { "70",  OPTION_VAL_70_HU },
            { "80",  OPTION_VAL_80_HU },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_HU },
            { "100", OPTION_VAL_100_HU },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_HU },
            { "150", OPTION_VAL_150_HU },
            { "200", OPTION_VAL_200_HU },
            { "300", OPTION_VAL_300_HU },
            { "400", OPTION_VAL_400_HU },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_HU },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_HU,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_HU,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_HU,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_HU,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_HU },
            { "right", OPTION_VAL_RIGHT_HU },
            { "top", OPTION_VAL_TOP_HU },
            { "bottom", OPTION_VAL_BOTTOM_HU },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_HU,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_HU,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_HU },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_HU },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_HU },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_HU },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_HU },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_HU },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_HU },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_HU },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_HU },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_HU },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_HU,
        NULL,
        SHADPS4_LOG_INFO_0_HU,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_HU,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_HU,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_HU,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_HU,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_hu = {
   option_cats_hu,
   option_defs_hu
};

/* RETRO_LANGUAGE_ID */

#define CATEGORY_SYSTEM_LABEL_ID "Sistem"
#define CATEGORY_SYSTEM_INFO_0_ID NULL
#define CATEGORY_VIDEO_LABEL_ID NULL
#define CATEGORY_VIDEO_INFO_0_ID NULL
#define CATEGORY_AUDIO_LABEL_ID "Suara"
#define CATEGORY_AUDIO_INFO_0_ID NULL
#define CATEGORY_TROPHIES_LABEL_ID NULL
#define CATEGORY_TROPHIES_INFO_0_ID NULL
#define CATEGORY_LOGGING_LABEL_ID "Pencatatan Log"
#define CATEGORY_LOGGING_INFO_0_ID NULL
#define SHADPS4_NEO_MODE_LABEL_ID NULL
#define SHADPS4_NEO_MODE_INFO_0_ID NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_ID NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_ID NULL
#define OPTION_VAL_1_ID NULL
#define OPTION_VAL_18_ID NULL
#define OPTION_VAL_21_ID NULL
#define OPTION_VAL_23_ID NULL
#define OPTION_VAL_14_ID NULL
#define OPTION_VAL_6_ID NULL
#define OPTION_VAL_12_ID NULL
#define OPTION_VAL_22_ID NULL
#define OPTION_VAL_2_ID NULL
#define OPTION_VAL_4_ID "Bahasa Jerman"
#define OPTION_VAL_25_ID NULL
#define OPTION_VAL_24_ID NULL
#define OPTION_VAL_29_ID NULL
#define OPTION_VAL_5_ID "Bahasa Itali"
#define OPTION_VAL_0_ID "Bahasa Jepang"
#define OPTION_VAL_9_ID NULL
#define OPTION_VAL_15_ID NULL
#define OPTION_VAL_16_ID NULL
#define OPTION_VAL_17_ID NULL
#define OPTION_VAL_7_ID NULL
#define OPTION_VAL_26_ID NULL
#define OPTION_VAL_8_ID NULL
#define OPTION_VAL_11_ID NULL
#define OPTION_VAL_20_ID NULL
#define OPTION_VAL_3_ID NULL
#define OPTION_VAL_13_ID NULL
#define OPTION_VAL_27_ID NULL
#define OPTION_VAL_10_ID NULL
#define OPTION_VAL_19_ID NULL
#define OPTION_VAL_30_ID NULL
#define OPTION_VAL_28_ID NULL
#define SHADPS4_DEV_KIT_LABEL_ID NULL
#define SHADPS4_DEV_KIT_INFO_0_ID NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_ID NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_ID NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_ID "Tak ada"
#define OPTION_VAL_512_ID NULL
#define OPTION_VAL_1024_ID NULL
#define OPTION_VAL_2048_ID NULL
#define OPTION_VAL_3072_ID NULL
#define OPTION_VAL_4096_ID NULL
#define OPTION_VAL_6144_ID NULL
#define OPTION_VAL_8192_ID NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_ID NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_ID NULL
#define OPTION_VAL_CROSS_ID "Silang"
#define OPTION_VAL_CIRCLE_ID NULL
#define SHADPS4_NETWORK_LABEL_ID NULL
#define SHADPS4_NETWORK_INFO_0_ID NULL
#define SHADPS4_PKG_CONTENT_LABEL_ID NULL
#define SHADPS4_PKG_CONTENT_INFO_0_ID NULL
#define OPTION_VAL_RUN_ID NULL
#define OPTION_VAL_INSTALL_ID NULL
#define SHADPS4_CONTROLLERS_LABEL_ID NULL
#define SHADPS4_CONTROLLERS_INFO_0_ID NULL
#define SHADPS4_SHOW_SPLASH_LABEL_ID NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_ID NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_ID NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_ID NULL
#define OPTION_VAL_DEFAULT_ID NULL
#define OPTION_VAL_320X180_ID NULL
#define OPTION_VAL_480X270_ID NULL
#define OPTION_VAL_640X360_ID NULL
#define OPTION_VAL_800X450_ID NULL
#define OPTION_VAL_960X540_ID NULL
#define OPTION_VAL_1280X720_ID NULL
#define OPTION_VAL_1920X1080_ID NULL
#define OPTION_VAL_2560X1440_ID NULL
#define OPTION_VAL_3840X2160_ID NULL
#define SHADPS4_FSR_LABEL_ID NULL
#define SHADPS4_FSR_INFO_0_ID NULL
#define SHADPS4_RCAS_LABEL_ID NULL
#define SHADPS4_RCAS_INFO_0_ID NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_ID NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_ID NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_ID NULL
#define OPTION_VAL_125_ID NULL
#define OPTION_VAL_250_ID NULL
#define OPTION_VAL_375_ID NULL
#define OPTION_VAL_500_ID NULL
#define OPTION_VAL_750_ID NULL
#define OPTION_VAL_1000_ID NULL
#define OPTION_VAL_1500_ID NULL
#define OPTION_VAL_2000_ID NULL
#define OPTION_VAL_3000_ID NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_ID NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_ID NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_ID NULL
#define OPTION_VAL_60_ID NULL
#define OPTION_VAL_90_ID NULL
#define OPTION_VAL_120_ID NULL
#define OPTION_VAL_144_ID NULL
#define OPTION_VAL_240_ID NULL
#define SHADPS4_READBACKS_LABEL_ID NULL
#define SHADPS4_READBACKS_INFO_0_ID NULL
#define OPTION_VAL_RELAXED_ID NULL
#define OPTION_VAL_PRECISE_ID NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_ID NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_ID NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_ID NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_ID NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_ID NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_ID NULL
#define SHADPS4_EXACT_FLAGS_LABEL_ID NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_ID NULL
#define SHADPS4_GPU_FRAMES_LABEL_ID NULL
#define SHADPS4_GPU_FRAMES_INFO_0_ID NULL
#define SHADPS4_SHADER_CACHE_LABEL_ID NULL
#define SHADPS4_SHADER_CACHE_INFO_0_ID NULL
#define SHADPS4_SHOW_FPS_LABEL_ID NULL
#define SHADPS4_SHOW_FPS_INFO_0_ID NULL
#define SHADPS4_VOLUME_LABEL_ID NULL
#define SHADPS4_VOLUME_INFO_0_ID NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_ID NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_ID NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_ID NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_ID NULL
#define OPTION_VAL_40_ID NULL
#define OPTION_VAL_50_ID NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_ID NULL
#define OPTION_VAL_70_ID NULL
#define OPTION_VAL_80_ID NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_ID NULL
#define OPTION_VAL_100_ID NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_ID NULL
#define OPTION_VAL_150_ID NULL
#define OPTION_VAL_200_ID NULL
#define OPTION_VAL_300_ID NULL
#define OPTION_VAL_400_ID NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_ID NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_ID NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_ID NULL
#define SHADPS4_TROPHY_POSITION_LABEL_ID NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_ID NULL
#define OPTION_VAL_LEFT_ID NULL
#define OPTION_VAL_RIGHT_ID NULL
#define OPTION_VAL_TOP_ID NULL
#define OPTION_VAL_BOTTOM_ID NULL
#define SHADPS4_TROPHY_DURATION_LABEL_ID NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_ID NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_ID NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_ID NULL
#define SHADPS4_LOG_INFO_0_ID NULL
#define SHADPS4_LOG_SEPARATE_LABEL_ID NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_ID NULL
#define SHADPS4_LOG_SYNC_LABEL_ID NULL
#define SHADPS4_LOG_SYNC_INFO_0_ID NULL

struct retro_core_option_v2_category option_cats_id[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_ID,
        CATEGORY_SYSTEM_INFO_0_ID
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_ID,
        CATEGORY_VIDEO_INFO_0_ID
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_ID,
        CATEGORY_AUDIO_INFO_0_ID
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_ID,
        CATEGORY_TROPHIES_INFO_0_ID
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_ID,
        CATEGORY_LOGGING_INFO_0_ID
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_id[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_ID,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_ID,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_ID,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_ID,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_ID },
            { "18", OPTION_VAL_18_ID },
            { "21", OPTION_VAL_21_ID },
            { "23", OPTION_VAL_23_ID },
            { "14", OPTION_VAL_14_ID },
            { "6", OPTION_VAL_6_ID },
            { "12", OPTION_VAL_12_ID },
            { "22", OPTION_VAL_22_ID },
            { "2", OPTION_VAL_2_ID },
            { "4", OPTION_VAL_4_ID },
            { "25", OPTION_VAL_25_ID },
            { "24", OPTION_VAL_24_ID },
            { "29", OPTION_VAL_29_ID },
            { "5", OPTION_VAL_5_ID },
            { "0", OPTION_VAL_0_ID },
            { "9", OPTION_VAL_9_ID },
            { "15", OPTION_VAL_15_ID },
            { "16", OPTION_VAL_16_ID },
            { "17", OPTION_VAL_17_ID },
            { "7", OPTION_VAL_7_ID },
            { "26", OPTION_VAL_26_ID },
            { "8", OPTION_VAL_8_ID },
            { "11", OPTION_VAL_11_ID },
            { "20", OPTION_VAL_20_ID },
            { "3", OPTION_VAL_3_ID },
            { "13", OPTION_VAL_13_ID },
            { "27", OPTION_VAL_27_ID },
            { "10", OPTION_VAL_10_ID },
            { "19", OPTION_VAL_19_ID },
            { "30", OPTION_VAL_30_ID },
            { "28", OPTION_VAL_28_ID },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_ID,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_ID,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_ID,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_ID,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_ID },
            { "512", OPTION_VAL_512_ID },
            { "1024", OPTION_VAL_1024_ID },
            { "2048", OPTION_VAL_2048_ID },
            { "3072", OPTION_VAL_3072_ID },
            { "4096", OPTION_VAL_4096_ID },
            { "6144", OPTION_VAL_6144_ID },
            { "8192", OPTION_VAL_8192_ID },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_ID,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_ID,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_ID },
            { "circle", OPTION_VAL_CIRCLE_ID },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_ID,
        NULL,
        SHADPS4_NETWORK_INFO_0_ID,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_ID,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_ID,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_ID },
            { "install", OPTION_VAL_INSTALL_ID },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_ID,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_ID,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_ID,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_ID,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_ID,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_ID,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_ID },
            { "320x180",   OPTION_VAL_320X180_ID },
            { "480x270",   OPTION_VAL_480X270_ID },
            { "640x360",   OPTION_VAL_640X360_ID },
            { "800x450",   OPTION_VAL_800X450_ID },
            { "960x540",   OPTION_VAL_960X540_ID },
            { "1280x720",  OPTION_VAL_1280X720_ID },
            { "1920x1080", OPTION_VAL_1920X1080_ID },
            { "2560x1440", OPTION_VAL_2560X1440_ID },
            { "3840x2160", OPTION_VAL_3840X2160_ID },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_ID,
        NULL,
        SHADPS4_FSR_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_ID,
        NULL,
        SHADPS4_RCAS_INFO_0_ID,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_ID,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_ID,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_ID },
            { "125", OPTION_VAL_125_ID },
            { "250", OPTION_VAL_250_ID },
            { "375", OPTION_VAL_375_ID },
            { "500", OPTION_VAL_500_ID },
            { "750", OPTION_VAL_750_ID },
            { "1000", OPTION_VAL_1000_ID },
            { "1500", OPTION_VAL_1500_ID },
            { "2000", OPTION_VAL_2000_ID },
            { "3000", OPTION_VAL_3000_ID },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_ID,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_ID,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_ID },
            { "60",  OPTION_VAL_60_ID },
            { "90",  OPTION_VAL_90_ID },
            { "120", OPTION_VAL_120_ID },
            { "144", OPTION_VAL_144_ID },
            { "240", OPTION_VAL_240_ID },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_ID,
        NULL,
        SHADPS4_READBACKS_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_ID },
            { "precise",  OPTION_VAL_PRECISE_ID },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_ID,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_ID,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_ID,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_ID,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_ID,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_ID,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_ID,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_ID,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_ID,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_ID,
        NULL,
        SHADPS4_VOLUME_INFO_0_ID,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_ID },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_ID },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_ID },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_ID },
            { "40",  OPTION_VAL_40_ID },
            { "50",  OPTION_VAL_50_ID },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_ID },
            { "70",  OPTION_VAL_70_ID },
            { "80",  OPTION_VAL_80_ID },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_ID },
            { "100", OPTION_VAL_100_ID },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_ID },
            { "150", OPTION_VAL_150_ID },
            { "200", OPTION_VAL_200_ID },
            { "300", OPTION_VAL_300_ID },
            { "400", OPTION_VAL_400_ID },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_ID },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_ID,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_ID,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_ID,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_ID,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_ID },
            { "right", OPTION_VAL_RIGHT_ID },
            { "top", OPTION_VAL_TOP_ID },
            { "bottom", OPTION_VAL_BOTTOM_ID },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_ID,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_ID,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_ID },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_ID },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_ID },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_ID },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_ID },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_ID },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_ID },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_ID },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_ID },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_ID },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_ID,
        NULL,
        SHADPS4_LOG_INFO_0_ID,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_ID,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_ID,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_ID,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_ID,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_id = {
   option_cats_id,
   option_defs_id
};

/* RETRO_LANGUAGE_IT */

#define CATEGORY_SYSTEM_LABEL_IT "Sistema"
#define CATEGORY_SYSTEM_INFO_0_IT NULL
#define CATEGORY_VIDEO_LABEL_IT NULL
#define CATEGORY_VIDEO_INFO_0_IT NULL
#define CATEGORY_AUDIO_LABEL_IT NULL
#define CATEGORY_AUDIO_INFO_0_IT NULL
#define CATEGORY_TROPHIES_LABEL_IT NULL
#define CATEGORY_TROPHIES_INFO_0_IT NULL
#define CATEGORY_LOGGING_LABEL_IT "Registrazione dei log"
#define CATEGORY_LOGGING_INFO_0_IT NULL
#define SHADPS4_NEO_MODE_LABEL_IT NULL
#define SHADPS4_NEO_MODE_INFO_0_IT NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_IT NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_IT NULL
#define OPTION_VAL_1_IT NULL
#define OPTION_VAL_18_IT NULL
#define OPTION_VAL_21_IT NULL
#define OPTION_VAL_23_IT NULL
#define OPTION_VAL_14_IT NULL
#define OPTION_VAL_6_IT "Olandese"
#define OPTION_VAL_12_IT NULL
#define OPTION_VAL_22_IT NULL
#define OPTION_VAL_2_IT NULL
#define OPTION_VAL_4_IT "Tedesco"
#define OPTION_VAL_25_IT NULL
#define OPTION_VAL_24_IT NULL
#define OPTION_VAL_29_IT NULL
#define OPTION_VAL_5_IT "Italiano"
#define OPTION_VAL_0_IT "Giapponese"
#define OPTION_VAL_9_IT "Coreano"
#define OPTION_VAL_15_IT NULL
#define OPTION_VAL_16_IT NULL
#define OPTION_VAL_17_IT NULL
#define OPTION_VAL_7_IT NULL
#define OPTION_VAL_26_IT NULL
#define OPTION_VAL_8_IT "Russo"
#define OPTION_VAL_11_IT NULL
#define OPTION_VAL_20_IT NULL
#define OPTION_VAL_3_IT NULL
#define OPTION_VAL_13_IT NULL
#define OPTION_VAL_27_IT NULL
#define OPTION_VAL_10_IT NULL
#define OPTION_VAL_19_IT NULL
#define OPTION_VAL_30_IT NULL
#define OPTION_VAL_28_IT NULL
#define SHADPS4_DEV_KIT_LABEL_IT NULL
#define SHADPS4_DEV_KIT_INFO_0_IT NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_IT NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_IT NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_IT "Nessuno"
#define OPTION_VAL_512_IT NULL
#define OPTION_VAL_1024_IT NULL
#define OPTION_VAL_2048_IT NULL
#define OPTION_VAL_3072_IT NULL
#define OPTION_VAL_4096_IT NULL
#define OPTION_VAL_6144_IT NULL
#define OPTION_VAL_8192_IT NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_IT NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_IT NULL
#define OPTION_VAL_CROSS_IT "Croce"
#define OPTION_VAL_CIRCLE_IT NULL
#define SHADPS4_NETWORK_LABEL_IT NULL
#define SHADPS4_NETWORK_INFO_0_IT NULL
#define SHADPS4_PKG_CONTENT_LABEL_IT NULL
#define SHADPS4_PKG_CONTENT_INFO_0_IT NULL
#define OPTION_VAL_RUN_IT NULL
#define OPTION_VAL_INSTALL_IT NULL
#define SHADPS4_CONTROLLERS_LABEL_IT NULL
#define SHADPS4_CONTROLLERS_INFO_0_IT NULL
#define SHADPS4_SHOW_SPLASH_LABEL_IT NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_IT NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_IT "Risoluzione"
#define SHADPS4_GAME_RESOLUTION_INFO_0_IT NULL
#define OPTION_VAL_DEFAULT_IT NULL
#define OPTION_VAL_320X180_IT NULL
#define OPTION_VAL_480X270_IT NULL
#define OPTION_VAL_640X360_IT NULL
#define OPTION_VAL_800X450_IT NULL
#define OPTION_VAL_960X540_IT NULL
#define OPTION_VAL_1280X720_IT NULL
#define OPTION_VAL_1920X1080_IT NULL
#define OPTION_VAL_2560X1440_IT NULL
#define OPTION_VAL_3840X2160_IT NULL
#define SHADPS4_FSR_LABEL_IT NULL
#define SHADPS4_FSR_INFO_0_IT NULL
#define SHADPS4_RCAS_LABEL_IT NULL
#define SHADPS4_RCAS_INFO_0_IT NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_IT NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_IT NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_IT NULL
#define OPTION_VAL_125_IT NULL
#define OPTION_VAL_250_IT NULL
#define OPTION_VAL_375_IT NULL
#define OPTION_VAL_500_IT NULL
#define OPTION_VAL_750_IT NULL
#define OPTION_VAL_1000_IT NULL
#define OPTION_VAL_1500_IT NULL
#define OPTION_VAL_2000_IT NULL
#define OPTION_VAL_3000_IT NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_IT NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_IT NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_IT NULL
#define OPTION_VAL_60_IT NULL
#define OPTION_VAL_90_IT NULL
#define OPTION_VAL_120_IT NULL
#define OPTION_VAL_144_IT NULL
#define OPTION_VAL_240_IT NULL
#define SHADPS4_READBACKS_LABEL_IT NULL
#define SHADPS4_READBACKS_INFO_0_IT NULL
#define OPTION_VAL_RELAXED_IT NULL
#define OPTION_VAL_PRECISE_IT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_IT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_IT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_IT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_IT NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_IT NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_IT NULL
#define SHADPS4_EXACT_FLAGS_LABEL_IT NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_IT NULL
#define SHADPS4_GPU_FRAMES_LABEL_IT NULL
#define SHADPS4_GPU_FRAMES_INFO_0_IT NULL
#define SHADPS4_SHADER_CACHE_LABEL_IT NULL
#define SHADPS4_SHADER_CACHE_INFO_0_IT NULL
#define SHADPS4_SHOW_FPS_LABEL_IT NULL
#define SHADPS4_SHOW_FPS_INFO_0_IT NULL
#define SHADPS4_VOLUME_LABEL_IT NULL
#define SHADPS4_VOLUME_INFO_0_IT NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_IT NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_IT NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_IT NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_IT NULL
#define OPTION_VAL_40_IT NULL
#define OPTION_VAL_50_IT NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_IT NULL
#define OPTION_VAL_70_IT NULL
#define OPTION_VAL_80_IT NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_IT NULL
#define OPTION_VAL_100_IT NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_IT NULL
#define OPTION_VAL_150_IT NULL
#define OPTION_VAL_200_IT NULL
#define OPTION_VAL_300_IT NULL
#define OPTION_VAL_400_IT NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_IT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_IT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_IT NULL
#define SHADPS4_TROPHY_POSITION_LABEL_IT NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_IT NULL
#define OPTION_VAL_LEFT_IT NULL
#define OPTION_VAL_RIGHT_IT NULL
#define OPTION_VAL_TOP_IT "Alto"
#define OPTION_VAL_BOTTOM_IT "Inferiore"
#define SHADPS4_TROPHY_DURATION_LABEL_IT NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_IT NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_IT NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_IT NULL
#define SHADPS4_LOG_INFO_0_IT NULL
#define SHADPS4_LOG_SEPARATE_LABEL_IT NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_IT NULL
#define SHADPS4_LOG_SYNC_LABEL_IT NULL
#define SHADPS4_LOG_SYNC_INFO_0_IT NULL

struct retro_core_option_v2_category option_cats_it[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_IT,
        CATEGORY_SYSTEM_INFO_0_IT
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_IT,
        CATEGORY_VIDEO_INFO_0_IT
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_IT,
        CATEGORY_AUDIO_INFO_0_IT
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_IT,
        CATEGORY_TROPHIES_INFO_0_IT
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_IT,
        CATEGORY_LOGGING_INFO_0_IT
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_it[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_IT,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_IT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_IT,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_IT,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_IT },
            { "18", OPTION_VAL_18_IT },
            { "21", OPTION_VAL_21_IT },
            { "23", OPTION_VAL_23_IT },
            { "14", OPTION_VAL_14_IT },
            { "6", OPTION_VAL_6_IT },
            { "12", OPTION_VAL_12_IT },
            { "22", OPTION_VAL_22_IT },
            { "2", OPTION_VAL_2_IT },
            { "4", OPTION_VAL_4_IT },
            { "25", OPTION_VAL_25_IT },
            { "24", OPTION_VAL_24_IT },
            { "29", OPTION_VAL_29_IT },
            { "5", OPTION_VAL_5_IT },
            { "0", OPTION_VAL_0_IT },
            { "9", OPTION_VAL_9_IT },
            { "15", OPTION_VAL_15_IT },
            { "16", OPTION_VAL_16_IT },
            { "17", OPTION_VAL_17_IT },
            { "7", OPTION_VAL_7_IT },
            { "26", OPTION_VAL_26_IT },
            { "8", OPTION_VAL_8_IT },
            { "11", OPTION_VAL_11_IT },
            { "20", OPTION_VAL_20_IT },
            { "3", OPTION_VAL_3_IT },
            { "13", OPTION_VAL_13_IT },
            { "27", OPTION_VAL_27_IT },
            { "10", OPTION_VAL_10_IT },
            { "19", OPTION_VAL_19_IT },
            { "30", OPTION_VAL_30_IT },
            { "28", OPTION_VAL_28_IT },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_IT,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_IT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_IT,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_IT,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_IT },
            { "512", OPTION_VAL_512_IT },
            { "1024", OPTION_VAL_1024_IT },
            { "2048", OPTION_VAL_2048_IT },
            { "3072", OPTION_VAL_3072_IT },
            { "4096", OPTION_VAL_4096_IT },
            { "6144", OPTION_VAL_6144_IT },
            { "8192", OPTION_VAL_8192_IT },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_IT,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_IT,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_IT },
            { "circle", OPTION_VAL_CIRCLE_IT },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_IT,
        NULL,
        SHADPS4_NETWORK_INFO_0_IT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_IT,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_IT,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_IT },
            { "install", OPTION_VAL_INSTALL_IT },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_IT,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_IT,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_IT,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_IT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_IT,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_IT,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_IT },
            { "320x180",   OPTION_VAL_320X180_IT },
            { "480x270",   OPTION_VAL_480X270_IT },
            { "640x360",   OPTION_VAL_640X360_IT },
            { "800x450",   OPTION_VAL_800X450_IT },
            { "960x540",   OPTION_VAL_960X540_IT },
            { "1280x720",  OPTION_VAL_1280X720_IT },
            { "1920x1080", OPTION_VAL_1920X1080_IT },
            { "2560x1440", OPTION_VAL_2560X1440_IT },
            { "3840x2160", OPTION_VAL_3840X2160_IT },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_IT,
        NULL,
        SHADPS4_FSR_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_IT,
        NULL,
        SHADPS4_RCAS_INFO_0_IT,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_IT,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_IT,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_IT },
            { "125", OPTION_VAL_125_IT },
            { "250", OPTION_VAL_250_IT },
            { "375", OPTION_VAL_375_IT },
            { "500", OPTION_VAL_500_IT },
            { "750", OPTION_VAL_750_IT },
            { "1000", OPTION_VAL_1000_IT },
            { "1500", OPTION_VAL_1500_IT },
            { "2000", OPTION_VAL_2000_IT },
            { "3000", OPTION_VAL_3000_IT },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_IT,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_IT,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_IT },
            { "60",  OPTION_VAL_60_IT },
            { "90",  OPTION_VAL_90_IT },
            { "120", OPTION_VAL_120_IT },
            { "144", OPTION_VAL_144_IT },
            { "240", OPTION_VAL_240_IT },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_IT,
        NULL,
        SHADPS4_READBACKS_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_IT },
            { "precise",  OPTION_VAL_PRECISE_IT },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_IT,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_IT,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_IT,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_IT,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_IT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_IT,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_IT,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_IT,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_IT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_IT,
        NULL,
        SHADPS4_VOLUME_INFO_0_IT,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_IT },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_IT },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_IT },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_IT },
            { "40",  OPTION_VAL_40_IT },
            { "50",  OPTION_VAL_50_IT },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_IT },
            { "70",  OPTION_VAL_70_IT },
            { "80",  OPTION_VAL_80_IT },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_IT },
            { "100", OPTION_VAL_100_IT },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_IT },
            { "150", OPTION_VAL_150_IT },
            { "200", OPTION_VAL_200_IT },
            { "300", OPTION_VAL_300_IT },
            { "400", OPTION_VAL_400_IT },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_IT },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_IT,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_IT,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_IT,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_IT,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_IT },
            { "right", OPTION_VAL_RIGHT_IT },
            { "top", OPTION_VAL_TOP_IT },
            { "bottom", OPTION_VAL_BOTTOM_IT },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_IT,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_IT,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_IT },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_IT },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_IT },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_IT },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_IT },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_IT },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_IT },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_IT },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_IT },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_IT },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_IT,
        NULL,
        SHADPS4_LOG_INFO_0_IT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_IT,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_IT,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_IT,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_IT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_it = {
   option_cats_it,
   option_defs_it
};

/* RETRO_LANGUAGE_JA */

#define CATEGORY_SYSTEM_LABEL_JA "システム"
#define CATEGORY_SYSTEM_INFO_0_JA NULL
#define CATEGORY_VIDEO_LABEL_JA "ビデオ"
#define CATEGORY_VIDEO_INFO_0_JA NULL
#define CATEGORY_AUDIO_LABEL_JA "オーディオ"
#define CATEGORY_AUDIO_INFO_0_JA NULL
#define CATEGORY_TROPHIES_LABEL_JA NULL
#define CATEGORY_TROPHIES_INFO_0_JA NULL
#define CATEGORY_LOGGING_LABEL_JA "ログ"
#define CATEGORY_LOGGING_INFO_0_JA NULL
#define SHADPS4_NEO_MODE_LABEL_JA NULL
#define SHADPS4_NEO_MODE_INFO_0_JA NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_JA NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_JA NULL
#define OPTION_VAL_1_JA NULL
#define OPTION_VAL_18_JA NULL
#define OPTION_VAL_21_JA NULL
#define OPTION_VAL_23_JA NULL
#define OPTION_VAL_14_JA NULL
#define OPTION_VAL_6_JA NULL
#define OPTION_VAL_12_JA NULL
#define OPTION_VAL_22_JA NULL
#define OPTION_VAL_2_JA NULL
#define OPTION_VAL_4_JA "ドイツ語"
#define OPTION_VAL_25_JA NULL
#define OPTION_VAL_24_JA NULL
#define OPTION_VAL_29_JA NULL
#define OPTION_VAL_5_JA "イタリア語"
#define OPTION_VAL_0_JA "日本語"
#define OPTION_VAL_9_JA NULL
#define OPTION_VAL_15_JA NULL
#define OPTION_VAL_16_JA NULL
#define OPTION_VAL_17_JA NULL
#define OPTION_VAL_7_JA NULL
#define OPTION_VAL_26_JA NULL
#define OPTION_VAL_8_JA NULL
#define OPTION_VAL_11_JA NULL
#define OPTION_VAL_20_JA NULL
#define OPTION_VAL_3_JA NULL
#define OPTION_VAL_13_JA NULL
#define OPTION_VAL_27_JA NULL
#define OPTION_VAL_10_JA NULL
#define OPTION_VAL_19_JA NULL
#define OPTION_VAL_30_JA NULL
#define OPTION_VAL_28_JA NULL
#define SHADPS4_DEV_KIT_LABEL_JA NULL
#define SHADPS4_DEV_KIT_INFO_0_JA NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_JA NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_JA NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_JA "なし"
#define OPTION_VAL_512_JA NULL
#define OPTION_VAL_1024_JA NULL
#define OPTION_VAL_2048_JA NULL
#define OPTION_VAL_3072_JA NULL
#define OPTION_VAL_4096_JA NULL
#define OPTION_VAL_6144_JA NULL
#define OPTION_VAL_8192_JA NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_JA NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_JA NULL
#define OPTION_VAL_CROSS_JA "クロス"
#define OPTION_VAL_CIRCLE_JA NULL
#define SHADPS4_NETWORK_LABEL_JA NULL
#define SHADPS4_NETWORK_INFO_0_JA NULL
#define SHADPS4_PKG_CONTENT_LABEL_JA NULL
#define SHADPS4_PKG_CONTENT_INFO_0_JA NULL
#define OPTION_VAL_RUN_JA NULL
#define OPTION_VAL_INSTALL_JA NULL
#define SHADPS4_CONTROLLERS_LABEL_JA NULL
#define SHADPS4_CONTROLLERS_INFO_0_JA NULL
#define SHADPS4_SHOW_SPLASH_LABEL_JA NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_JA NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_JA NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_JA NULL
#define OPTION_VAL_DEFAULT_JA NULL
#define OPTION_VAL_320X180_JA NULL
#define OPTION_VAL_480X270_JA NULL
#define OPTION_VAL_640X360_JA NULL
#define OPTION_VAL_800X450_JA NULL
#define OPTION_VAL_960X540_JA NULL
#define OPTION_VAL_1280X720_JA NULL
#define OPTION_VAL_1920X1080_JA NULL
#define OPTION_VAL_2560X1440_JA NULL
#define OPTION_VAL_3840X2160_JA NULL
#define SHADPS4_FSR_LABEL_JA NULL
#define SHADPS4_FSR_INFO_0_JA NULL
#define SHADPS4_RCAS_LABEL_JA NULL
#define SHADPS4_RCAS_INFO_0_JA NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_JA NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_JA NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_JA NULL
#define OPTION_VAL_125_JA NULL
#define OPTION_VAL_250_JA NULL
#define OPTION_VAL_375_JA NULL
#define OPTION_VAL_500_JA NULL
#define OPTION_VAL_750_JA NULL
#define OPTION_VAL_1000_JA NULL
#define OPTION_VAL_1500_JA NULL
#define OPTION_VAL_2000_JA NULL
#define OPTION_VAL_3000_JA NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_JA NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_JA NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_JA NULL
#define OPTION_VAL_60_JA NULL
#define OPTION_VAL_90_JA NULL
#define OPTION_VAL_120_JA NULL
#define OPTION_VAL_144_JA NULL
#define OPTION_VAL_240_JA NULL
#define SHADPS4_READBACKS_LABEL_JA NULL
#define SHADPS4_READBACKS_INFO_0_JA NULL
#define OPTION_VAL_RELAXED_JA NULL
#define OPTION_VAL_PRECISE_JA NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_JA NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_JA NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_JA NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_JA NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_JA NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_JA NULL
#define SHADPS4_EXACT_FLAGS_LABEL_JA NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_JA NULL
#define SHADPS4_GPU_FRAMES_LABEL_JA NULL
#define SHADPS4_GPU_FRAMES_INFO_0_JA NULL
#define SHADPS4_SHADER_CACHE_LABEL_JA NULL
#define SHADPS4_SHADER_CACHE_INFO_0_JA NULL
#define SHADPS4_SHOW_FPS_LABEL_JA NULL
#define SHADPS4_SHOW_FPS_INFO_0_JA NULL
#define SHADPS4_VOLUME_LABEL_JA "音量"
#define SHADPS4_VOLUME_INFO_0_JA NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_JA NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_JA NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_JA NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_JA NULL
#define OPTION_VAL_40_JA NULL
#define OPTION_VAL_50_JA NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_JA NULL
#define OPTION_VAL_70_JA NULL
#define OPTION_VAL_80_JA NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_JA NULL
#define OPTION_VAL_100_JA NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_JA NULL
#define OPTION_VAL_150_JA NULL
#define OPTION_VAL_200_JA NULL
#define OPTION_VAL_300_JA NULL
#define OPTION_VAL_400_JA NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_JA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_JA NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_JA NULL
#define SHADPS4_TROPHY_POSITION_LABEL_JA NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_JA NULL
#define OPTION_VAL_LEFT_JA NULL
#define OPTION_VAL_RIGHT_JA NULL
#define OPTION_VAL_TOP_JA "先頭"
#define OPTION_VAL_BOTTOM_JA "下"
#define SHADPS4_TROPHY_DURATION_LABEL_JA NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_JA NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_JA NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_JA NULL
#define SHADPS4_LOG_INFO_0_JA NULL
#define SHADPS4_LOG_SEPARATE_LABEL_JA NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_JA NULL
#define SHADPS4_LOG_SYNC_LABEL_JA NULL
#define SHADPS4_LOG_SYNC_INFO_0_JA NULL

struct retro_core_option_v2_category option_cats_ja[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_JA,
        CATEGORY_SYSTEM_INFO_0_JA
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_JA,
        CATEGORY_VIDEO_INFO_0_JA
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_JA,
        CATEGORY_AUDIO_INFO_0_JA
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_JA,
        CATEGORY_TROPHIES_INFO_0_JA
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_JA,
        CATEGORY_LOGGING_INFO_0_JA
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_ja[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_JA,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_JA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_JA,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_JA,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_JA },
            { "18", OPTION_VAL_18_JA },
            { "21", OPTION_VAL_21_JA },
            { "23", OPTION_VAL_23_JA },
            { "14", OPTION_VAL_14_JA },
            { "6", OPTION_VAL_6_JA },
            { "12", OPTION_VAL_12_JA },
            { "22", OPTION_VAL_22_JA },
            { "2", OPTION_VAL_2_JA },
            { "4", OPTION_VAL_4_JA },
            { "25", OPTION_VAL_25_JA },
            { "24", OPTION_VAL_24_JA },
            { "29", OPTION_VAL_29_JA },
            { "5", OPTION_VAL_5_JA },
            { "0", OPTION_VAL_0_JA },
            { "9", OPTION_VAL_9_JA },
            { "15", OPTION_VAL_15_JA },
            { "16", OPTION_VAL_16_JA },
            { "17", OPTION_VAL_17_JA },
            { "7", OPTION_VAL_7_JA },
            { "26", OPTION_VAL_26_JA },
            { "8", OPTION_VAL_8_JA },
            { "11", OPTION_VAL_11_JA },
            { "20", OPTION_VAL_20_JA },
            { "3", OPTION_VAL_3_JA },
            { "13", OPTION_VAL_13_JA },
            { "27", OPTION_VAL_27_JA },
            { "10", OPTION_VAL_10_JA },
            { "19", OPTION_VAL_19_JA },
            { "30", OPTION_VAL_30_JA },
            { "28", OPTION_VAL_28_JA },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_JA,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_JA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_JA,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_JA,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_JA },
            { "512", OPTION_VAL_512_JA },
            { "1024", OPTION_VAL_1024_JA },
            { "2048", OPTION_VAL_2048_JA },
            { "3072", OPTION_VAL_3072_JA },
            { "4096", OPTION_VAL_4096_JA },
            { "6144", OPTION_VAL_6144_JA },
            { "8192", OPTION_VAL_8192_JA },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_JA,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_JA,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_JA },
            { "circle", OPTION_VAL_CIRCLE_JA },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_JA,
        NULL,
        SHADPS4_NETWORK_INFO_0_JA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_JA,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_JA,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_JA },
            { "install", OPTION_VAL_INSTALL_JA },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_JA,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_JA,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_JA,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_JA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_JA,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_JA,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_JA },
            { "320x180",   OPTION_VAL_320X180_JA },
            { "480x270",   OPTION_VAL_480X270_JA },
            { "640x360",   OPTION_VAL_640X360_JA },
            { "800x450",   OPTION_VAL_800X450_JA },
            { "960x540",   OPTION_VAL_960X540_JA },
            { "1280x720",  OPTION_VAL_1280X720_JA },
            { "1920x1080", OPTION_VAL_1920X1080_JA },
            { "2560x1440", OPTION_VAL_2560X1440_JA },
            { "3840x2160", OPTION_VAL_3840X2160_JA },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_JA,
        NULL,
        SHADPS4_FSR_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_JA,
        NULL,
        SHADPS4_RCAS_INFO_0_JA,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_JA,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_JA,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_JA },
            { "125", OPTION_VAL_125_JA },
            { "250", OPTION_VAL_250_JA },
            { "375", OPTION_VAL_375_JA },
            { "500", OPTION_VAL_500_JA },
            { "750", OPTION_VAL_750_JA },
            { "1000", OPTION_VAL_1000_JA },
            { "1500", OPTION_VAL_1500_JA },
            { "2000", OPTION_VAL_2000_JA },
            { "3000", OPTION_VAL_3000_JA },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_JA,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_JA,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_JA },
            { "60",  OPTION_VAL_60_JA },
            { "90",  OPTION_VAL_90_JA },
            { "120", OPTION_VAL_120_JA },
            { "144", OPTION_VAL_144_JA },
            { "240", OPTION_VAL_240_JA },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_JA,
        NULL,
        SHADPS4_READBACKS_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_JA },
            { "precise",  OPTION_VAL_PRECISE_JA },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_JA,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_JA,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_JA,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_JA,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_JA,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_JA,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_JA,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_JA,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_JA,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_JA,
        NULL,
        SHADPS4_VOLUME_INFO_0_JA,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_JA },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_JA },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_JA },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_JA },
            { "40",  OPTION_VAL_40_JA },
            { "50",  OPTION_VAL_50_JA },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_JA },
            { "70",  OPTION_VAL_70_JA },
            { "80",  OPTION_VAL_80_JA },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_JA },
            { "100", OPTION_VAL_100_JA },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_JA },
            { "150", OPTION_VAL_150_JA },
            { "200", OPTION_VAL_200_JA },
            { "300", OPTION_VAL_300_JA },
            { "400", OPTION_VAL_400_JA },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_JA },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_JA,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_JA,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_JA,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_JA,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_JA },
            { "right", OPTION_VAL_RIGHT_JA },
            { "top", OPTION_VAL_TOP_JA },
            { "bottom", OPTION_VAL_BOTTOM_JA },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_JA,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_JA,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_JA },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_JA },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_JA },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_JA },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_JA },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_JA },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_JA },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_JA },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_JA },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_JA },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_JA,
        NULL,
        SHADPS4_LOG_INFO_0_JA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_JA,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_JA,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_JA,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_JA,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_ja = {
   option_cats_ja,
   option_defs_ja
};

/* RETRO_LANGUAGE_KO */

#define CATEGORY_SYSTEM_LABEL_KO "시스템"
#define CATEGORY_SYSTEM_INFO_0_KO NULL
#define CATEGORY_VIDEO_LABEL_KO "비디오"
#define CATEGORY_VIDEO_INFO_0_KO NULL
#define CATEGORY_AUDIO_LABEL_KO "오디오"
#define CATEGORY_AUDIO_INFO_0_KO NULL
#define CATEGORY_TROPHIES_LABEL_KO NULL
#define CATEGORY_TROPHIES_INFO_0_KO NULL
#define CATEGORY_LOGGING_LABEL_KO "로그"
#define CATEGORY_LOGGING_INFO_0_KO NULL
#define SHADPS4_NEO_MODE_LABEL_KO NULL
#define SHADPS4_NEO_MODE_INFO_0_KO NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_KO NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_KO NULL
#define OPTION_VAL_1_KO NULL
#define OPTION_VAL_18_KO NULL
#define OPTION_VAL_21_KO NULL
#define OPTION_VAL_23_KO NULL
#define OPTION_VAL_14_KO NULL
#define OPTION_VAL_6_KO "네덜란드어"
#define OPTION_VAL_12_KO NULL
#define OPTION_VAL_22_KO NULL
#define OPTION_VAL_2_KO NULL
#define OPTION_VAL_4_KO "독일어"
#define OPTION_VAL_25_KO NULL
#define OPTION_VAL_24_KO NULL
#define OPTION_VAL_29_KO NULL
#define OPTION_VAL_5_KO "이탈리아어"
#define OPTION_VAL_0_KO "일본어"
#define OPTION_VAL_9_KO "한국어"
#define OPTION_VAL_15_KO NULL
#define OPTION_VAL_16_KO "폴란드어"
#define OPTION_VAL_17_KO NULL
#define OPTION_VAL_7_KO NULL
#define OPTION_VAL_26_KO NULL
#define OPTION_VAL_8_KO "러시아어"
#define OPTION_VAL_11_KO "중국어(간체)"
#define OPTION_VAL_20_KO NULL
#define OPTION_VAL_3_KO NULL
#define OPTION_VAL_13_KO NULL
#define OPTION_VAL_27_KO NULL
#define OPTION_VAL_10_KO "중국어(번체)"
#define OPTION_VAL_19_KO NULL
#define OPTION_VAL_30_KO NULL
#define OPTION_VAL_28_KO NULL
#define SHADPS4_DEV_KIT_LABEL_KO NULL
#define SHADPS4_DEV_KIT_INFO_0_KO NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_KO NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_KO NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_KO "없음"
#define OPTION_VAL_512_KO "512MB"
#define OPTION_VAL_1024_KO "1GB"
#define OPTION_VAL_2048_KO "2GB"
#define OPTION_VAL_3072_KO "3GB"
#define OPTION_VAL_4096_KO "4GB"
#define OPTION_VAL_6144_KO "6GB"
#define OPTION_VAL_8192_KO "8GB"
#define SHADPS4_CONFIRM_BUTTON_LABEL_KO NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_KO NULL
#define OPTION_VAL_CROSS_KO "십자"
#define OPTION_VAL_CIRCLE_KO NULL
#define SHADPS4_NETWORK_LABEL_KO NULL
#define SHADPS4_NETWORK_INFO_0_KO NULL
#define SHADPS4_PKG_CONTENT_LABEL_KO NULL
#define SHADPS4_PKG_CONTENT_INFO_0_KO NULL
#define OPTION_VAL_RUN_KO NULL
#define OPTION_VAL_INSTALL_KO NULL
#define SHADPS4_CONTROLLERS_LABEL_KO NULL
#define SHADPS4_CONTROLLERS_INFO_0_KO NULL
#define SHADPS4_SHOW_SPLASH_LABEL_KO NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_KO NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_KO "해상도"
#define SHADPS4_GAME_RESOLUTION_INFO_0_KO NULL
#define OPTION_VAL_DEFAULT_KO NULL
#define OPTION_VAL_320X180_KO NULL
#define OPTION_VAL_480X270_KO NULL
#define OPTION_VAL_640X360_KO NULL
#define OPTION_VAL_800X450_KO NULL
#define OPTION_VAL_960X540_KO NULL
#define OPTION_VAL_1280X720_KO NULL
#define OPTION_VAL_1920X1080_KO NULL
#define OPTION_VAL_2560X1440_KO NULL
#define OPTION_VAL_3840X2160_KO NULL
#define SHADPS4_FSR_LABEL_KO NULL
#define SHADPS4_FSR_INFO_0_KO NULL
#define SHADPS4_RCAS_LABEL_KO NULL
#define SHADPS4_RCAS_INFO_0_KO NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_KO NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_KO NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_KO NULL
#define OPTION_VAL_125_KO NULL
#define OPTION_VAL_250_KO NULL
#define OPTION_VAL_375_KO NULL
#define OPTION_VAL_500_KO NULL
#define OPTION_VAL_750_KO NULL
#define OPTION_VAL_1000_KO NULL
#define OPTION_VAL_1500_KO NULL
#define OPTION_VAL_2000_KO NULL
#define OPTION_VAL_3000_KO NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_KO NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_KO NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_KO NULL
#define OPTION_VAL_60_KO NULL
#define OPTION_VAL_90_KO NULL
#define OPTION_VAL_120_KO NULL
#define OPTION_VAL_144_KO NULL
#define OPTION_VAL_240_KO NULL
#define SHADPS4_READBACKS_LABEL_KO NULL
#define SHADPS4_READBACKS_INFO_0_KO NULL
#define OPTION_VAL_RELAXED_KO "여유롭게"
#define OPTION_VAL_PRECISE_KO NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_KO NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_KO NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_KO NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_KO NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_KO NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_KO NULL
#define SHADPS4_EXACT_FLAGS_LABEL_KO NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_KO NULL
#define SHADPS4_GPU_FRAMES_LABEL_KO NULL
#define SHADPS4_GPU_FRAMES_INFO_0_KO NULL
#define SHADPS4_SHADER_CACHE_LABEL_KO NULL
#define SHADPS4_SHADER_CACHE_INFO_0_KO NULL
#define SHADPS4_SHOW_FPS_LABEL_KO NULL
#define SHADPS4_SHOW_FPS_INFO_0_KO NULL
#define SHADPS4_VOLUME_LABEL_KO "볼륨"
#define SHADPS4_VOLUME_INFO_0_KO NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_KO NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_KO NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_KO NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_KO NULL
#define OPTION_VAL_40_KO NULL
#define OPTION_VAL_50_KO NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_KO NULL
#define OPTION_VAL_70_KO NULL
#define OPTION_VAL_80_KO NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_KO NULL
#define OPTION_VAL_100_KO NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_KO NULL
#define OPTION_VAL_150_KO NULL
#define OPTION_VAL_200_KO NULL
#define OPTION_VAL_300_KO NULL
#define OPTION_VAL_400_KO NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_KO NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_KO NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_KO NULL
#define SHADPS4_TROPHY_POSITION_LABEL_KO NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_KO NULL
#define OPTION_VAL_LEFT_KO "왼쪽"
#define OPTION_VAL_RIGHT_KO "오른쪽"
#define OPTION_VAL_TOP_KO "상단"
#define OPTION_VAL_BOTTOM_KO "아래"
#define SHADPS4_TROPHY_DURATION_LABEL_KO NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_KO NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_KO NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_KO NULL
#define SHADPS4_LOG_INFO_0_KO NULL
#define SHADPS4_LOG_SEPARATE_LABEL_KO NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_KO NULL
#define SHADPS4_LOG_SYNC_LABEL_KO NULL
#define SHADPS4_LOG_SYNC_INFO_0_KO NULL

struct retro_core_option_v2_category option_cats_ko[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_KO,
        CATEGORY_SYSTEM_INFO_0_KO
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_KO,
        CATEGORY_VIDEO_INFO_0_KO
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_KO,
        CATEGORY_AUDIO_INFO_0_KO
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_KO,
        CATEGORY_TROPHIES_INFO_0_KO
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_KO,
        CATEGORY_LOGGING_INFO_0_KO
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_ko[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_KO,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_KO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_KO,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_KO,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_KO },
            { "18", OPTION_VAL_18_KO },
            { "21", OPTION_VAL_21_KO },
            { "23", OPTION_VAL_23_KO },
            { "14", OPTION_VAL_14_KO },
            { "6", OPTION_VAL_6_KO },
            { "12", OPTION_VAL_12_KO },
            { "22", OPTION_VAL_22_KO },
            { "2", OPTION_VAL_2_KO },
            { "4", OPTION_VAL_4_KO },
            { "25", OPTION_VAL_25_KO },
            { "24", OPTION_VAL_24_KO },
            { "29", OPTION_VAL_29_KO },
            { "5", OPTION_VAL_5_KO },
            { "0", OPTION_VAL_0_KO },
            { "9", OPTION_VAL_9_KO },
            { "15", OPTION_VAL_15_KO },
            { "16", OPTION_VAL_16_KO },
            { "17", OPTION_VAL_17_KO },
            { "7", OPTION_VAL_7_KO },
            { "26", OPTION_VAL_26_KO },
            { "8", OPTION_VAL_8_KO },
            { "11", OPTION_VAL_11_KO },
            { "20", OPTION_VAL_20_KO },
            { "3", OPTION_VAL_3_KO },
            { "13", OPTION_VAL_13_KO },
            { "27", OPTION_VAL_27_KO },
            { "10", OPTION_VAL_10_KO },
            { "19", OPTION_VAL_19_KO },
            { "30", OPTION_VAL_30_KO },
            { "28", OPTION_VAL_28_KO },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_KO,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_KO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_KO,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_KO,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_KO },
            { "512", OPTION_VAL_512_KO },
            { "1024", OPTION_VAL_1024_KO },
            { "2048", OPTION_VAL_2048_KO },
            { "3072", OPTION_VAL_3072_KO },
            { "4096", OPTION_VAL_4096_KO },
            { "6144", OPTION_VAL_6144_KO },
            { "8192", OPTION_VAL_8192_KO },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_KO,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_KO,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_KO },
            { "circle", OPTION_VAL_CIRCLE_KO },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_KO,
        NULL,
        SHADPS4_NETWORK_INFO_0_KO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_KO,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_KO,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_KO },
            { "install", OPTION_VAL_INSTALL_KO },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_KO,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_KO,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_KO,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_KO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_KO,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_KO,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_KO },
            { "320x180",   OPTION_VAL_320X180_KO },
            { "480x270",   OPTION_VAL_480X270_KO },
            { "640x360",   OPTION_VAL_640X360_KO },
            { "800x450",   OPTION_VAL_800X450_KO },
            { "960x540",   OPTION_VAL_960X540_KO },
            { "1280x720",  OPTION_VAL_1280X720_KO },
            { "1920x1080", OPTION_VAL_1920X1080_KO },
            { "2560x1440", OPTION_VAL_2560X1440_KO },
            { "3840x2160", OPTION_VAL_3840X2160_KO },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_KO,
        NULL,
        SHADPS4_FSR_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_KO,
        NULL,
        SHADPS4_RCAS_INFO_0_KO,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_KO,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_KO,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_KO },
            { "125", OPTION_VAL_125_KO },
            { "250", OPTION_VAL_250_KO },
            { "375", OPTION_VAL_375_KO },
            { "500", OPTION_VAL_500_KO },
            { "750", OPTION_VAL_750_KO },
            { "1000", OPTION_VAL_1000_KO },
            { "1500", OPTION_VAL_1500_KO },
            { "2000", OPTION_VAL_2000_KO },
            { "3000", OPTION_VAL_3000_KO },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_KO,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_KO,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_KO },
            { "60",  OPTION_VAL_60_KO },
            { "90",  OPTION_VAL_90_KO },
            { "120", OPTION_VAL_120_KO },
            { "144", OPTION_VAL_144_KO },
            { "240", OPTION_VAL_240_KO },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_KO,
        NULL,
        SHADPS4_READBACKS_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_KO },
            { "precise",  OPTION_VAL_PRECISE_KO },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_KO,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_KO,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_KO,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_KO,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_KO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_KO,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_KO,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_KO,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_KO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_KO,
        NULL,
        SHADPS4_VOLUME_INFO_0_KO,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_KO },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_KO },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_KO },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_KO },
            { "40",  OPTION_VAL_40_KO },
            { "50",  OPTION_VAL_50_KO },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_KO },
            { "70",  OPTION_VAL_70_KO },
            { "80",  OPTION_VAL_80_KO },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_KO },
            { "100", OPTION_VAL_100_KO },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_KO },
            { "150", OPTION_VAL_150_KO },
            { "200", OPTION_VAL_200_KO },
            { "300", OPTION_VAL_300_KO },
            { "400", OPTION_VAL_400_KO },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_KO },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_KO,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_KO,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_KO,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_KO,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_KO },
            { "right", OPTION_VAL_RIGHT_KO },
            { "top", OPTION_VAL_TOP_KO },
            { "bottom", OPTION_VAL_BOTTOM_KO },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_KO,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_KO,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_KO },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_KO },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_KO },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_KO },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_KO },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_KO },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_KO },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_KO },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_KO },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_KO },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_KO,
        NULL,
        SHADPS4_LOG_INFO_0_KO,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_KO,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_KO,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_KO,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_KO,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_ko = {
   option_cats_ko,
   option_defs_ko
};

/* RETRO_LANGUAGE_NL */

#define CATEGORY_SYSTEM_LABEL_NL "Systeem"
#define CATEGORY_SYSTEM_INFO_0_NL NULL
#define CATEGORY_VIDEO_LABEL_NL NULL
#define CATEGORY_VIDEO_INFO_0_NL NULL
#define CATEGORY_AUDIO_LABEL_NL "Geluid"
#define CATEGORY_AUDIO_INFO_0_NL NULL
#define CATEGORY_TROPHIES_LABEL_NL NULL
#define CATEGORY_TROPHIES_INFO_0_NL NULL
#define CATEGORY_LOGGING_LABEL_NL "Loggen"
#define CATEGORY_LOGGING_INFO_0_NL NULL
#define SHADPS4_NEO_MODE_LABEL_NL NULL
#define SHADPS4_NEO_MODE_INFO_0_NL NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_NL NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_NL NULL
#define OPTION_VAL_1_NL NULL
#define OPTION_VAL_18_NL NULL
#define OPTION_VAL_21_NL NULL
#define OPTION_VAL_23_NL NULL
#define OPTION_VAL_14_NL NULL
#define OPTION_VAL_6_NL NULL
#define OPTION_VAL_12_NL NULL
#define OPTION_VAL_22_NL NULL
#define OPTION_VAL_2_NL NULL
#define OPTION_VAL_4_NL "Duits"
#define OPTION_VAL_25_NL NULL
#define OPTION_VAL_24_NL NULL
#define OPTION_VAL_29_NL NULL
#define OPTION_VAL_5_NL "Italiaans"
#define OPTION_VAL_0_NL "Japans"
#define OPTION_VAL_9_NL NULL
#define OPTION_VAL_15_NL NULL
#define OPTION_VAL_16_NL NULL
#define OPTION_VAL_17_NL NULL
#define OPTION_VAL_7_NL NULL
#define OPTION_VAL_26_NL NULL
#define OPTION_VAL_8_NL NULL
#define OPTION_VAL_11_NL NULL
#define OPTION_VAL_20_NL NULL
#define OPTION_VAL_3_NL NULL
#define OPTION_VAL_13_NL NULL
#define OPTION_VAL_27_NL NULL
#define OPTION_VAL_10_NL NULL
#define OPTION_VAL_19_NL NULL
#define OPTION_VAL_30_NL NULL
#define OPTION_VAL_28_NL NULL
#define SHADPS4_DEV_KIT_LABEL_NL NULL
#define SHADPS4_DEV_KIT_INFO_0_NL NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_NL NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_NL NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_NL "Geen"
#define OPTION_VAL_512_NL NULL
#define OPTION_VAL_1024_NL NULL
#define OPTION_VAL_2048_NL NULL
#define OPTION_VAL_3072_NL NULL
#define OPTION_VAL_4096_NL NULL
#define OPTION_VAL_6144_NL NULL
#define OPTION_VAL_8192_NL NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_NL NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_NL NULL
#define OPTION_VAL_CROSS_NL NULL
#define OPTION_VAL_CIRCLE_NL NULL
#define SHADPS4_NETWORK_LABEL_NL NULL
#define SHADPS4_NETWORK_INFO_0_NL NULL
#define SHADPS4_PKG_CONTENT_LABEL_NL NULL
#define SHADPS4_PKG_CONTENT_INFO_0_NL NULL
#define OPTION_VAL_RUN_NL NULL
#define OPTION_VAL_INSTALL_NL NULL
#define SHADPS4_CONTROLLERS_LABEL_NL NULL
#define SHADPS4_CONTROLLERS_INFO_0_NL NULL
#define SHADPS4_SHOW_SPLASH_LABEL_NL NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_NL NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_NL NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_NL NULL
#define OPTION_VAL_DEFAULT_NL NULL
#define OPTION_VAL_320X180_NL NULL
#define OPTION_VAL_480X270_NL NULL
#define OPTION_VAL_640X360_NL NULL
#define OPTION_VAL_800X450_NL NULL
#define OPTION_VAL_960X540_NL NULL
#define OPTION_VAL_1280X720_NL NULL
#define OPTION_VAL_1920X1080_NL NULL
#define OPTION_VAL_2560X1440_NL NULL
#define OPTION_VAL_3840X2160_NL NULL
#define SHADPS4_FSR_LABEL_NL NULL
#define SHADPS4_FSR_INFO_0_NL NULL
#define SHADPS4_RCAS_LABEL_NL NULL
#define SHADPS4_RCAS_INFO_0_NL NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_NL NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_NL NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_NL NULL
#define OPTION_VAL_125_NL NULL
#define OPTION_VAL_250_NL NULL
#define OPTION_VAL_375_NL NULL
#define OPTION_VAL_500_NL NULL
#define OPTION_VAL_750_NL NULL
#define OPTION_VAL_1000_NL NULL
#define OPTION_VAL_1500_NL NULL
#define OPTION_VAL_2000_NL NULL
#define OPTION_VAL_3000_NL NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_NL NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_NL NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_NL NULL
#define OPTION_VAL_60_NL NULL
#define OPTION_VAL_90_NL NULL
#define OPTION_VAL_120_NL NULL
#define OPTION_VAL_144_NL NULL
#define OPTION_VAL_240_NL NULL
#define SHADPS4_READBACKS_LABEL_NL NULL
#define SHADPS4_READBACKS_INFO_0_NL NULL
#define OPTION_VAL_RELAXED_NL NULL
#define OPTION_VAL_PRECISE_NL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_NL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_NL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_NL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_NL NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_NL NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_NL NULL
#define SHADPS4_EXACT_FLAGS_LABEL_NL NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_NL NULL
#define SHADPS4_GPU_FRAMES_LABEL_NL NULL
#define SHADPS4_GPU_FRAMES_INFO_0_NL NULL
#define SHADPS4_SHADER_CACHE_LABEL_NL NULL
#define SHADPS4_SHADER_CACHE_INFO_0_NL NULL
#define SHADPS4_SHOW_FPS_LABEL_NL NULL
#define SHADPS4_SHOW_FPS_INFO_0_NL NULL
#define SHADPS4_VOLUME_LABEL_NL NULL
#define SHADPS4_VOLUME_INFO_0_NL NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_NL NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_NL NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_NL NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_NL NULL
#define OPTION_VAL_40_NL NULL
#define OPTION_VAL_50_NL NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_NL NULL
#define OPTION_VAL_70_NL NULL
#define OPTION_VAL_80_NL NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_NL NULL
#define OPTION_VAL_100_NL NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_NL NULL
#define OPTION_VAL_150_NL NULL
#define OPTION_VAL_200_NL NULL
#define OPTION_VAL_300_NL NULL
#define OPTION_VAL_400_NL NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_NL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_NL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_NL NULL
#define SHADPS4_TROPHY_POSITION_LABEL_NL NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_NL NULL
#define OPTION_VAL_LEFT_NL NULL
#define OPTION_VAL_RIGHT_NL NULL
#define OPTION_VAL_TOP_NL "Bovenaan"
#define OPTION_VAL_BOTTOM_NL NULL
#define SHADPS4_TROPHY_DURATION_LABEL_NL NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_NL NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_NL NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_NL NULL
#define SHADPS4_LOG_INFO_0_NL NULL
#define SHADPS4_LOG_SEPARATE_LABEL_NL NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_NL NULL
#define SHADPS4_LOG_SYNC_LABEL_NL NULL
#define SHADPS4_LOG_SYNC_INFO_0_NL NULL

struct retro_core_option_v2_category option_cats_nl[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_NL,
        CATEGORY_SYSTEM_INFO_0_NL
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_NL,
        CATEGORY_VIDEO_INFO_0_NL
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_NL,
        CATEGORY_AUDIO_INFO_0_NL
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_NL,
        CATEGORY_TROPHIES_INFO_0_NL
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_NL,
        CATEGORY_LOGGING_INFO_0_NL
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_nl[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_NL,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_NL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_NL,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_NL,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_NL },
            { "18", OPTION_VAL_18_NL },
            { "21", OPTION_VAL_21_NL },
            { "23", OPTION_VAL_23_NL },
            { "14", OPTION_VAL_14_NL },
            { "6", OPTION_VAL_6_NL },
            { "12", OPTION_VAL_12_NL },
            { "22", OPTION_VAL_22_NL },
            { "2", OPTION_VAL_2_NL },
            { "4", OPTION_VAL_4_NL },
            { "25", OPTION_VAL_25_NL },
            { "24", OPTION_VAL_24_NL },
            { "29", OPTION_VAL_29_NL },
            { "5", OPTION_VAL_5_NL },
            { "0", OPTION_VAL_0_NL },
            { "9", OPTION_VAL_9_NL },
            { "15", OPTION_VAL_15_NL },
            { "16", OPTION_VAL_16_NL },
            { "17", OPTION_VAL_17_NL },
            { "7", OPTION_VAL_7_NL },
            { "26", OPTION_VAL_26_NL },
            { "8", OPTION_VAL_8_NL },
            { "11", OPTION_VAL_11_NL },
            { "20", OPTION_VAL_20_NL },
            { "3", OPTION_VAL_3_NL },
            { "13", OPTION_VAL_13_NL },
            { "27", OPTION_VAL_27_NL },
            { "10", OPTION_VAL_10_NL },
            { "19", OPTION_VAL_19_NL },
            { "30", OPTION_VAL_30_NL },
            { "28", OPTION_VAL_28_NL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_NL,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_NL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_NL,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_NL,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_NL },
            { "512", OPTION_VAL_512_NL },
            { "1024", OPTION_VAL_1024_NL },
            { "2048", OPTION_VAL_2048_NL },
            { "3072", OPTION_VAL_3072_NL },
            { "4096", OPTION_VAL_4096_NL },
            { "6144", OPTION_VAL_6144_NL },
            { "8192", OPTION_VAL_8192_NL },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_NL,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_NL,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_NL },
            { "circle", OPTION_VAL_CIRCLE_NL },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_NL,
        NULL,
        SHADPS4_NETWORK_INFO_0_NL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_NL,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_NL,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_NL },
            { "install", OPTION_VAL_INSTALL_NL },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_NL,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_NL,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_NL,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_NL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_NL,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_NL,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_NL },
            { "320x180",   OPTION_VAL_320X180_NL },
            { "480x270",   OPTION_VAL_480X270_NL },
            { "640x360",   OPTION_VAL_640X360_NL },
            { "800x450",   OPTION_VAL_800X450_NL },
            { "960x540",   OPTION_VAL_960X540_NL },
            { "1280x720",  OPTION_VAL_1280X720_NL },
            { "1920x1080", OPTION_VAL_1920X1080_NL },
            { "2560x1440", OPTION_VAL_2560X1440_NL },
            { "3840x2160", OPTION_VAL_3840X2160_NL },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_NL,
        NULL,
        SHADPS4_FSR_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_NL,
        NULL,
        SHADPS4_RCAS_INFO_0_NL,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_NL,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_NL,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_NL },
            { "125", OPTION_VAL_125_NL },
            { "250", OPTION_VAL_250_NL },
            { "375", OPTION_VAL_375_NL },
            { "500", OPTION_VAL_500_NL },
            { "750", OPTION_VAL_750_NL },
            { "1000", OPTION_VAL_1000_NL },
            { "1500", OPTION_VAL_1500_NL },
            { "2000", OPTION_VAL_2000_NL },
            { "3000", OPTION_VAL_3000_NL },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_NL,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_NL,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_NL },
            { "60",  OPTION_VAL_60_NL },
            { "90",  OPTION_VAL_90_NL },
            { "120", OPTION_VAL_120_NL },
            { "144", OPTION_VAL_144_NL },
            { "240", OPTION_VAL_240_NL },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_NL,
        NULL,
        SHADPS4_READBACKS_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_NL },
            { "precise",  OPTION_VAL_PRECISE_NL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_NL,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_NL,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_NL,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_NL,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_NL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_NL,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_NL,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_NL,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_NL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_NL,
        NULL,
        SHADPS4_VOLUME_INFO_0_NL,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_NL },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_NL },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_NL },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_NL },
            { "40",  OPTION_VAL_40_NL },
            { "50",  OPTION_VAL_50_NL },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_NL },
            { "70",  OPTION_VAL_70_NL },
            { "80",  OPTION_VAL_80_NL },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_NL },
            { "100", OPTION_VAL_100_NL },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_NL },
            { "150", OPTION_VAL_150_NL },
            { "200", OPTION_VAL_200_NL },
            { "300", OPTION_VAL_300_NL },
            { "400", OPTION_VAL_400_NL },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_NL },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_NL,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_NL,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_NL,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_NL,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_NL },
            { "right", OPTION_VAL_RIGHT_NL },
            { "top", OPTION_VAL_TOP_NL },
            { "bottom", OPTION_VAL_BOTTOM_NL },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_NL,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_NL,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_NL },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_NL },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_NL },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_NL },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_NL },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_NL },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_NL },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_NL },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_NL },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_NL },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_NL,
        NULL,
        SHADPS4_LOG_INFO_0_NL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_NL,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_NL,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_NL,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_NL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_nl = {
   option_cats_nl,
   option_defs_nl
};

/* RETRO_LANGUAGE_NO */

#define CATEGORY_SYSTEM_LABEL_NO NULL
#define CATEGORY_SYSTEM_INFO_0_NO NULL
#define CATEGORY_VIDEO_LABEL_NO NULL
#define CATEGORY_VIDEO_INFO_0_NO NULL
#define CATEGORY_AUDIO_LABEL_NO "Lyd"
#define CATEGORY_AUDIO_INFO_0_NO NULL
#define CATEGORY_TROPHIES_LABEL_NO NULL
#define CATEGORY_TROPHIES_INFO_0_NO NULL
#define CATEGORY_LOGGING_LABEL_NO NULL
#define CATEGORY_LOGGING_INFO_0_NO NULL
#define SHADPS4_NEO_MODE_LABEL_NO NULL
#define SHADPS4_NEO_MODE_INFO_0_NO NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_NO NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_NO NULL
#define OPTION_VAL_1_NO NULL
#define OPTION_VAL_18_NO NULL
#define OPTION_VAL_21_NO NULL
#define OPTION_VAL_23_NO NULL
#define OPTION_VAL_14_NO NULL
#define OPTION_VAL_6_NO NULL
#define OPTION_VAL_12_NO NULL
#define OPTION_VAL_22_NO NULL
#define OPTION_VAL_2_NO NULL
#define OPTION_VAL_4_NO NULL
#define OPTION_VAL_25_NO NULL
#define OPTION_VAL_24_NO NULL
#define OPTION_VAL_29_NO NULL
#define OPTION_VAL_5_NO NULL
#define OPTION_VAL_0_NO NULL
#define OPTION_VAL_9_NO NULL
#define OPTION_VAL_15_NO NULL
#define OPTION_VAL_16_NO NULL
#define OPTION_VAL_17_NO NULL
#define OPTION_VAL_7_NO NULL
#define OPTION_VAL_26_NO NULL
#define OPTION_VAL_8_NO NULL
#define OPTION_VAL_11_NO NULL
#define OPTION_VAL_20_NO NULL
#define OPTION_VAL_3_NO NULL
#define OPTION_VAL_13_NO NULL
#define OPTION_VAL_27_NO NULL
#define OPTION_VAL_10_NO NULL
#define OPTION_VAL_19_NO NULL
#define OPTION_VAL_30_NO NULL
#define OPTION_VAL_28_NO NULL
#define SHADPS4_DEV_KIT_LABEL_NO NULL
#define SHADPS4_DEV_KIT_INFO_0_NO NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_NO NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_NO NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_NO "Ingen"
#define OPTION_VAL_512_NO NULL
#define OPTION_VAL_1024_NO NULL
#define OPTION_VAL_2048_NO NULL
#define OPTION_VAL_3072_NO NULL
#define OPTION_VAL_4096_NO NULL
#define OPTION_VAL_6144_NO NULL
#define OPTION_VAL_8192_NO NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_NO NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_NO NULL
#define OPTION_VAL_CROSS_NO NULL
#define OPTION_VAL_CIRCLE_NO NULL
#define SHADPS4_NETWORK_LABEL_NO NULL
#define SHADPS4_NETWORK_INFO_0_NO NULL
#define SHADPS4_PKG_CONTENT_LABEL_NO NULL
#define SHADPS4_PKG_CONTENT_INFO_0_NO NULL
#define OPTION_VAL_RUN_NO NULL
#define OPTION_VAL_INSTALL_NO NULL
#define SHADPS4_CONTROLLERS_LABEL_NO NULL
#define SHADPS4_CONTROLLERS_INFO_0_NO NULL
#define SHADPS4_SHOW_SPLASH_LABEL_NO NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_NO NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_NO NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_NO NULL
#define OPTION_VAL_DEFAULT_NO NULL
#define OPTION_VAL_320X180_NO NULL
#define OPTION_VAL_480X270_NO NULL
#define OPTION_VAL_640X360_NO NULL
#define OPTION_VAL_800X450_NO NULL
#define OPTION_VAL_960X540_NO NULL
#define OPTION_VAL_1280X720_NO NULL
#define OPTION_VAL_1920X1080_NO NULL
#define OPTION_VAL_2560X1440_NO NULL
#define OPTION_VAL_3840X2160_NO NULL
#define SHADPS4_FSR_LABEL_NO NULL
#define SHADPS4_FSR_INFO_0_NO NULL
#define SHADPS4_RCAS_LABEL_NO NULL
#define SHADPS4_RCAS_INFO_0_NO NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_NO NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_NO NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_NO NULL
#define OPTION_VAL_125_NO NULL
#define OPTION_VAL_250_NO NULL
#define OPTION_VAL_375_NO NULL
#define OPTION_VAL_500_NO NULL
#define OPTION_VAL_750_NO NULL
#define OPTION_VAL_1000_NO NULL
#define OPTION_VAL_1500_NO NULL
#define OPTION_VAL_2000_NO NULL
#define OPTION_VAL_3000_NO NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_NO NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_NO NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_NO NULL
#define OPTION_VAL_60_NO NULL
#define OPTION_VAL_90_NO NULL
#define OPTION_VAL_120_NO NULL
#define OPTION_VAL_144_NO NULL
#define OPTION_VAL_240_NO NULL
#define SHADPS4_READBACKS_LABEL_NO NULL
#define SHADPS4_READBACKS_INFO_0_NO NULL
#define OPTION_VAL_RELAXED_NO NULL
#define OPTION_VAL_PRECISE_NO NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_NO NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_NO NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_NO NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_NO NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_NO NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_NO NULL
#define SHADPS4_EXACT_FLAGS_LABEL_NO NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_NO NULL
#define SHADPS4_GPU_FRAMES_LABEL_NO NULL
#define SHADPS4_GPU_FRAMES_INFO_0_NO NULL
#define SHADPS4_SHADER_CACHE_LABEL_NO NULL
#define SHADPS4_SHADER_CACHE_INFO_0_NO NULL
#define SHADPS4_SHOW_FPS_LABEL_NO NULL
#define SHADPS4_SHOW_FPS_INFO_0_NO NULL
#define SHADPS4_VOLUME_LABEL_NO "Volum"
#define SHADPS4_VOLUME_INFO_0_NO NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_NO NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_NO NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_NO NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_NO NULL
#define OPTION_VAL_40_NO NULL
#define OPTION_VAL_50_NO NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_NO NULL
#define OPTION_VAL_70_NO NULL
#define OPTION_VAL_80_NO NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_NO NULL
#define OPTION_VAL_100_NO NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_NO NULL
#define OPTION_VAL_150_NO NULL
#define OPTION_VAL_200_NO NULL
#define OPTION_VAL_300_NO NULL
#define OPTION_VAL_400_NO NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_NO NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_NO NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_NO NULL
#define SHADPS4_TROPHY_POSITION_LABEL_NO NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_NO NULL
#define OPTION_VAL_LEFT_NO NULL
#define OPTION_VAL_RIGHT_NO NULL
#define OPTION_VAL_TOP_NO NULL
#define OPTION_VAL_BOTTOM_NO NULL
#define SHADPS4_TROPHY_DURATION_LABEL_NO NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_NO NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_NO NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_NO NULL
#define SHADPS4_LOG_INFO_0_NO NULL
#define SHADPS4_LOG_SEPARATE_LABEL_NO NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_NO NULL
#define SHADPS4_LOG_SYNC_LABEL_NO NULL
#define SHADPS4_LOG_SYNC_INFO_0_NO NULL

struct retro_core_option_v2_category option_cats_no[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_NO,
        CATEGORY_SYSTEM_INFO_0_NO
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_NO,
        CATEGORY_VIDEO_INFO_0_NO
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_NO,
        CATEGORY_AUDIO_INFO_0_NO
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_NO,
        CATEGORY_TROPHIES_INFO_0_NO
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_NO,
        CATEGORY_LOGGING_INFO_0_NO
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_no[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_NO,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_NO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_NO,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_NO,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_NO },
            { "18", OPTION_VAL_18_NO },
            { "21", OPTION_VAL_21_NO },
            { "23", OPTION_VAL_23_NO },
            { "14", OPTION_VAL_14_NO },
            { "6", OPTION_VAL_6_NO },
            { "12", OPTION_VAL_12_NO },
            { "22", OPTION_VAL_22_NO },
            { "2", OPTION_VAL_2_NO },
            { "4", OPTION_VAL_4_NO },
            { "25", OPTION_VAL_25_NO },
            { "24", OPTION_VAL_24_NO },
            { "29", OPTION_VAL_29_NO },
            { "5", OPTION_VAL_5_NO },
            { "0", OPTION_VAL_0_NO },
            { "9", OPTION_VAL_9_NO },
            { "15", OPTION_VAL_15_NO },
            { "16", OPTION_VAL_16_NO },
            { "17", OPTION_VAL_17_NO },
            { "7", OPTION_VAL_7_NO },
            { "26", OPTION_VAL_26_NO },
            { "8", OPTION_VAL_8_NO },
            { "11", OPTION_VAL_11_NO },
            { "20", OPTION_VAL_20_NO },
            { "3", OPTION_VAL_3_NO },
            { "13", OPTION_VAL_13_NO },
            { "27", OPTION_VAL_27_NO },
            { "10", OPTION_VAL_10_NO },
            { "19", OPTION_VAL_19_NO },
            { "30", OPTION_VAL_30_NO },
            { "28", OPTION_VAL_28_NO },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_NO,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_NO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_NO,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_NO,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_NO },
            { "512", OPTION_VAL_512_NO },
            { "1024", OPTION_VAL_1024_NO },
            { "2048", OPTION_VAL_2048_NO },
            { "3072", OPTION_VAL_3072_NO },
            { "4096", OPTION_VAL_4096_NO },
            { "6144", OPTION_VAL_6144_NO },
            { "8192", OPTION_VAL_8192_NO },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_NO,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_NO,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_NO },
            { "circle", OPTION_VAL_CIRCLE_NO },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_NO,
        NULL,
        SHADPS4_NETWORK_INFO_0_NO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_NO,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_NO,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_NO },
            { "install", OPTION_VAL_INSTALL_NO },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_NO,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_NO,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_NO,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_NO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_NO,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_NO,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_NO },
            { "320x180",   OPTION_VAL_320X180_NO },
            { "480x270",   OPTION_VAL_480X270_NO },
            { "640x360",   OPTION_VAL_640X360_NO },
            { "800x450",   OPTION_VAL_800X450_NO },
            { "960x540",   OPTION_VAL_960X540_NO },
            { "1280x720",  OPTION_VAL_1280X720_NO },
            { "1920x1080", OPTION_VAL_1920X1080_NO },
            { "2560x1440", OPTION_VAL_2560X1440_NO },
            { "3840x2160", OPTION_VAL_3840X2160_NO },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_NO,
        NULL,
        SHADPS4_FSR_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_NO,
        NULL,
        SHADPS4_RCAS_INFO_0_NO,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_NO,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_NO,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_NO },
            { "125", OPTION_VAL_125_NO },
            { "250", OPTION_VAL_250_NO },
            { "375", OPTION_VAL_375_NO },
            { "500", OPTION_VAL_500_NO },
            { "750", OPTION_VAL_750_NO },
            { "1000", OPTION_VAL_1000_NO },
            { "1500", OPTION_VAL_1500_NO },
            { "2000", OPTION_VAL_2000_NO },
            { "3000", OPTION_VAL_3000_NO },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_NO,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_NO,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_NO },
            { "60",  OPTION_VAL_60_NO },
            { "90",  OPTION_VAL_90_NO },
            { "120", OPTION_VAL_120_NO },
            { "144", OPTION_VAL_144_NO },
            { "240", OPTION_VAL_240_NO },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_NO,
        NULL,
        SHADPS4_READBACKS_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_NO },
            { "precise",  OPTION_VAL_PRECISE_NO },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_NO,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_NO,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_NO,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_NO,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_NO,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_NO,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_NO,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_NO,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_NO,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_NO,
        NULL,
        SHADPS4_VOLUME_INFO_0_NO,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_NO },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_NO },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_NO },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_NO },
            { "40",  OPTION_VAL_40_NO },
            { "50",  OPTION_VAL_50_NO },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_NO },
            { "70",  OPTION_VAL_70_NO },
            { "80",  OPTION_VAL_80_NO },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_NO },
            { "100", OPTION_VAL_100_NO },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_NO },
            { "150", OPTION_VAL_150_NO },
            { "200", OPTION_VAL_200_NO },
            { "300", OPTION_VAL_300_NO },
            { "400", OPTION_VAL_400_NO },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_NO },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_NO,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_NO,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_NO,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_NO,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_NO },
            { "right", OPTION_VAL_RIGHT_NO },
            { "top", OPTION_VAL_TOP_NO },
            { "bottom", OPTION_VAL_BOTTOM_NO },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_NO,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_NO,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_NO },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_NO },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_NO },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_NO },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_NO },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_NO },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_NO },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_NO },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_NO },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_NO },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_NO,
        NULL,
        SHADPS4_LOG_INFO_0_NO,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_NO,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_NO,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_NO,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_NO,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_no = {
   option_cats_no,
   option_defs_no
};

/* RETRO_LANGUAGE_OR */

#define CATEGORY_SYSTEM_LABEL_OR NULL
#define CATEGORY_SYSTEM_INFO_0_OR NULL
#define CATEGORY_VIDEO_LABEL_OR "ଵିଡ଼ିଓ"
#define CATEGORY_VIDEO_INFO_0_OR NULL
#define CATEGORY_AUDIO_LABEL_OR "ଅଡ଼ିଓ"
#define CATEGORY_AUDIO_INFO_0_OR NULL
#define CATEGORY_TROPHIES_LABEL_OR NULL
#define CATEGORY_TROPHIES_INFO_0_OR NULL
#define CATEGORY_LOGGING_LABEL_OR NULL
#define CATEGORY_LOGGING_INFO_0_OR NULL
#define SHADPS4_NEO_MODE_LABEL_OR NULL
#define SHADPS4_NEO_MODE_INFO_0_OR NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_OR NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_OR NULL
#define OPTION_VAL_1_OR NULL
#define OPTION_VAL_18_OR NULL
#define OPTION_VAL_21_OR NULL
#define OPTION_VAL_23_OR NULL
#define OPTION_VAL_14_OR NULL
#define OPTION_VAL_6_OR NULL
#define OPTION_VAL_12_OR NULL
#define OPTION_VAL_22_OR NULL
#define OPTION_VAL_2_OR NULL
#define OPTION_VAL_4_OR NULL
#define OPTION_VAL_25_OR NULL
#define OPTION_VAL_24_OR NULL
#define OPTION_VAL_29_OR NULL
#define OPTION_VAL_5_OR NULL
#define OPTION_VAL_0_OR NULL
#define OPTION_VAL_9_OR NULL
#define OPTION_VAL_15_OR NULL
#define OPTION_VAL_16_OR NULL
#define OPTION_VAL_17_OR NULL
#define OPTION_VAL_7_OR NULL
#define OPTION_VAL_26_OR NULL
#define OPTION_VAL_8_OR NULL
#define OPTION_VAL_11_OR NULL
#define OPTION_VAL_20_OR NULL
#define OPTION_VAL_3_OR NULL
#define OPTION_VAL_13_OR NULL
#define OPTION_VAL_27_OR NULL
#define OPTION_VAL_10_OR NULL
#define OPTION_VAL_19_OR NULL
#define OPTION_VAL_30_OR NULL
#define OPTION_VAL_28_OR NULL
#define SHADPS4_DEV_KIT_LABEL_OR NULL
#define SHADPS4_DEV_KIT_INFO_0_OR NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_OR NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_OR NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_OR NULL
#define OPTION_VAL_512_OR NULL
#define OPTION_VAL_1024_OR NULL
#define OPTION_VAL_2048_OR NULL
#define OPTION_VAL_3072_OR NULL
#define OPTION_VAL_4096_OR NULL
#define OPTION_VAL_6144_OR NULL
#define OPTION_VAL_8192_OR NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_OR NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_OR NULL
#define OPTION_VAL_CROSS_OR NULL
#define OPTION_VAL_CIRCLE_OR NULL
#define SHADPS4_NETWORK_LABEL_OR NULL
#define SHADPS4_NETWORK_INFO_0_OR NULL
#define SHADPS4_PKG_CONTENT_LABEL_OR NULL
#define SHADPS4_PKG_CONTENT_INFO_0_OR NULL
#define OPTION_VAL_RUN_OR NULL
#define OPTION_VAL_INSTALL_OR NULL
#define SHADPS4_CONTROLLERS_LABEL_OR NULL
#define SHADPS4_CONTROLLERS_INFO_0_OR NULL
#define SHADPS4_SHOW_SPLASH_LABEL_OR NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_OR NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_OR NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_OR NULL
#define OPTION_VAL_DEFAULT_OR NULL
#define OPTION_VAL_320X180_OR NULL
#define OPTION_VAL_480X270_OR NULL
#define OPTION_VAL_640X360_OR NULL
#define OPTION_VAL_800X450_OR NULL
#define OPTION_VAL_960X540_OR NULL
#define OPTION_VAL_1280X720_OR NULL
#define OPTION_VAL_1920X1080_OR NULL
#define OPTION_VAL_2560X1440_OR NULL
#define OPTION_VAL_3840X2160_OR NULL
#define SHADPS4_FSR_LABEL_OR NULL
#define SHADPS4_FSR_INFO_0_OR NULL
#define SHADPS4_RCAS_LABEL_OR NULL
#define SHADPS4_RCAS_INFO_0_OR NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_OR NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_OR NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_OR NULL
#define OPTION_VAL_125_OR NULL
#define OPTION_VAL_250_OR NULL
#define OPTION_VAL_375_OR NULL
#define OPTION_VAL_500_OR NULL
#define OPTION_VAL_750_OR NULL
#define OPTION_VAL_1000_OR NULL
#define OPTION_VAL_1500_OR NULL
#define OPTION_VAL_2000_OR NULL
#define OPTION_VAL_3000_OR NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_OR NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_OR NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_OR NULL
#define OPTION_VAL_60_OR NULL
#define OPTION_VAL_90_OR NULL
#define OPTION_VAL_120_OR NULL
#define OPTION_VAL_144_OR NULL
#define OPTION_VAL_240_OR NULL
#define SHADPS4_READBACKS_LABEL_OR NULL
#define SHADPS4_READBACKS_INFO_0_OR NULL
#define OPTION_VAL_RELAXED_OR NULL
#define OPTION_VAL_PRECISE_OR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_OR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_OR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_OR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_OR NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_OR NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_OR NULL
#define SHADPS4_EXACT_FLAGS_LABEL_OR NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_OR NULL
#define SHADPS4_GPU_FRAMES_LABEL_OR NULL
#define SHADPS4_GPU_FRAMES_INFO_0_OR NULL
#define SHADPS4_SHADER_CACHE_LABEL_OR NULL
#define SHADPS4_SHADER_CACHE_INFO_0_OR NULL
#define SHADPS4_SHOW_FPS_LABEL_OR NULL
#define SHADPS4_SHOW_FPS_INFO_0_OR NULL
#define SHADPS4_VOLUME_LABEL_OR NULL
#define SHADPS4_VOLUME_INFO_0_OR NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_OR NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_OR NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_OR NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_OR NULL
#define OPTION_VAL_40_OR NULL
#define OPTION_VAL_50_OR NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_OR NULL
#define OPTION_VAL_70_OR NULL
#define OPTION_VAL_80_OR NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_OR NULL
#define OPTION_VAL_100_OR NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_OR NULL
#define OPTION_VAL_150_OR NULL
#define OPTION_VAL_200_OR NULL
#define OPTION_VAL_300_OR NULL
#define OPTION_VAL_400_OR NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_OR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_OR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_OR NULL
#define SHADPS4_TROPHY_POSITION_LABEL_OR NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_OR NULL
#define OPTION_VAL_LEFT_OR NULL
#define OPTION_VAL_RIGHT_OR NULL
#define OPTION_VAL_TOP_OR NULL
#define OPTION_VAL_BOTTOM_OR NULL
#define SHADPS4_TROPHY_DURATION_LABEL_OR NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_OR NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_OR NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_OR NULL
#define SHADPS4_LOG_INFO_0_OR NULL
#define SHADPS4_LOG_SEPARATE_LABEL_OR NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_OR NULL
#define SHADPS4_LOG_SYNC_LABEL_OR NULL
#define SHADPS4_LOG_SYNC_INFO_0_OR NULL

struct retro_core_option_v2_category option_cats_or[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_OR,
        CATEGORY_SYSTEM_INFO_0_OR
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_OR,
        CATEGORY_VIDEO_INFO_0_OR
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_OR,
        CATEGORY_AUDIO_INFO_0_OR
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_OR,
        CATEGORY_TROPHIES_INFO_0_OR
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_OR,
        CATEGORY_LOGGING_INFO_0_OR
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_or[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_OR,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_OR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_OR,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_OR,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_OR },
            { "18", OPTION_VAL_18_OR },
            { "21", OPTION_VAL_21_OR },
            { "23", OPTION_VAL_23_OR },
            { "14", OPTION_VAL_14_OR },
            { "6", OPTION_VAL_6_OR },
            { "12", OPTION_VAL_12_OR },
            { "22", OPTION_VAL_22_OR },
            { "2", OPTION_VAL_2_OR },
            { "4", OPTION_VAL_4_OR },
            { "25", OPTION_VAL_25_OR },
            { "24", OPTION_VAL_24_OR },
            { "29", OPTION_VAL_29_OR },
            { "5", OPTION_VAL_5_OR },
            { "0", OPTION_VAL_0_OR },
            { "9", OPTION_VAL_9_OR },
            { "15", OPTION_VAL_15_OR },
            { "16", OPTION_VAL_16_OR },
            { "17", OPTION_VAL_17_OR },
            { "7", OPTION_VAL_7_OR },
            { "26", OPTION_VAL_26_OR },
            { "8", OPTION_VAL_8_OR },
            { "11", OPTION_VAL_11_OR },
            { "20", OPTION_VAL_20_OR },
            { "3", OPTION_VAL_3_OR },
            { "13", OPTION_VAL_13_OR },
            { "27", OPTION_VAL_27_OR },
            { "10", OPTION_VAL_10_OR },
            { "19", OPTION_VAL_19_OR },
            { "30", OPTION_VAL_30_OR },
            { "28", OPTION_VAL_28_OR },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_OR,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_OR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_OR,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_OR,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_OR },
            { "512", OPTION_VAL_512_OR },
            { "1024", OPTION_VAL_1024_OR },
            { "2048", OPTION_VAL_2048_OR },
            { "3072", OPTION_VAL_3072_OR },
            { "4096", OPTION_VAL_4096_OR },
            { "6144", OPTION_VAL_6144_OR },
            { "8192", OPTION_VAL_8192_OR },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_OR,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_OR,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_OR },
            { "circle", OPTION_VAL_CIRCLE_OR },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_OR,
        NULL,
        SHADPS4_NETWORK_INFO_0_OR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_OR,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_OR,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_OR },
            { "install", OPTION_VAL_INSTALL_OR },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_OR,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_OR,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_OR,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_OR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_OR,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_OR,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_OR },
            { "320x180",   OPTION_VAL_320X180_OR },
            { "480x270",   OPTION_VAL_480X270_OR },
            { "640x360",   OPTION_VAL_640X360_OR },
            { "800x450",   OPTION_VAL_800X450_OR },
            { "960x540",   OPTION_VAL_960X540_OR },
            { "1280x720",  OPTION_VAL_1280X720_OR },
            { "1920x1080", OPTION_VAL_1920X1080_OR },
            { "2560x1440", OPTION_VAL_2560X1440_OR },
            { "3840x2160", OPTION_VAL_3840X2160_OR },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_OR,
        NULL,
        SHADPS4_FSR_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_OR,
        NULL,
        SHADPS4_RCAS_INFO_0_OR,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_OR,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_OR,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_OR },
            { "125", OPTION_VAL_125_OR },
            { "250", OPTION_VAL_250_OR },
            { "375", OPTION_VAL_375_OR },
            { "500", OPTION_VAL_500_OR },
            { "750", OPTION_VAL_750_OR },
            { "1000", OPTION_VAL_1000_OR },
            { "1500", OPTION_VAL_1500_OR },
            { "2000", OPTION_VAL_2000_OR },
            { "3000", OPTION_VAL_3000_OR },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_OR,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_OR,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_OR },
            { "60",  OPTION_VAL_60_OR },
            { "90",  OPTION_VAL_90_OR },
            { "120", OPTION_VAL_120_OR },
            { "144", OPTION_VAL_144_OR },
            { "240", OPTION_VAL_240_OR },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_OR,
        NULL,
        SHADPS4_READBACKS_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_OR },
            { "precise",  OPTION_VAL_PRECISE_OR },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_OR,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_OR,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_OR,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_OR,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_OR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_OR,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_OR,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_OR,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_OR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_OR,
        NULL,
        SHADPS4_VOLUME_INFO_0_OR,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_OR },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_OR },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_OR },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_OR },
            { "40",  OPTION_VAL_40_OR },
            { "50",  OPTION_VAL_50_OR },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_OR },
            { "70",  OPTION_VAL_70_OR },
            { "80",  OPTION_VAL_80_OR },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_OR },
            { "100", OPTION_VAL_100_OR },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_OR },
            { "150", OPTION_VAL_150_OR },
            { "200", OPTION_VAL_200_OR },
            { "300", OPTION_VAL_300_OR },
            { "400", OPTION_VAL_400_OR },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_OR },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_OR,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_OR,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_OR,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_OR,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_OR },
            { "right", OPTION_VAL_RIGHT_OR },
            { "top", OPTION_VAL_TOP_OR },
            { "bottom", OPTION_VAL_BOTTOM_OR },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_OR,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_OR,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_OR },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_OR },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_OR },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_OR },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_OR },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_OR },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_OR },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_OR },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_OR },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_OR },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_OR,
        NULL,
        SHADPS4_LOG_INFO_0_OR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_OR,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_OR,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_OR,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_OR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_or = {
   option_cats_or,
   option_defs_or
};

/* RETRO_LANGUAGE_PL */

#define CATEGORY_SYSTEM_LABEL_PL NULL
#define CATEGORY_SYSTEM_INFO_0_PL NULL
#define CATEGORY_VIDEO_LABEL_PL "Wideo"
#define CATEGORY_VIDEO_INFO_0_PL NULL
#define CATEGORY_AUDIO_LABEL_PL "Dźwięk"
#define CATEGORY_AUDIO_INFO_0_PL NULL
#define CATEGORY_TROPHIES_LABEL_PL NULL
#define CATEGORY_TROPHIES_INFO_0_PL NULL
#define CATEGORY_LOGGING_LABEL_PL "Logowanie"
#define CATEGORY_LOGGING_INFO_0_PL NULL
#define SHADPS4_NEO_MODE_LABEL_PL NULL
#define SHADPS4_NEO_MODE_INFO_0_PL NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_PL NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_PL NULL
#define OPTION_VAL_1_PL NULL
#define OPTION_VAL_18_PL NULL
#define OPTION_VAL_21_PL NULL
#define OPTION_VAL_23_PL NULL
#define OPTION_VAL_14_PL NULL
#define OPTION_VAL_6_PL NULL
#define OPTION_VAL_12_PL NULL
#define OPTION_VAL_22_PL NULL
#define OPTION_VAL_2_PL NULL
#define OPTION_VAL_4_PL "niemiecki"
#define OPTION_VAL_25_PL NULL
#define OPTION_VAL_24_PL NULL
#define OPTION_VAL_29_PL NULL
#define OPTION_VAL_5_PL "włoski"
#define OPTION_VAL_0_PL "japoński"
#define OPTION_VAL_9_PL NULL
#define OPTION_VAL_15_PL NULL
#define OPTION_VAL_16_PL NULL
#define OPTION_VAL_17_PL NULL
#define OPTION_VAL_7_PL NULL
#define OPTION_VAL_26_PL NULL
#define OPTION_VAL_8_PL NULL
#define OPTION_VAL_11_PL NULL
#define OPTION_VAL_20_PL NULL
#define OPTION_VAL_3_PL NULL
#define OPTION_VAL_13_PL NULL
#define OPTION_VAL_27_PL NULL
#define OPTION_VAL_10_PL NULL
#define OPTION_VAL_19_PL NULL
#define OPTION_VAL_30_PL NULL
#define OPTION_VAL_28_PL NULL
#define SHADPS4_DEV_KIT_LABEL_PL NULL
#define SHADPS4_DEV_KIT_INFO_0_PL NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_PL NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_PL NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_PL "Brak"
#define OPTION_VAL_512_PL NULL
#define OPTION_VAL_1024_PL NULL
#define OPTION_VAL_2048_PL NULL
#define OPTION_VAL_3072_PL NULL
#define OPTION_VAL_4096_PL NULL
#define OPTION_VAL_6144_PL NULL
#define OPTION_VAL_8192_PL NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_PL NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_PL NULL
#define OPTION_VAL_CROSS_PL "Krzyżyk"
#define OPTION_VAL_CIRCLE_PL NULL
#define SHADPS4_NETWORK_LABEL_PL NULL
#define SHADPS4_NETWORK_INFO_0_PL NULL
#define SHADPS4_PKG_CONTENT_LABEL_PL NULL
#define SHADPS4_PKG_CONTENT_INFO_0_PL NULL
#define OPTION_VAL_RUN_PL NULL
#define OPTION_VAL_INSTALL_PL NULL
#define SHADPS4_CONTROLLERS_LABEL_PL NULL
#define SHADPS4_CONTROLLERS_INFO_0_PL NULL
#define SHADPS4_SHOW_SPLASH_LABEL_PL NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_PL NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_PL "Rozdzielczość"
#define SHADPS4_GAME_RESOLUTION_INFO_0_PL NULL
#define OPTION_VAL_DEFAULT_PL NULL
#define OPTION_VAL_320X180_PL NULL
#define OPTION_VAL_480X270_PL NULL
#define OPTION_VAL_640X360_PL NULL
#define OPTION_VAL_800X450_PL NULL
#define OPTION_VAL_960X540_PL NULL
#define OPTION_VAL_1280X720_PL NULL
#define OPTION_VAL_1920X1080_PL NULL
#define OPTION_VAL_2560X1440_PL NULL
#define OPTION_VAL_3840X2160_PL NULL
#define SHADPS4_FSR_LABEL_PL NULL
#define SHADPS4_FSR_INFO_0_PL NULL
#define SHADPS4_RCAS_LABEL_PL NULL
#define SHADPS4_RCAS_INFO_0_PL NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_PL NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_PL NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_PL NULL
#define OPTION_VAL_125_PL NULL
#define OPTION_VAL_250_PL NULL
#define OPTION_VAL_375_PL NULL
#define OPTION_VAL_500_PL NULL
#define OPTION_VAL_750_PL NULL
#define OPTION_VAL_1000_PL NULL
#define OPTION_VAL_1500_PL NULL
#define OPTION_VAL_2000_PL NULL
#define OPTION_VAL_3000_PL NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_PL NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_PL NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_PL NULL
#define OPTION_VAL_60_PL NULL
#define OPTION_VAL_90_PL NULL
#define OPTION_VAL_120_PL NULL
#define OPTION_VAL_144_PL NULL
#define OPTION_VAL_240_PL NULL
#define SHADPS4_READBACKS_LABEL_PL NULL
#define SHADPS4_READBACKS_INFO_0_PL NULL
#define OPTION_VAL_RELAXED_PL NULL
#define OPTION_VAL_PRECISE_PL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_PL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_PL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_PL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_PL NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_PL NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_PL NULL
#define SHADPS4_EXACT_FLAGS_LABEL_PL NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_PL NULL
#define SHADPS4_GPU_FRAMES_LABEL_PL NULL
#define SHADPS4_GPU_FRAMES_INFO_0_PL NULL
#define SHADPS4_SHADER_CACHE_LABEL_PL NULL
#define SHADPS4_SHADER_CACHE_INFO_0_PL NULL
#define SHADPS4_SHOW_FPS_LABEL_PL NULL
#define SHADPS4_SHOW_FPS_INFO_0_PL NULL
#define SHADPS4_VOLUME_LABEL_PL "Głośność"
#define SHADPS4_VOLUME_INFO_0_PL NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_PL NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_PL NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_PL NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_PL "30 %"
#define OPTION_VAL_40_PL NULL
#define OPTION_VAL_50_PL "50 %"
#define OPTION_VAL_60_SHADPS4_VOLUME_PL "60 %"
#define OPTION_VAL_70_PL NULL
#define OPTION_VAL_80_PL "80 %"
#define OPTION_VAL_90_SHADPS4_VOLUME_PL NULL
#define OPTION_VAL_100_PL NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_PL NULL
#define OPTION_VAL_150_PL NULL
#define OPTION_VAL_200_PL NULL
#define OPTION_VAL_300_PL NULL
#define OPTION_VAL_400_PL NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_PL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_PL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_PL NULL
#define SHADPS4_TROPHY_POSITION_LABEL_PL NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_PL NULL
#define OPTION_VAL_LEFT_PL "Lewo"
#define OPTION_VAL_RIGHT_PL "Prawo"
#define OPTION_VAL_TOP_PL "Góra"
#define OPTION_VAL_BOTTOM_PL "Spód"
#define SHADPS4_TROPHY_DURATION_LABEL_PL NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_PL NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_PL NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_PL NULL
#define SHADPS4_LOG_INFO_0_PL NULL
#define SHADPS4_LOG_SEPARATE_LABEL_PL NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_PL NULL
#define SHADPS4_LOG_SYNC_LABEL_PL NULL
#define SHADPS4_LOG_SYNC_INFO_0_PL NULL

struct retro_core_option_v2_category option_cats_pl[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_PL,
        CATEGORY_SYSTEM_INFO_0_PL
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_PL,
        CATEGORY_VIDEO_INFO_0_PL
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_PL,
        CATEGORY_AUDIO_INFO_0_PL
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_PL,
        CATEGORY_TROPHIES_INFO_0_PL
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_PL,
        CATEGORY_LOGGING_INFO_0_PL
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_pl[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_PL,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_PL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_PL,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_PL,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_PL },
            { "18", OPTION_VAL_18_PL },
            { "21", OPTION_VAL_21_PL },
            { "23", OPTION_VAL_23_PL },
            { "14", OPTION_VAL_14_PL },
            { "6", OPTION_VAL_6_PL },
            { "12", OPTION_VAL_12_PL },
            { "22", OPTION_VAL_22_PL },
            { "2", OPTION_VAL_2_PL },
            { "4", OPTION_VAL_4_PL },
            { "25", OPTION_VAL_25_PL },
            { "24", OPTION_VAL_24_PL },
            { "29", OPTION_VAL_29_PL },
            { "5", OPTION_VAL_5_PL },
            { "0", OPTION_VAL_0_PL },
            { "9", OPTION_VAL_9_PL },
            { "15", OPTION_VAL_15_PL },
            { "16", OPTION_VAL_16_PL },
            { "17", OPTION_VAL_17_PL },
            { "7", OPTION_VAL_7_PL },
            { "26", OPTION_VAL_26_PL },
            { "8", OPTION_VAL_8_PL },
            { "11", OPTION_VAL_11_PL },
            { "20", OPTION_VAL_20_PL },
            { "3", OPTION_VAL_3_PL },
            { "13", OPTION_VAL_13_PL },
            { "27", OPTION_VAL_27_PL },
            { "10", OPTION_VAL_10_PL },
            { "19", OPTION_VAL_19_PL },
            { "30", OPTION_VAL_30_PL },
            { "28", OPTION_VAL_28_PL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_PL,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_PL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_PL,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_PL,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_PL },
            { "512", OPTION_VAL_512_PL },
            { "1024", OPTION_VAL_1024_PL },
            { "2048", OPTION_VAL_2048_PL },
            { "3072", OPTION_VAL_3072_PL },
            { "4096", OPTION_VAL_4096_PL },
            { "6144", OPTION_VAL_6144_PL },
            { "8192", OPTION_VAL_8192_PL },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_PL,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_PL,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_PL },
            { "circle", OPTION_VAL_CIRCLE_PL },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_PL,
        NULL,
        SHADPS4_NETWORK_INFO_0_PL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_PL,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_PL,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_PL },
            { "install", OPTION_VAL_INSTALL_PL },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_PL,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_PL,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_PL,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_PL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_PL,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_PL,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_PL },
            { "320x180",   OPTION_VAL_320X180_PL },
            { "480x270",   OPTION_VAL_480X270_PL },
            { "640x360",   OPTION_VAL_640X360_PL },
            { "800x450",   OPTION_VAL_800X450_PL },
            { "960x540",   OPTION_VAL_960X540_PL },
            { "1280x720",  OPTION_VAL_1280X720_PL },
            { "1920x1080", OPTION_VAL_1920X1080_PL },
            { "2560x1440", OPTION_VAL_2560X1440_PL },
            { "3840x2160", OPTION_VAL_3840X2160_PL },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_PL,
        NULL,
        SHADPS4_FSR_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_PL,
        NULL,
        SHADPS4_RCAS_INFO_0_PL,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_PL,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_PL,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_PL },
            { "125", OPTION_VAL_125_PL },
            { "250", OPTION_VAL_250_PL },
            { "375", OPTION_VAL_375_PL },
            { "500", OPTION_VAL_500_PL },
            { "750", OPTION_VAL_750_PL },
            { "1000", OPTION_VAL_1000_PL },
            { "1500", OPTION_VAL_1500_PL },
            { "2000", OPTION_VAL_2000_PL },
            { "3000", OPTION_VAL_3000_PL },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_PL,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_PL,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_PL },
            { "60",  OPTION_VAL_60_PL },
            { "90",  OPTION_VAL_90_PL },
            { "120", OPTION_VAL_120_PL },
            { "144", OPTION_VAL_144_PL },
            { "240", OPTION_VAL_240_PL },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_PL,
        NULL,
        SHADPS4_READBACKS_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_PL },
            { "precise",  OPTION_VAL_PRECISE_PL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_PL,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_PL,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_PL,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_PL,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_PL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_PL,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_PL,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_PL,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_PL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_PL,
        NULL,
        SHADPS4_VOLUME_INFO_0_PL,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_PL },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_PL },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_PL },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_PL },
            { "40",  OPTION_VAL_40_PL },
            { "50",  OPTION_VAL_50_PL },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_PL },
            { "70",  OPTION_VAL_70_PL },
            { "80",  OPTION_VAL_80_PL },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_PL },
            { "100", OPTION_VAL_100_PL },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_PL },
            { "150", OPTION_VAL_150_PL },
            { "200", OPTION_VAL_200_PL },
            { "300", OPTION_VAL_300_PL },
            { "400", OPTION_VAL_400_PL },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_PL },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_PL,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_PL,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_PL,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_PL,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_PL },
            { "right", OPTION_VAL_RIGHT_PL },
            { "top", OPTION_VAL_TOP_PL },
            { "bottom", OPTION_VAL_BOTTOM_PL },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_PL,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_PL,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_PL },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_PL },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_PL },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_PL },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_PL },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_PL },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_PL },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_PL },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_PL },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_PL },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_PL,
        NULL,
        SHADPS4_LOG_INFO_0_PL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_PL,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_PL,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_PL,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_PL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_pl = {
   option_cats_pl,
   option_defs_pl
};

/* RETRO_LANGUAGE_PT_BR */

#define CATEGORY_SYSTEM_LABEL_PT_BR "Sistema"
#define CATEGORY_SYSTEM_INFO_0_PT_BR "Configurações de console emulado."
#define CATEGORY_VIDEO_LABEL_PT_BR "Vídeo"
#define CATEGORY_VIDEO_INFO_0_PT_BR "Configurações de imagem: tamanho, escala e tempo de quadro."
#define CATEGORY_AUDIO_LABEL_PT_BR "Áudio"
#define CATEGORY_AUDIO_INFO_0_PT_BR "Configurações de áudio."
#define CATEGORY_TROPHIES_LABEL_PT_BR "Troféus"
#define CATEGORY_TROPHIES_INFO_0_PT_BR "Configurações das notificações de troféus."
#define CATEGORY_LOGGING_LABEL_PT_BR "Registro de eventos"
#define CATEGORY_LOGGING_INFO_0_PT_BR "Configurações de registro do emulador."
#define SHADPS4_NEO_MODE_LABEL_PT_BR "Modo PS4 Pro"
#define SHADPS4_NEO_MODE_INFO_0_PT_BR "Executa o jogo como em um PS4 Pro. Os jogos com suporte ao Pro podem renderizar em uma resolução ou taxa de quadros mais alta; alguns jogos podem ficar menos estáveis."
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_PT_BR "Idioma do console"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_PT_BR "O idioma que o console informa ao jogo. Alguns jogos usam o idioma para alterar seus textos e vozes."
#define OPTION_VAL_1_PT_BR "Inglês (Estados Unidos)"
#define OPTION_VAL_18_PT_BR "Inglês (Reino Unido)"
#define OPTION_VAL_21_PT_BR "Árabe"
#define OPTION_VAL_23_PT_BR "Tcheco"
#define OPTION_VAL_14_PT_BR "Dinamarquês"
#define OPTION_VAL_6_PT_BR "Holandês"
#define OPTION_VAL_12_PT_BR "Finlandês"
#define OPTION_VAL_22_PT_BR "Francês (Canadá)"
#define OPTION_VAL_2_PT_BR "Francês (França)"
#define OPTION_VAL_4_PT_BR "Alemão"
#define OPTION_VAL_25_PT_BR "Grego"
#define OPTION_VAL_24_PT_BR "Húngaro"
#define OPTION_VAL_29_PT_BR "Indonésio"
#define OPTION_VAL_5_PT_BR "Italiano"
#define OPTION_VAL_0_PT_BR "Japonês"
#define OPTION_VAL_9_PT_BR "Coreano"
#define OPTION_VAL_15_PT_BR "Norueguês (Bokmål)"
#define OPTION_VAL_16_PT_BR "Polonês"
#define OPTION_VAL_17_PT_BR "Português (Brasil)"
#define OPTION_VAL_7_PT_BR "Português (Portugal)"
#define OPTION_VAL_26_PT_BR "Romeno"
#define OPTION_VAL_8_PT_BR "Russo"
#define OPTION_VAL_11_PT_BR "Chinês simplificado"
#define OPTION_VAL_20_PT_BR "Espanhol (América Latina)"
#define OPTION_VAL_3_PT_BR "Espanhol (Espanha)"
#define OPTION_VAL_13_PT_BR "Sueco"
#define OPTION_VAL_27_PT_BR "Tailandês"
#define OPTION_VAL_10_PT_BR "Chinês tradicional"
#define OPTION_VAL_19_PT_BR "Turco"
#define OPTION_VAL_30_PT_BR "Ucraniano"
#define OPTION_VAL_28_PT_BR "Vietnamita"
#define SHADPS4_DEV_KIT_LABEL_PT_BR NULL
#define SHADPS4_DEV_KIT_INFO_0_PT_BR NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_PT_BR NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_PT_BR NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_PT_BR "Nenhum"
#define OPTION_VAL_512_PT_BR NULL
#define OPTION_VAL_1024_PT_BR NULL
#define OPTION_VAL_2048_PT_BR NULL
#define OPTION_VAL_3072_PT_BR NULL
#define OPTION_VAL_4096_PT_BR NULL
#define OPTION_VAL_6144_PT_BR NULL
#define OPTION_VAL_8192_PT_BR NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_PT_BR NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_PT_BR NULL
#define OPTION_VAL_CROSS_PT_BR "Mira de cruz"
#define OPTION_VAL_CIRCLE_PT_BR NULL
#define SHADPS4_NETWORK_LABEL_PT_BR NULL
#define SHADPS4_NETWORK_INFO_0_PT_BR NULL
#define SHADPS4_PKG_CONTENT_LABEL_PT_BR NULL
#define SHADPS4_PKG_CONTENT_INFO_0_PT_BR NULL
#define OPTION_VAL_RUN_PT_BR NULL
#define OPTION_VAL_INSTALL_PT_BR NULL
#define SHADPS4_CONTROLLERS_LABEL_PT_BR "Controles"
#define SHADPS4_CONTROLLERS_INFO_0_PT_BR NULL
#define SHADPS4_SHOW_SPLASH_LABEL_PT_BR NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_PT_BR NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_PT_BR "Resolução"
#define SHADPS4_GAME_RESOLUTION_INFO_0_PT_BR NULL
#define OPTION_VAL_DEFAULT_PT_BR NULL
#define OPTION_VAL_320X180_PT_BR NULL
#define OPTION_VAL_480X270_PT_BR NULL
#define OPTION_VAL_640X360_PT_BR NULL
#define OPTION_VAL_800X450_PT_BR NULL
#define OPTION_VAL_960X540_PT_BR NULL
#define OPTION_VAL_1280X720_PT_BR NULL
#define OPTION_VAL_1920X1080_PT_BR NULL
#define OPTION_VAL_2560X1440_PT_BR NULL
#define OPTION_VAL_3840X2160_PT_BR NULL
#define SHADPS4_FSR_LABEL_PT_BR NULL
#define SHADPS4_FSR_INFO_0_PT_BR NULL
#define SHADPS4_RCAS_LABEL_PT_BR NULL
#define SHADPS4_RCAS_INFO_0_PT_BR NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_PT_BR NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_PT_BR NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_PT_BR NULL
#define OPTION_VAL_125_PT_BR "0,125"
#define OPTION_VAL_250_PT_BR "0,250"
#define OPTION_VAL_375_PT_BR "0,375"
#define OPTION_VAL_500_PT_BR "0,500"
#define OPTION_VAL_750_PT_BR "0,750"
#define OPTION_VAL_1000_PT_BR "1,000"
#define OPTION_VAL_1500_PT_BR NULL
#define OPTION_VAL_2000_PT_BR NULL
#define OPTION_VAL_3000_PT_BR NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_PT_BR NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_PT_BR NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_PT_BR NULL
#define OPTION_VAL_60_PT_BR NULL
#define OPTION_VAL_90_PT_BR NULL
#define OPTION_VAL_120_PT_BR NULL
#define OPTION_VAL_144_PT_BR NULL
#define OPTION_VAL_240_PT_BR NULL
#define SHADPS4_READBACKS_LABEL_PT_BR NULL
#define SHADPS4_READBACKS_INFO_0_PT_BR NULL
#define OPTION_VAL_RELAXED_PT_BR NULL
#define OPTION_VAL_PRECISE_PT_BR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_PT_BR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_PT_BR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_PT_BR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_PT_BR NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_PT_BR NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_PT_BR NULL
#define SHADPS4_EXACT_FLAGS_LABEL_PT_BR NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_PT_BR NULL
#define SHADPS4_GPU_FRAMES_LABEL_PT_BR NULL
#define SHADPS4_GPU_FRAMES_INFO_0_PT_BR NULL
#define SHADPS4_SHADER_CACHE_LABEL_PT_BR NULL
#define SHADPS4_SHADER_CACHE_INFO_0_PT_BR NULL
#define SHADPS4_SHOW_FPS_LABEL_PT_BR NULL
#define SHADPS4_SHOW_FPS_INFO_0_PT_BR NULL
#define SHADPS4_VOLUME_LABEL_PT_BR NULL
#define SHADPS4_VOLUME_INFO_0_PT_BR NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_PT_BR NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_PT_BR NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_PT_BR NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_PT_BR NULL
#define OPTION_VAL_40_PT_BR NULL
#define OPTION_VAL_50_PT_BR NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_PT_BR NULL
#define OPTION_VAL_70_PT_BR NULL
#define OPTION_VAL_80_PT_BR NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_PT_BR NULL
#define OPTION_VAL_100_PT_BR NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_PT_BR NULL
#define OPTION_VAL_150_PT_BR NULL
#define OPTION_VAL_200_PT_BR NULL
#define OPTION_VAL_300_PT_BR NULL
#define OPTION_VAL_400_PT_BR NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_PT_BR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_PT_BR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_PT_BR NULL
#define SHADPS4_TROPHY_POSITION_LABEL_PT_BR NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_PT_BR NULL
#define OPTION_VAL_LEFT_PT_BR NULL
#define OPTION_VAL_RIGHT_PT_BR NULL
#define OPTION_VAL_TOP_PT_BR "Topo"
#define OPTION_VAL_BOTTOM_PT_BR "Ponta-cabeça"
#define SHADPS4_TROPHY_DURATION_LABEL_PT_BR NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_PT_BR NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_PT_BR NULL
#define SHADPS4_LOG_INFO_0_PT_BR NULL
#define SHADPS4_LOG_SEPARATE_LABEL_PT_BR NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_PT_BR NULL
#define SHADPS4_LOG_SYNC_LABEL_PT_BR NULL
#define SHADPS4_LOG_SYNC_INFO_0_PT_BR NULL

struct retro_core_option_v2_category option_cats_pt_br[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_PT_BR,
        CATEGORY_SYSTEM_INFO_0_PT_BR
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_PT_BR,
        CATEGORY_VIDEO_INFO_0_PT_BR
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_PT_BR,
        CATEGORY_AUDIO_INFO_0_PT_BR
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_PT_BR,
        CATEGORY_TROPHIES_INFO_0_PT_BR
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_PT_BR,
        CATEGORY_LOGGING_INFO_0_PT_BR
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_pt_br[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_PT_BR,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_PT_BR,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_PT_BR },
            { "18", OPTION_VAL_18_PT_BR },
            { "21", OPTION_VAL_21_PT_BR },
            { "23", OPTION_VAL_23_PT_BR },
            { "14", OPTION_VAL_14_PT_BR },
            { "6", OPTION_VAL_6_PT_BR },
            { "12", OPTION_VAL_12_PT_BR },
            { "22", OPTION_VAL_22_PT_BR },
            { "2", OPTION_VAL_2_PT_BR },
            { "4", OPTION_VAL_4_PT_BR },
            { "25", OPTION_VAL_25_PT_BR },
            { "24", OPTION_VAL_24_PT_BR },
            { "29", OPTION_VAL_29_PT_BR },
            { "5", OPTION_VAL_5_PT_BR },
            { "0", OPTION_VAL_0_PT_BR },
            { "9", OPTION_VAL_9_PT_BR },
            { "15", OPTION_VAL_15_PT_BR },
            { "16", OPTION_VAL_16_PT_BR },
            { "17", OPTION_VAL_17_PT_BR },
            { "7", OPTION_VAL_7_PT_BR },
            { "26", OPTION_VAL_26_PT_BR },
            { "8", OPTION_VAL_8_PT_BR },
            { "11", OPTION_VAL_11_PT_BR },
            { "20", OPTION_VAL_20_PT_BR },
            { "3", OPTION_VAL_3_PT_BR },
            { "13", OPTION_VAL_13_PT_BR },
            { "27", OPTION_VAL_27_PT_BR },
            { "10", OPTION_VAL_10_PT_BR },
            { "19", OPTION_VAL_19_PT_BR },
            { "30", OPTION_VAL_30_PT_BR },
            { "28", OPTION_VAL_28_PT_BR },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_PT_BR,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_PT_BR,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_PT_BR },
            { "512", OPTION_VAL_512_PT_BR },
            { "1024", OPTION_VAL_1024_PT_BR },
            { "2048", OPTION_VAL_2048_PT_BR },
            { "3072", OPTION_VAL_3072_PT_BR },
            { "4096", OPTION_VAL_4096_PT_BR },
            { "6144", OPTION_VAL_6144_PT_BR },
            { "8192", OPTION_VAL_8192_PT_BR },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_PT_BR,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_PT_BR },
            { "circle", OPTION_VAL_CIRCLE_PT_BR },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_PT_BR,
        NULL,
        SHADPS4_NETWORK_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_PT_BR,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_PT_BR },
            { "install", OPTION_VAL_INSTALL_PT_BR },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_PT_BR,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_PT_BR,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_PT_BR,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_PT_BR },
            { "320x180",   OPTION_VAL_320X180_PT_BR },
            { "480x270",   OPTION_VAL_480X270_PT_BR },
            { "640x360",   OPTION_VAL_640X360_PT_BR },
            { "800x450",   OPTION_VAL_800X450_PT_BR },
            { "960x540",   OPTION_VAL_960X540_PT_BR },
            { "1280x720",  OPTION_VAL_1280X720_PT_BR },
            { "1920x1080", OPTION_VAL_1920X1080_PT_BR },
            { "2560x1440", OPTION_VAL_2560X1440_PT_BR },
            { "3840x2160", OPTION_VAL_3840X2160_PT_BR },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_PT_BR,
        NULL,
        SHADPS4_FSR_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_PT_BR,
        NULL,
        SHADPS4_RCAS_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_PT_BR,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_PT_BR },
            { "125", OPTION_VAL_125_PT_BR },
            { "250", OPTION_VAL_250_PT_BR },
            { "375", OPTION_VAL_375_PT_BR },
            { "500", OPTION_VAL_500_PT_BR },
            { "750", OPTION_VAL_750_PT_BR },
            { "1000", OPTION_VAL_1000_PT_BR },
            { "1500", OPTION_VAL_1500_PT_BR },
            { "2000", OPTION_VAL_2000_PT_BR },
            { "3000", OPTION_VAL_3000_PT_BR },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_PT_BR,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_PT_BR },
            { "60",  OPTION_VAL_60_PT_BR },
            { "90",  OPTION_VAL_90_PT_BR },
            { "120", OPTION_VAL_120_PT_BR },
            { "144", OPTION_VAL_144_PT_BR },
            { "240", OPTION_VAL_240_PT_BR },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_PT_BR,
        NULL,
        SHADPS4_READBACKS_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_PT_BR },
            { "precise",  OPTION_VAL_PRECISE_PT_BR },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_PT_BR,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_PT_BR,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_PT_BR,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_PT_BR,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_PT_BR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_PT_BR,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_PT_BR,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_PT_BR,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_PT_BR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_PT_BR,
        NULL,
        SHADPS4_VOLUME_INFO_0_PT_BR,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_PT_BR },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_PT_BR },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_PT_BR },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_PT_BR },
            { "40",  OPTION_VAL_40_PT_BR },
            { "50",  OPTION_VAL_50_PT_BR },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_PT_BR },
            { "70",  OPTION_VAL_70_PT_BR },
            { "80",  OPTION_VAL_80_PT_BR },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_PT_BR },
            { "100", OPTION_VAL_100_PT_BR },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_PT_BR },
            { "150", OPTION_VAL_150_PT_BR },
            { "200", OPTION_VAL_200_PT_BR },
            { "300", OPTION_VAL_300_PT_BR },
            { "400", OPTION_VAL_400_PT_BR },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_PT_BR },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_PT_BR,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_PT_BR,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_PT_BR,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_PT_BR,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_PT_BR },
            { "right", OPTION_VAL_RIGHT_PT_BR },
            { "top", OPTION_VAL_TOP_PT_BR },
            { "bottom", OPTION_VAL_BOTTOM_PT_BR },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_PT_BR,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_PT_BR,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_PT_BR },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_PT_BR },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_PT_BR },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_PT_BR },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_PT_BR },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_PT_BR },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_PT_BR },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_PT_BR },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_PT_BR },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_PT_BR },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_PT_BR,
        NULL,
        SHADPS4_LOG_INFO_0_PT_BR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_PT_BR,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_PT_BR,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_PT_BR,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_PT_BR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_pt_br = {
   option_cats_pt_br,
   option_defs_pt_br
};

/* RETRO_LANGUAGE_PT_PT */

#define CATEGORY_SYSTEM_LABEL_PT_PT NULL
#define CATEGORY_SYSTEM_INFO_0_PT_PT NULL
#define CATEGORY_VIDEO_LABEL_PT_PT "Vídeo"
#define CATEGORY_VIDEO_INFO_0_PT_PT NULL
#define CATEGORY_AUDIO_LABEL_PT_PT "Áudio"
#define CATEGORY_AUDIO_INFO_0_PT_PT NULL
#define CATEGORY_TROPHIES_LABEL_PT_PT NULL
#define CATEGORY_TROPHIES_INFO_0_PT_PT NULL
#define CATEGORY_LOGGING_LABEL_PT_PT "Registo"
#define CATEGORY_LOGGING_INFO_0_PT_PT NULL
#define SHADPS4_NEO_MODE_LABEL_PT_PT NULL
#define SHADPS4_NEO_MODE_INFO_0_PT_PT NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_PT_PT NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_PT_PT NULL
#define OPTION_VAL_1_PT_PT NULL
#define OPTION_VAL_18_PT_PT NULL
#define OPTION_VAL_21_PT_PT NULL
#define OPTION_VAL_23_PT_PT NULL
#define OPTION_VAL_14_PT_PT NULL
#define OPTION_VAL_6_PT_PT NULL
#define OPTION_VAL_12_PT_PT NULL
#define OPTION_VAL_22_PT_PT NULL
#define OPTION_VAL_2_PT_PT NULL
#define OPTION_VAL_4_PT_PT "Alemão"
#define OPTION_VAL_25_PT_PT NULL
#define OPTION_VAL_24_PT_PT NULL
#define OPTION_VAL_29_PT_PT NULL
#define OPTION_VAL_5_PT_PT "Italiano"
#define OPTION_VAL_0_PT_PT "Japonês"
#define OPTION_VAL_9_PT_PT NULL
#define OPTION_VAL_15_PT_PT NULL
#define OPTION_VAL_16_PT_PT NULL
#define OPTION_VAL_17_PT_PT NULL
#define OPTION_VAL_7_PT_PT NULL
#define OPTION_VAL_26_PT_PT NULL
#define OPTION_VAL_8_PT_PT NULL
#define OPTION_VAL_11_PT_PT NULL
#define OPTION_VAL_20_PT_PT NULL
#define OPTION_VAL_3_PT_PT NULL
#define OPTION_VAL_13_PT_PT NULL
#define OPTION_VAL_27_PT_PT NULL
#define OPTION_VAL_10_PT_PT NULL
#define OPTION_VAL_19_PT_PT NULL
#define OPTION_VAL_30_PT_PT NULL
#define OPTION_VAL_28_PT_PT NULL
#define SHADPS4_DEV_KIT_LABEL_PT_PT NULL
#define SHADPS4_DEV_KIT_INFO_0_PT_PT NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_PT_PT NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_PT_PT NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_PT_PT "Não partilhar"
#define OPTION_VAL_512_PT_PT NULL
#define OPTION_VAL_1024_PT_PT NULL
#define OPTION_VAL_2048_PT_PT NULL
#define OPTION_VAL_3072_PT_PT NULL
#define OPTION_VAL_4096_PT_PT NULL
#define OPTION_VAL_6144_PT_PT NULL
#define OPTION_VAL_8192_PT_PT NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_PT_PT NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_PT_PT NULL
#define OPTION_VAL_CROSS_PT_PT NULL
#define OPTION_VAL_CIRCLE_PT_PT NULL
#define SHADPS4_NETWORK_LABEL_PT_PT NULL
#define SHADPS4_NETWORK_INFO_0_PT_PT NULL
#define SHADPS4_PKG_CONTENT_LABEL_PT_PT NULL
#define SHADPS4_PKG_CONTENT_INFO_0_PT_PT NULL
#define OPTION_VAL_RUN_PT_PT NULL
#define OPTION_VAL_INSTALL_PT_PT NULL
#define SHADPS4_CONTROLLERS_LABEL_PT_PT NULL
#define SHADPS4_CONTROLLERS_INFO_0_PT_PT NULL
#define SHADPS4_SHOW_SPLASH_LABEL_PT_PT NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_PT_PT NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_PT_PT NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_PT_PT NULL
#define OPTION_VAL_DEFAULT_PT_PT NULL
#define OPTION_VAL_320X180_PT_PT NULL
#define OPTION_VAL_480X270_PT_PT NULL
#define OPTION_VAL_640X360_PT_PT NULL
#define OPTION_VAL_800X450_PT_PT NULL
#define OPTION_VAL_960X540_PT_PT NULL
#define OPTION_VAL_1280X720_PT_PT NULL
#define OPTION_VAL_1920X1080_PT_PT NULL
#define OPTION_VAL_2560X1440_PT_PT NULL
#define OPTION_VAL_3840X2160_PT_PT NULL
#define SHADPS4_FSR_LABEL_PT_PT NULL
#define SHADPS4_FSR_INFO_0_PT_PT NULL
#define SHADPS4_RCAS_LABEL_PT_PT NULL
#define SHADPS4_RCAS_INFO_0_PT_PT NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_PT_PT NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_PT_PT NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_PT_PT NULL
#define OPTION_VAL_125_PT_PT NULL
#define OPTION_VAL_250_PT_PT NULL
#define OPTION_VAL_375_PT_PT NULL
#define OPTION_VAL_500_PT_PT NULL
#define OPTION_VAL_750_PT_PT NULL
#define OPTION_VAL_1000_PT_PT NULL
#define OPTION_VAL_1500_PT_PT NULL
#define OPTION_VAL_2000_PT_PT NULL
#define OPTION_VAL_3000_PT_PT NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_PT_PT NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_PT_PT NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_PT_PT NULL
#define OPTION_VAL_60_PT_PT NULL
#define OPTION_VAL_90_PT_PT NULL
#define OPTION_VAL_120_PT_PT NULL
#define OPTION_VAL_144_PT_PT NULL
#define OPTION_VAL_240_PT_PT NULL
#define SHADPS4_READBACKS_LABEL_PT_PT NULL
#define SHADPS4_READBACKS_INFO_0_PT_PT NULL
#define OPTION_VAL_RELAXED_PT_PT NULL
#define OPTION_VAL_PRECISE_PT_PT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_PT_PT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_PT_PT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_PT_PT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_PT_PT NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_PT_PT NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_PT_PT NULL
#define SHADPS4_EXACT_FLAGS_LABEL_PT_PT NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_PT_PT NULL
#define SHADPS4_GPU_FRAMES_LABEL_PT_PT NULL
#define SHADPS4_GPU_FRAMES_INFO_0_PT_PT NULL
#define SHADPS4_SHADER_CACHE_LABEL_PT_PT NULL
#define SHADPS4_SHADER_CACHE_INFO_0_PT_PT NULL
#define SHADPS4_SHOW_FPS_LABEL_PT_PT NULL
#define SHADPS4_SHOW_FPS_INFO_0_PT_PT NULL
#define SHADPS4_VOLUME_LABEL_PT_PT NULL
#define SHADPS4_VOLUME_INFO_0_PT_PT NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_PT_PT NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_PT_PT NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_PT_PT NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_PT_PT NULL
#define OPTION_VAL_40_PT_PT NULL
#define OPTION_VAL_50_PT_PT NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_PT_PT NULL
#define OPTION_VAL_70_PT_PT NULL
#define OPTION_VAL_80_PT_PT NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_PT_PT NULL
#define OPTION_VAL_100_PT_PT NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_PT_PT NULL
#define OPTION_VAL_150_PT_PT NULL
#define OPTION_VAL_200_PT_PT NULL
#define OPTION_VAL_300_PT_PT NULL
#define OPTION_VAL_400_PT_PT NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_PT_PT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_PT_PT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_PT_PT NULL
#define SHADPS4_TROPHY_POSITION_LABEL_PT_PT NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_PT_PT NULL
#define OPTION_VAL_LEFT_PT_PT NULL
#define OPTION_VAL_RIGHT_PT_PT NULL
#define OPTION_VAL_TOP_PT_PT NULL
#define OPTION_VAL_BOTTOM_PT_PT NULL
#define SHADPS4_TROPHY_DURATION_LABEL_PT_PT NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_PT_PT NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_PT_PT NULL
#define SHADPS4_LOG_INFO_0_PT_PT NULL
#define SHADPS4_LOG_SEPARATE_LABEL_PT_PT NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_PT_PT NULL
#define SHADPS4_LOG_SYNC_LABEL_PT_PT NULL
#define SHADPS4_LOG_SYNC_INFO_0_PT_PT NULL

struct retro_core_option_v2_category option_cats_pt_pt[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_PT_PT,
        CATEGORY_SYSTEM_INFO_0_PT_PT
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_PT_PT,
        CATEGORY_VIDEO_INFO_0_PT_PT
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_PT_PT,
        CATEGORY_AUDIO_INFO_0_PT_PT
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_PT_PT,
        CATEGORY_TROPHIES_INFO_0_PT_PT
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_PT_PT,
        CATEGORY_LOGGING_INFO_0_PT_PT
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_pt_pt[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_PT_PT,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_PT_PT,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_PT_PT },
            { "18", OPTION_VAL_18_PT_PT },
            { "21", OPTION_VAL_21_PT_PT },
            { "23", OPTION_VAL_23_PT_PT },
            { "14", OPTION_VAL_14_PT_PT },
            { "6", OPTION_VAL_6_PT_PT },
            { "12", OPTION_VAL_12_PT_PT },
            { "22", OPTION_VAL_22_PT_PT },
            { "2", OPTION_VAL_2_PT_PT },
            { "4", OPTION_VAL_4_PT_PT },
            { "25", OPTION_VAL_25_PT_PT },
            { "24", OPTION_VAL_24_PT_PT },
            { "29", OPTION_VAL_29_PT_PT },
            { "5", OPTION_VAL_5_PT_PT },
            { "0", OPTION_VAL_0_PT_PT },
            { "9", OPTION_VAL_9_PT_PT },
            { "15", OPTION_VAL_15_PT_PT },
            { "16", OPTION_VAL_16_PT_PT },
            { "17", OPTION_VAL_17_PT_PT },
            { "7", OPTION_VAL_7_PT_PT },
            { "26", OPTION_VAL_26_PT_PT },
            { "8", OPTION_VAL_8_PT_PT },
            { "11", OPTION_VAL_11_PT_PT },
            { "20", OPTION_VAL_20_PT_PT },
            { "3", OPTION_VAL_3_PT_PT },
            { "13", OPTION_VAL_13_PT_PT },
            { "27", OPTION_VAL_27_PT_PT },
            { "10", OPTION_VAL_10_PT_PT },
            { "19", OPTION_VAL_19_PT_PT },
            { "30", OPTION_VAL_30_PT_PT },
            { "28", OPTION_VAL_28_PT_PT },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_PT_PT,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_PT_PT,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_PT_PT },
            { "512", OPTION_VAL_512_PT_PT },
            { "1024", OPTION_VAL_1024_PT_PT },
            { "2048", OPTION_VAL_2048_PT_PT },
            { "3072", OPTION_VAL_3072_PT_PT },
            { "4096", OPTION_VAL_4096_PT_PT },
            { "6144", OPTION_VAL_6144_PT_PT },
            { "8192", OPTION_VAL_8192_PT_PT },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_PT_PT,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_PT_PT },
            { "circle", OPTION_VAL_CIRCLE_PT_PT },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_PT_PT,
        NULL,
        SHADPS4_NETWORK_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_PT_PT,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_PT_PT },
            { "install", OPTION_VAL_INSTALL_PT_PT },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_PT_PT,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_PT_PT,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_PT_PT,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_PT_PT },
            { "320x180",   OPTION_VAL_320X180_PT_PT },
            { "480x270",   OPTION_VAL_480X270_PT_PT },
            { "640x360",   OPTION_VAL_640X360_PT_PT },
            { "800x450",   OPTION_VAL_800X450_PT_PT },
            { "960x540",   OPTION_VAL_960X540_PT_PT },
            { "1280x720",  OPTION_VAL_1280X720_PT_PT },
            { "1920x1080", OPTION_VAL_1920X1080_PT_PT },
            { "2560x1440", OPTION_VAL_2560X1440_PT_PT },
            { "3840x2160", OPTION_VAL_3840X2160_PT_PT },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_PT_PT,
        NULL,
        SHADPS4_FSR_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_PT_PT,
        NULL,
        SHADPS4_RCAS_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_PT_PT,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_PT_PT },
            { "125", OPTION_VAL_125_PT_PT },
            { "250", OPTION_VAL_250_PT_PT },
            { "375", OPTION_VAL_375_PT_PT },
            { "500", OPTION_VAL_500_PT_PT },
            { "750", OPTION_VAL_750_PT_PT },
            { "1000", OPTION_VAL_1000_PT_PT },
            { "1500", OPTION_VAL_1500_PT_PT },
            { "2000", OPTION_VAL_2000_PT_PT },
            { "3000", OPTION_VAL_3000_PT_PT },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_PT_PT,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_PT_PT },
            { "60",  OPTION_VAL_60_PT_PT },
            { "90",  OPTION_VAL_90_PT_PT },
            { "120", OPTION_VAL_120_PT_PT },
            { "144", OPTION_VAL_144_PT_PT },
            { "240", OPTION_VAL_240_PT_PT },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_PT_PT,
        NULL,
        SHADPS4_READBACKS_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_PT_PT },
            { "precise",  OPTION_VAL_PRECISE_PT_PT },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_PT_PT,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_PT_PT,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_PT_PT,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_PT_PT,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_PT_PT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_PT_PT,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_PT_PT,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_PT_PT,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_PT_PT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_PT_PT,
        NULL,
        SHADPS4_VOLUME_INFO_0_PT_PT,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_PT_PT },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_PT_PT },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_PT_PT },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_PT_PT },
            { "40",  OPTION_VAL_40_PT_PT },
            { "50",  OPTION_VAL_50_PT_PT },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_PT_PT },
            { "70",  OPTION_VAL_70_PT_PT },
            { "80",  OPTION_VAL_80_PT_PT },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_PT_PT },
            { "100", OPTION_VAL_100_PT_PT },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_PT_PT },
            { "150", OPTION_VAL_150_PT_PT },
            { "200", OPTION_VAL_200_PT_PT },
            { "300", OPTION_VAL_300_PT_PT },
            { "400", OPTION_VAL_400_PT_PT },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_PT_PT },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_PT_PT,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_PT_PT,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_PT_PT,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_PT_PT,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_PT_PT },
            { "right", OPTION_VAL_RIGHT_PT_PT },
            { "top", OPTION_VAL_TOP_PT_PT },
            { "bottom", OPTION_VAL_BOTTOM_PT_PT },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_PT_PT,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_PT_PT,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_PT_PT },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_PT_PT },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_PT_PT },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_PT_PT },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_PT_PT },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_PT_PT },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_PT_PT },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_PT_PT },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_PT_PT },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_PT_PT },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_PT_PT,
        NULL,
        SHADPS4_LOG_INFO_0_PT_PT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_PT_PT,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_PT_PT,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_PT_PT,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_PT_PT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_pt_pt = {
   option_cats_pt_pt,
   option_defs_pt_pt
};

/* RETRO_LANGUAGE_RU */

#define CATEGORY_SYSTEM_LABEL_RU "Система"
#define CATEGORY_SYSTEM_INFO_0_RU NULL
#define CATEGORY_VIDEO_LABEL_RU "Видео"
#define CATEGORY_VIDEO_INFO_0_RU NULL
#define CATEGORY_AUDIO_LABEL_RU "Аудио"
#define CATEGORY_AUDIO_INFO_0_RU NULL
#define CATEGORY_TROPHIES_LABEL_RU NULL
#define CATEGORY_TROPHIES_INFO_0_RU NULL
#define CATEGORY_LOGGING_LABEL_RU "Логирование"
#define CATEGORY_LOGGING_INFO_0_RU NULL
#define SHADPS4_NEO_MODE_LABEL_RU NULL
#define SHADPS4_NEO_MODE_INFO_0_RU NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_RU NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_RU NULL
#define OPTION_VAL_1_RU NULL
#define OPTION_VAL_18_RU NULL
#define OPTION_VAL_21_RU NULL
#define OPTION_VAL_23_RU NULL
#define OPTION_VAL_14_RU NULL
#define OPTION_VAL_6_RU NULL
#define OPTION_VAL_12_RU NULL
#define OPTION_VAL_22_RU NULL
#define OPTION_VAL_2_RU NULL
#define OPTION_VAL_4_RU "Немецкий"
#define OPTION_VAL_25_RU NULL
#define OPTION_VAL_24_RU NULL
#define OPTION_VAL_29_RU NULL
#define OPTION_VAL_5_RU "Итальянский"
#define OPTION_VAL_0_RU "Японский"
#define OPTION_VAL_9_RU NULL
#define OPTION_VAL_15_RU NULL
#define OPTION_VAL_16_RU NULL
#define OPTION_VAL_17_RU NULL
#define OPTION_VAL_7_RU NULL
#define OPTION_VAL_26_RU NULL
#define OPTION_VAL_8_RU NULL
#define OPTION_VAL_11_RU NULL
#define OPTION_VAL_20_RU NULL
#define OPTION_VAL_3_RU NULL
#define OPTION_VAL_13_RU NULL
#define OPTION_VAL_27_RU NULL
#define OPTION_VAL_10_RU NULL
#define OPTION_VAL_19_RU NULL
#define OPTION_VAL_30_RU NULL
#define OPTION_VAL_28_RU NULL
#define SHADPS4_DEV_KIT_LABEL_RU NULL
#define SHADPS4_DEV_KIT_INFO_0_RU NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_RU NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_RU NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_RU "Нет"
#define OPTION_VAL_512_RU "512 МБ"
#define OPTION_VAL_1024_RU "1 ГБ"
#define OPTION_VAL_2048_RU "2 ГБ"
#define OPTION_VAL_3072_RU "3 ГБ"
#define OPTION_VAL_4096_RU "4 ГБ"
#define OPTION_VAL_6144_RU "6 ГБ"
#define OPTION_VAL_8192_RU "8 ГБ"
#define SHADPS4_CONFIRM_BUTTON_LABEL_RU NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_RU NULL
#define OPTION_VAL_CROSS_RU "Перекрестье"
#define OPTION_VAL_CIRCLE_RU NULL
#define SHADPS4_NETWORK_LABEL_RU NULL
#define SHADPS4_NETWORK_INFO_0_RU NULL
#define SHADPS4_PKG_CONTENT_LABEL_RU NULL
#define SHADPS4_PKG_CONTENT_INFO_0_RU NULL
#define OPTION_VAL_RUN_RU NULL
#define OPTION_VAL_INSTALL_RU NULL
#define SHADPS4_CONTROLLERS_LABEL_RU NULL
#define SHADPS4_CONTROLLERS_INFO_0_RU NULL
#define SHADPS4_SHOW_SPLASH_LABEL_RU NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_RU NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_RU "Разрешение"
#define SHADPS4_GAME_RESOLUTION_INFO_0_RU NULL
#define OPTION_VAL_DEFAULT_RU NULL
#define OPTION_VAL_320X180_RU NULL
#define OPTION_VAL_480X270_RU NULL
#define OPTION_VAL_640X360_RU NULL
#define OPTION_VAL_800X450_RU NULL
#define OPTION_VAL_960X540_RU NULL
#define OPTION_VAL_1280X720_RU NULL
#define OPTION_VAL_1920X1080_RU NULL
#define OPTION_VAL_2560X1440_RU NULL
#define OPTION_VAL_3840X2160_RU NULL
#define SHADPS4_FSR_LABEL_RU NULL
#define SHADPS4_FSR_INFO_0_RU NULL
#define SHADPS4_RCAS_LABEL_RU NULL
#define SHADPS4_RCAS_INFO_0_RU NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_RU NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_RU NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_RU NULL
#define OPTION_VAL_125_RU NULL
#define OPTION_VAL_250_RU NULL
#define OPTION_VAL_375_RU NULL
#define OPTION_VAL_500_RU NULL
#define OPTION_VAL_750_RU NULL
#define OPTION_VAL_1000_RU NULL
#define OPTION_VAL_1500_RU NULL
#define OPTION_VAL_2000_RU NULL
#define OPTION_VAL_3000_RU NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_RU NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_RU NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_RU NULL
#define OPTION_VAL_60_RU "60 Гц"
#define OPTION_VAL_90_RU NULL
#define OPTION_VAL_120_RU NULL
#define OPTION_VAL_144_RU NULL
#define OPTION_VAL_240_RU NULL
#define SHADPS4_READBACKS_LABEL_RU NULL
#define SHADPS4_READBACKS_INFO_0_RU NULL
#define OPTION_VAL_RELAXED_RU NULL
#define OPTION_VAL_PRECISE_RU NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_RU NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_RU NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_RU NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_RU NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_RU NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_RU NULL
#define SHADPS4_EXACT_FLAGS_LABEL_RU NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_RU NULL
#define SHADPS4_GPU_FRAMES_LABEL_RU NULL
#define SHADPS4_GPU_FRAMES_INFO_0_RU NULL
#define SHADPS4_SHADER_CACHE_LABEL_RU NULL
#define SHADPS4_SHADER_CACHE_INFO_0_RU NULL
#define SHADPS4_SHOW_FPS_LABEL_RU NULL
#define SHADPS4_SHOW_FPS_INFO_0_RU NULL
#define SHADPS4_VOLUME_LABEL_RU "Громкость"
#define SHADPS4_VOLUME_INFO_0_RU NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_RU NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_RU NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_RU NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_RU NULL
#define OPTION_VAL_40_RU NULL
#define OPTION_VAL_50_RU NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_RU NULL
#define OPTION_VAL_70_RU NULL
#define OPTION_VAL_80_RU NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_RU NULL
#define OPTION_VAL_100_RU NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_RU NULL
#define OPTION_VAL_150_RU NULL
#define OPTION_VAL_200_RU NULL
#define OPTION_VAL_300_RU NULL
#define OPTION_VAL_400_RU NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_RU NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_RU NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_RU NULL
#define SHADPS4_TROPHY_POSITION_LABEL_RU NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_RU NULL
#define OPTION_VAL_LEFT_RU NULL
#define OPTION_VAL_RIGHT_RU NULL
#define OPTION_VAL_TOP_RU "Верх"
#define OPTION_VAL_BOTTOM_RU "Перевернуть"
#define SHADPS4_TROPHY_DURATION_LABEL_RU NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_RU NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_RU NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_RU NULL
#define SHADPS4_LOG_INFO_0_RU NULL
#define SHADPS4_LOG_SEPARATE_LABEL_RU NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_RU NULL
#define SHADPS4_LOG_SYNC_LABEL_RU NULL
#define SHADPS4_LOG_SYNC_INFO_0_RU NULL

struct retro_core_option_v2_category option_cats_ru[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_RU,
        CATEGORY_SYSTEM_INFO_0_RU
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_RU,
        CATEGORY_VIDEO_INFO_0_RU
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_RU,
        CATEGORY_AUDIO_INFO_0_RU
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_RU,
        CATEGORY_TROPHIES_INFO_0_RU
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_RU,
        CATEGORY_LOGGING_INFO_0_RU
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_ru[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_RU,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_RU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_RU,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_RU,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_RU },
            { "18", OPTION_VAL_18_RU },
            { "21", OPTION_VAL_21_RU },
            { "23", OPTION_VAL_23_RU },
            { "14", OPTION_VAL_14_RU },
            { "6", OPTION_VAL_6_RU },
            { "12", OPTION_VAL_12_RU },
            { "22", OPTION_VAL_22_RU },
            { "2", OPTION_VAL_2_RU },
            { "4", OPTION_VAL_4_RU },
            { "25", OPTION_VAL_25_RU },
            { "24", OPTION_VAL_24_RU },
            { "29", OPTION_VAL_29_RU },
            { "5", OPTION_VAL_5_RU },
            { "0", OPTION_VAL_0_RU },
            { "9", OPTION_VAL_9_RU },
            { "15", OPTION_VAL_15_RU },
            { "16", OPTION_VAL_16_RU },
            { "17", OPTION_VAL_17_RU },
            { "7", OPTION_VAL_7_RU },
            { "26", OPTION_VAL_26_RU },
            { "8", OPTION_VAL_8_RU },
            { "11", OPTION_VAL_11_RU },
            { "20", OPTION_VAL_20_RU },
            { "3", OPTION_VAL_3_RU },
            { "13", OPTION_VAL_13_RU },
            { "27", OPTION_VAL_27_RU },
            { "10", OPTION_VAL_10_RU },
            { "19", OPTION_VAL_19_RU },
            { "30", OPTION_VAL_30_RU },
            { "28", OPTION_VAL_28_RU },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_RU,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_RU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_RU,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_RU,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_RU },
            { "512", OPTION_VAL_512_RU },
            { "1024", OPTION_VAL_1024_RU },
            { "2048", OPTION_VAL_2048_RU },
            { "3072", OPTION_VAL_3072_RU },
            { "4096", OPTION_VAL_4096_RU },
            { "6144", OPTION_VAL_6144_RU },
            { "8192", OPTION_VAL_8192_RU },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_RU,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_RU,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_RU },
            { "circle", OPTION_VAL_CIRCLE_RU },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_RU,
        NULL,
        SHADPS4_NETWORK_INFO_0_RU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_RU,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_RU,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_RU },
            { "install", OPTION_VAL_INSTALL_RU },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_RU,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_RU,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_RU,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_RU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_RU,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_RU,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_RU },
            { "320x180",   OPTION_VAL_320X180_RU },
            { "480x270",   OPTION_VAL_480X270_RU },
            { "640x360",   OPTION_VAL_640X360_RU },
            { "800x450",   OPTION_VAL_800X450_RU },
            { "960x540",   OPTION_VAL_960X540_RU },
            { "1280x720",  OPTION_VAL_1280X720_RU },
            { "1920x1080", OPTION_VAL_1920X1080_RU },
            { "2560x1440", OPTION_VAL_2560X1440_RU },
            { "3840x2160", OPTION_VAL_3840X2160_RU },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_RU,
        NULL,
        SHADPS4_FSR_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_RU,
        NULL,
        SHADPS4_RCAS_INFO_0_RU,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_RU,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_RU,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_RU },
            { "125", OPTION_VAL_125_RU },
            { "250", OPTION_VAL_250_RU },
            { "375", OPTION_VAL_375_RU },
            { "500", OPTION_VAL_500_RU },
            { "750", OPTION_VAL_750_RU },
            { "1000", OPTION_VAL_1000_RU },
            { "1500", OPTION_VAL_1500_RU },
            { "2000", OPTION_VAL_2000_RU },
            { "3000", OPTION_VAL_3000_RU },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_RU,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_RU,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_RU },
            { "60",  OPTION_VAL_60_RU },
            { "90",  OPTION_VAL_90_RU },
            { "120", OPTION_VAL_120_RU },
            { "144", OPTION_VAL_144_RU },
            { "240", OPTION_VAL_240_RU },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_RU,
        NULL,
        SHADPS4_READBACKS_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_RU },
            { "precise",  OPTION_VAL_PRECISE_RU },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_RU,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_RU,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_RU,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_RU,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_RU,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_RU,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_RU,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_RU,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_RU,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_RU,
        NULL,
        SHADPS4_VOLUME_INFO_0_RU,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_RU },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_RU },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_RU },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_RU },
            { "40",  OPTION_VAL_40_RU },
            { "50",  OPTION_VAL_50_RU },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_RU },
            { "70",  OPTION_VAL_70_RU },
            { "80",  OPTION_VAL_80_RU },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_RU },
            { "100", OPTION_VAL_100_RU },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_RU },
            { "150", OPTION_VAL_150_RU },
            { "200", OPTION_VAL_200_RU },
            { "300", OPTION_VAL_300_RU },
            { "400", OPTION_VAL_400_RU },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_RU },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_RU,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_RU,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_RU,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_RU,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_RU },
            { "right", OPTION_VAL_RIGHT_RU },
            { "top", OPTION_VAL_TOP_RU },
            { "bottom", OPTION_VAL_BOTTOM_RU },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_RU,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_RU,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_RU },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_RU },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_RU },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_RU },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_RU },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_RU },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_RU },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_RU },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_RU },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_RU },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_RU,
        NULL,
        SHADPS4_LOG_INFO_0_RU,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_RU,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_RU,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_RU,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_RU,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_ru = {
   option_cats_ru,
   option_defs_ru
};

/* RETRO_LANGUAGE_SK */

#define CATEGORY_SYSTEM_LABEL_SK "Systém"
#define CATEGORY_SYSTEM_INFO_0_SK "Nastavenia emulovanej konzoly."
#define CATEGORY_VIDEO_LABEL_SK NULL
#define CATEGORY_VIDEO_INFO_0_SK "Nastavenia obrazu: jeho veľkosť, upscaling a časovanie snímok."
#define CATEGORY_AUDIO_LABEL_SK "Zvuk"
#define CATEGORY_AUDIO_INFO_0_SK "Nastavenia zvuku."
#define CATEGORY_TROPHIES_LABEL_SK "Trofeje"
#define CATEGORY_TROPHIES_INFO_0_SK "Nastavenia oznámení o trofejach."
#define CATEGORY_LOGGING_LABEL_SK "Záznam"
#define CATEGORY_LOGGING_INFO_0_SK "Nastavenia záznamu emulátora."
#define SHADPS4_NEO_MODE_LABEL_SK "Režim PS4 Pro"
#define SHADPS4_NEO_MODE_INFO_0_SK "Spustí hru ako na PS4 Pro. Hry s podporou Pro môžu vykresľovať vo vyššom rozlíšení alebo snímkovej frekvencii; niektoré hry sú s ním menej stabilné."
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_SK "Jazyk konzoly"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_SK "Systémový jazyk, ktorý konzola hlási hre. Hry, ktoré daný jazyk majú, ho použijú pre texty a hlasy."
#define OPTION_VAL_1_SK "Angličtina (Spojené štáty)"
#define OPTION_VAL_18_SK "Angličtina (Spojené kráľovstvo)"
#define OPTION_VAL_21_SK "Arabčina"
#define OPTION_VAL_23_SK "Čeština"
#define OPTION_VAL_14_SK "Dánčina"
#define OPTION_VAL_6_SK "Holandčina"
#define OPTION_VAL_12_SK "Fínčina"
#define OPTION_VAL_22_SK "Francúzština (Kanada)"
#define OPTION_VAL_2_SK "Francúzština (Francúzsko)"
#define OPTION_VAL_4_SK "Nemčina"
#define OPTION_VAL_25_SK "Gréčtina"
#define OPTION_VAL_24_SK "Maďarčina"
#define OPTION_VAL_29_SK "Indonézština"
#define OPTION_VAL_5_SK "Taliančina"
#define OPTION_VAL_0_SK "Japončina"
#define OPTION_VAL_9_SK "Kórejčina"
#define OPTION_VAL_15_SK "Nórčina (bokmål)"
#define OPTION_VAL_16_SK "Poľština"
#define OPTION_VAL_17_SK "Portugalčina (Brazília)"
#define OPTION_VAL_7_SK "Portugalčina (Portugalsko)"
#define OPTION_VAL_26_SK "Rumunčina"
#define OPTION_VAL_8_SK "Ruština"
#define OPTION_VAL_11_SK "Zjednodušená čínština"
#define OPTION_VAL_20_SK "Španielčina (Latinská Amerika)"
#define OPTION_VAL_3_SK "Španielčina (Španielsko)"
#define OPTION_VAL_13_SK "Švédčina"
#define OPTION_VAL_27_SK "Thajčina"
#define OPTION_VAL_10_SK "Tradičná čínština"
#define OPTION_VAL_19_SK "Turečtina"
#define OPTION_VAL_30_SK "Ukrajinčina"
#define OPTION_VAL_28_SK "Vietnamčina"
#define SHADPS4_DEV_KIT_LABEL_SK "Režim vývojárskej konzoly"
#define SHADPS4_DEV_KIT_INFO_0_SK "Spustí hru ako na vývojárskej súprave, ktorá má viac pamäte ako bežná konzola. Niekoľko hier a väčšina ladiacich nástrojov homebrew ho potrebuje."
#define SHADPS4_EXTRA_MEMORY_LABEL_SK "Dodatočná pamäť"
#define SHADPS4_EXTRA_MEMORY_INFO_0_SK "Dá hre viac pamäte, než má konzola. Pomáha hrám, ktorým pri emulácii dochádza pamäť; inak ponechajte Žiadne."
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_SK "Žiadne"
#define OPTION_VAL_512_SK NULL
#define OPTION_VAL_1024_SK NULL
#define OPTION_VAL_2048_SK NULL
#define OPTION_VAL_3072_SK NULL
#define OPTION_VAL_4096_SK NULL
#define OPTION_VAL_6144_SK NULL
#define OPTION_VAL_8192_SK NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_SK "Potvrdzovacie tlačidlo"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_SK "Tlačidlo, ktoré systémové dialógy berú ako potvrdenie. Kríž je západné rozloženie, Kruh japonské."
#define OPTION_VAL_CROSS_SK "Kríž"
#define OPTION_VAL_CIRCLE_SK "Kruh"
#define SHADPS4_NETWORK_LABEL_SK "Pripojené k sieti"
#define SHADPS4_NETWORK_INFO_0_SK "Oznámi hre, že konzola je pripojená k sieti. Niektoré hry to potrebujú na spustenie, iné čakajú na online služby, ktoré tu nie sú."
#define SHADPS4_PKG_CONTENT_LABEL_SK "Obsah PKG"
#define SHADPS4_PKG_CONTENT_INFO_0_SK "Ako sa spúšťa hra načítaná ako PKG. Spustiť z PKG číta jej súbory priamo z PKG a nepotrebuje miesto na disku. Inštalovať pri prvom spustení rozbalí hru, jej aktualizáciu a doplnkový obsah do systémového priečinka a spúšťa ju odtiaľ, čo sa na pomalom disku či počítači číta rýchlejšie, no zaberie to miesto celej hry."
#define OPTION_VAL_RUN_SK "Spustiť z PKG"
#define OPTION_VAL_INSTALL_SK "Inštalovať"
#define SHADPS4_CONTROLLERS_LABEL_SK "Kontrolery"
#define SHADPS4_CONTROLLERS_INFO_0_SK "Koľko ovládačov je pripojených ku konzole, z portov frontendu 1 až 4. Každý prihlási užívateľa s číslom daného hráča, ako pri zapojení ovládača; niektoré hry menia spôsob spustenia, keď je pripojených viac ovládačov."
#define SHADPS4_SHOW_SPLASH_LABEL_SK "Zobraziť úvodnú obrazovku"
#define SHADPS4_SHOW_SPLASH_INFO_0_SK "Zobrazí úvodný obrázok hry počas jej spúšťania."
#define SHADPS4_GAME_RESOLUTION_LABEL_SK "Rozlíšenie"
#define SHADPS4_GAME_RESOLUTION_INFO_0_SK "Veľkosť obrazu a vykresľovania hry. Predvolené: hra vykresľuje vo vlastnom rozlíšení a obraz má túto veľkosť. Pod vlastným rozlíšením hry hra vykresľuje vo zvolenej veľkosti, čo pomalé GPU oveľa menej zaťaží; efekty, ktoré očakávajú plnú veľkosť, môžu vyjsť nesprávne. Nad ním hra vykresľuje vo vlastnom rozlíšení a obraz sa zväčší. Vyžaduje reštart."
#define OPTION_VAL_DEFAULT_SK "Predvolené (rozlíšenie hry)"
#define OPTION_VAL_320X180_SK NULL
#define OPTION_VAL_480X270_SK NULL
#define OPTION_VAL_640X360_SK NULL
#define OPTION_VAL_800X450_SK NULL
#define OPTION_VAL_960X540_SK NULL
#define OPTION_VAL_1280X720_SK NULL
#define OPTION_VAL_1920X1080_SK NULL
#define OPTION_VAL_2560X1440_SK NULL
#define OPTION_VAL_3840X2160_SK NULL
#define SHADPS4_FSR_LABEL_SK "Upscaling FSR"
#define SHADPS4_FSR_INFO_0_SK "Zväčší obraz hry na výstupné rozlíšenie pomocou AMD FidelityFX Super Resolution namiesto bežného filtrovania."
#define SHADPS4_RCAS_LABEL_SK "Zostrenie FSR"
#define SHADPS4_RCAS_INFO_0_SK "Zostrí obraz po upscalingu FSR. Nemá účinok, keď je upscaling FSR vypnutý."
#define SHADPS4_RCAS_ATTENUATION_LABEL_SK "Sila zostrenia FSR"
#define SHADPS4_RCAS_ATTENUATION_INFO_0_SK "Ako veľmi sa zostrenie FSR tlmí: nižšie hodnoty zostrujú viac. Nemá účinok, keď je zostrenie FSR vypnuté."
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_SK NULL
#define OPTION_VAL_125_SK NULL
#define OPTION_VAL_250_SK NULL
#define OPTION_VAL_375_SK NULL
#define OPTION_VAL_500_SK NULL
#define OPTION_VAL_750_SK NULL
#define OPTION_VAL_1000_SK NULL
#define OPTION_VAL_1500_SK NULL
#define OPTION_VAL_2000_SK NULL
#define OPTION_VAL_3000_SK NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_SK "Frekvencia VBlank"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_SK "Obnovovacia frekvencia emulovanej konzoly. 60 Hz je skutočná. Vyššie hodnoty niektoré hry zrýchlia alebo zvýšia ich snímkovú frekvenciu a iné rozbijú."
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_SK NULL
#define OPTION_VAL_60_SK NULL
#define OPTION_VAL_90_SK NULL
#define OPTION_VAL_120_SK NULL
#define OPTION_VAL_144_SK NULL
#define OPTION_VAL_240_SK NULL
#define SHADPS4_READBACKS_LABEL_SK "Spätné čítanie z GPU"
#define SHADPS4_READBACKS_INFO_0_SK "Kopíruje to, čo GPU vykreslilo, späť do pamäte hry. Niektoré hry to potrebujú na správnu grafiku; stojí to rýchlosť. Presné je pomalšie a presnejšie než Uvoľnené."
#define OPTION_VAL_RELAXED_SK "Uvoľnené"
#define OPTION_VAL_PRECISE_SK "Presné"
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_SK "Priamy prístup do pamäte"
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_SK "Umožní shaderom čítať pamäť hry priamo. V niektorých hrách opraví grafiku, iné môže zhodiť."
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_SK "Spätné čítanie lineárnych obrázkov"
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_SK "Kopíruje obrázky, ktoré GPU vykreslilo, späť do pamäte hry, keď ich hra číta. V niektorých hrách opraví grafiku; stojí to rýchlosť."
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_SK "Kopírovať buffery GPU"
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_SK "Skopíruje príkazové buffery hry pri ich odoslaní, aby hra nemohla prepísať svoju ďalšiu snímku cez tú, ktorú emulátor ešte nevykreslil. Bez toho sa niektoré hry zastavia s prepnutím mimo poradia. Stojí to trochu rýchlosti."
#define SHADPS4_EXACT_FLAGS_LABEL_SK "Presné príznaky CPU"
#define SHADPS4_EXACT_FLAGS_INFO_0_SK "Na ARM sa x86-64 kód emulátora prekladá počas behu. Keď je toto zapnuté, preklad vypočíta príznaky CPU presne, čo niektoré hry potrebujú: bez toho je hudba v Sonic Mania tichá. Vypnuté je rýchlejšie. Prejaví sa pri spustení hry."
#define SHADPS4_GPU_FRAMES_LABEL_SK "Odovzdávanie snímok z GPU"
#define SHADPS4_GPU_FRAMES_INFO_0_SK "Zobrazuje hotové snímky priamo z GPU namiesto kopírovania každej cez systémovú pamäť, čo pri vysokých výstupných rozlíšeniach stojí menej. Vyžaduje video ovládač Vulkan frontendu. Kde sa to nedá, obraz ostane čierny a zobrazí sa o tom správa."
#define SHADPS4_SHADER_CACHE_LABEL_SK "Vyrovnávacia pamäť shaderov"
#define SHADPS4_SHADER_CACHE_INFO_0_SK "Uchováva skompilované pipeline shaderov na disku, takže hra pri ďalšom spustení menej seká."
#define SHADPS4_SHOW_FPS_LABEL_SK "Zobraziť počítadlo FPS"
#define SHADPS4_SHOW_FPS_INFO_0_SK "Vykreslí do obrazu vlastné počítadlo snímkovej frekvencie emulátora."
#define SHADPS4_VOLUME_LABEL_SK "Hlasitosť"
#define SHADPS4_VOLUME_INFO_0_SK "Hlasitosť zvuku hry, pred vlastnou hlasitosťou frontendu. Nad 100 % sa zvuk zosilní a môže skresľovať."
#define OPTION_VAL_0_SHADPS4_VOLUME_SK NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_SK NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_SK NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_SK NULL
#define OPTION_VAL_40_SK NULL
#define OPTION_VAL_50_SK NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_SK NULL
#define OPTION_VAL_70_SK NULL
#define OPTION_VAL_80_SK NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_SK NULL
#define OPTION_VAL_100_SK NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_SK NULL
#define OPTION_VAL_150_SK NULL
#define OPTION_VAL_200_SK NULL
#define OPTION_VAL_300_SK NULL
#define OPTION_VAL_400_SK NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_SK NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_SK "Oznámenia o trofejach"
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_SK "Zobrazí v obraze oznámenie, keď získate trofej."
#define SHADPS4_TROPHY_POSITION_LABEL_SK "Poloha oznámení o trofejach"
#define SHADPS4_TROPHY_POSITION_INFO_0_SK "Strana obrazu, na ktorej sa zobrazujú oznámenia o trofejach."
#define OPTION_VAL_LEFT_SK "Ľavá"
#define OPTION_VAL_RIGHT_SK "Pravá"
#define OPTION_VAL_TOP_SK "Hore"
#define OPTION_VAL_BOTTOM_SK "Dole"
#define SHADPS4_TROPHY_DURATION_LABEL_SK "Trvanie oznámení o trofejach"
#define SHADPS4_TROPHY_DURATION_INFO_0_SK "Ako dlho ostane oznámenie o trofeji v obraze."
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_SK NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_SK NULL
#define SHADPS4_LOG_INFO_0_SK "Zapisuje záznam emulátora do system/shadPS4/log/. Vypnutím sa dá získať trochu rýchlosti; na nahlásenie problému je záznam potrebný."
#define SHADPS4_LOG_SEPARATE_LABEL_SK "Samostatné súbory záznamu"
#define SHADPS4_LOG_SEPARATE_INFO_0_SK "Zapisuje záznam každej hry do vlastného súboru pomenovaného podľa ID hry namiesto jedného shadps4.log."
#define SHADPS4_LOG_SYNC_LABEL_SK "Synchrónny záznam"
#define SHADPS4_LOG_SYNC_INFO_0_SK "Zapisuje každý riadok záznamu okamžite, takže po páde nič nechýba. Keď je vypnuté, záznam sa zapisuje na pozadí, čo je rýchlejšie."

struct retro_core_option_v2_category option_cats_sk[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_SK,
        CATEGORY_SYSTEM_INFO_0_SK
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_SK,
        CATEGORY_VIDEO_INFO_0_SK
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_SK,
        CATEGORY_AUDIO_INFO_0_SK
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_SK,
        CATEGORY_TROPHIES_INFO_0_SK
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_SK,
        CATEGORY_LOGGING_INFO_0_SK
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_sk[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_SK,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_SK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_SK,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_SK,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_SK },
            { "18", OPTION_VAL_18_SK },
            { "21", OPTION_VAL_21_SK },
            { "23", OPTION_VAL_23_SK },
            { "14", OPTION_VAL_14_SK },
            { "6", OPTION_VAL_6_SK },
            { "12", OPTION_VAL_12_SK },
            { "22", OPTION_VAL_22_SK },
            { "2", OPTION_VAL_2_SK },
            { "4", OPTION_VAL_4_SK },
            { "25", OPTION_VAL_25_SK },
            { "24", OPTION_VAL_24_SK },
            { "29", OPTION_VAL_29_SK },
            { "5", OPTION_VAL_5_SK },
            { "0", OPTION_VAL_0_SK },
            { "9", OPTION_VAL_9_SK },
            { "15", OPTION_VAL_15_SK },
            { "16", OPTION_VAL_16_SK },
            { "17", OPTION_VAL_17_SK },
            { "7", OPTION_VAL_7_SK },
            { "26", OPTION_VAL_26_SK },
            { "8", OPTION_VAL_8_SK },
            { "11", OPTION_VAL_11_SK },
            { "20", OPTION_VAL_20_SK },
            { "3", OPTION_VAL_3_SK },
            { "13", OPTION_VAL_13_SK },
            { "27", OPTION_VAL_27_SK },
            { "10", OPTION_VAL_10_SK },
            { "19", OPTION_VAL_19_SK },
            { "30", OPTION_VAL_30_SK },
            { "28", OPTION_VAL_28_SK },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_SK,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_SK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_SK,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_SK,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_SK },
            { "512", OPTION_VAL_512_SK },
            { "1024", OPTION_VAL_1024_SK },
            { "2048", OPTION_VAL_2048_SK },
            { "3072", OPTION_VAL_3072_SK },
            { "4096", OPTION_VAL_4096_SK },
            { "6144", OPTION_VAL_6144_SK },
            { "8192", OPTION_VAL_8192_SK },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_SK,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_SK,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_SK },
            { "circle", OPTION_VAL_CIRCLE_SK },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_SK,
        NULL,
        SHADPS4_NETWORK_INFO_0_SK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_SK,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_SK,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_SK },
            { "install", OPTION_VAL_INSTALL_SK },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_SK,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_SK,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_SK,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_SK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_SK,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_SK,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_SK },
            { "320x180",   OPTION_VAL_320X180_SK },
            { "480x270",   OPTION_VAL_480X270_SK },
            { "640x360",   OPTION_VAL_640X360_SK },
            { "800x450",   OPTION_VAL_800X450_SK },
            { "960x540",   OPTION_VAL_960X540_SK },
            { "1280x720",  OPTION_VAL_1280X720_SK },
            { "1920x1080", OPTION_VAL_1920X1080_SK },
            { "2560x1440", OPTION_VAL_2560X1440_SK },
            { "3840x2160", OPTION_VAL_3840X2160_SK },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_SK,
        NULL,
        SHADPS4_FSR_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_SK,
        NULL,
        SHADPS4_RCAS_INFO_0_SK,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_SK,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_SK,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_SK },
            { "125", OPTION_VAL_125_SK },
            { "250", OPTION_VAL_250_SK },
            { "375", OPTION_VAL_375_SK },
            { "500", OPTION_VAL_500_SK },
            { "750", OPTION_VAL_750_SK },
            { "1000", OPTION_VAL_1000_SK },
            { "1500", OPTION_VAL_1500_SK },
            { "2000", OPTION_VAL_2000_SK },
            { "3000", OPTION_VAL_3000_SK },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_SK,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_SK,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_SK },
            { "60",  OPTION_VAL_60_SK },
            { "90",  OPTION_VAL_90_SK },
            { "120", OPTION_VAL_120_SK },
            { "144", OPTION_VAL_144_SK },
            { "240", OPTION_VAL_240_SK },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_SK,
        NULL,
        SHADPS4_READBACKS_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_SK },
            { "precise",  OPTION_VAL_PRECISE_SK },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_SK,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_SK,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_SK,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_SK,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_SK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_SK,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_SK,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_SK,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_SK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_SK,
        NULL,
        SHADPS4_VOLUME_INFO_0_SK,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_SK },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_SK },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_SK },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_SK },
            { "40",  OPTION_VAL_40_SK },
            { "50",  OPTION_VAL_50_SK },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_SK },
            { "70",  OPTION_VAL_70_SK },
            { "80",  OPTION_VAL_80_SK },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_SK },
            { "100", OPTION_VAL_100_SK },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_SK },
            { "150", OPTION_VAL_150_SK },
            { "200", OPTION_VAL_200_SK },
            { "300", OPTION_VAL_300_SK },
            { "400", OPTION_VAL_400_SK },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_SK },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_SK,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_SK,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_SK,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_SK,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_SK },
            { "right", OPTION_VAL_RIGHT_SK },
            { "top", OPTION_VAL_TOP_SK },
            { "bottom", OPTION_VAL_BOTTOM_SK },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_SK,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_SK,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_SK },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_SK },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_SK },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_SK },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_SK },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_SK },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_SK },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_SK },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_SK },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_SK },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_SK,
        NULL,
        SHADPS4_LOG_INFO_0_SK,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_SK,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_SK,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_SK,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_SK,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_sk = {
   option_cats_sk,
   option_defs_sk
};

/* RETRO_LANGUAGE_SR */

#define CATEGORY_SYSTEM_LABEL_SR NULL
#define CATEGORY_SYSTEM_INFO_0_SR NULL
#define CATEGORY_VIDEO_LABEL_SR NULL
#define CATEGORY_VIDEO_INFO_0_SR NULL
#define CATEGORY_AUDIO_LABEL_SR "Zvuk"
#define CATEGORY_AUDIO_INFO_0_SR NULL
#define CATEGORY_TROPHIES_LABEL_SR NULL
#define CATEGORY_TROPHIES_INFO_0_SR NULL
#define CATEGORY_LOGGING_LABEL_SR "Beleženje"
#define CATEGORY_LOGGING_INFO_0_SR NULL
#define SHADPS4_NEO_MODE_LABEL_SR NULL
#define SHADPS4_NEO_MODE_INFO_0_SR NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_SR NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_SR NULL
#define OPTION_VAL_1_SR NULL
#define OPTION_VAL_18_SR NULL
#define OPTION_VAL_21_SR NULL
#define OPTION_VAL_23_SR NULL
#define OPTION_VAL_14_SR NULL
#define OPTION_VAL_6_SR NULL
#define OPTION_VAL_12_SR NULL
#define OPTION_VAL_22_SR NULL
#define OPTION_VAL_2_SR NULL
#define OPTION_VAL_4_SR NULL
#define OPTION_VAL_25_SR NULL
#define OPTION_VAL_24_SR NULL
#define OPTION_VAL_29_SR NULL
#define OPTION_VAL_5_SR NULL
#define OPTION_VAL_0_SR NULL
#define OPTION_VAL_9_SR NULL
#define OPTION_VAL_15_SR NULL
#define OPTION_VAL_16_SR NULL
#define OPTION_VAL_17_SR NULL
#define OPTION_VAL_7_SR NULL
#define OPTION_VAL_26_SR NULL
#define OPTION_VAL_8_SR NULL
#define OPTION_VAL_11_SR NULL
#define OPTION_VAL_20_SR NULL
#define OPTION_VAL_3_SR NULL
#define OPTION_VAL_13_SR NULL
#define OPTION_VAL_27_SR NULL
#define OPTION_VAL_10_SR NULL
#define OPTION_VAL_19_SR NULL
#define OPTION_VAL_30_SR NULL
#define OPTION_VAL_28_SR NULL
#define SHADPS4_DEV_KIT_LABEL_SR NULL
#define SHADPS4_DEV_KIT_INFO_0_SR NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_SR NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_SR NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_SR NULL
#define OPTION_VAL_512_SR NULL
#define OPTION_VAL_1024_SR NULL
#define OPTION_VAL_2048_SR NULL
#define OPTION_VAL_3072_SR NULL
#define OPTION_VAL_4096_SR NULL
#define OPTION_VAL_6144_SR NULL
#define OPTION_VAL_8192_SR NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_SR NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_SR NULL
#define OPTION_VAL_CROSS_SR NULL
#define OPTION_VAL_CIRCLE_SR NULL
#define SHADPS4_NETWORK_LABEL_SR NULL
#define SHADPS4_NETWORK_INFO_0_SR NULL
#define SHADPS4_PKG_CONTENT_LABEL_SR NULL
#define SHADPS4_PKG_CONTENT_INFO_0_SR NULL
#define OPTION_VAL_RUN_SR NULL
#define OPTION_VAL_INSTALL_SR NULL
#define SHADPS4_CONTROLLERS_LABEL_SR NULL
#define SHADPS4_CONTROLLERS_INFO_0_SR NULL
#define SHADPS4_SHOW_SPLASH_LABEL_SR NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_SR NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_SR NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_SR NULL
#define OPTION_VAL_DEFAULT_SR NULL
#define OPTION_VAL_320X180_SR NULL
#define OPTION_VAL_480X270_SR NULL
#define OPTION_VAL_640X360_SR NULL
#define OPTION_VAL_800X450_SR NULL
#define OPTION_VAL_960X540_SR NULL
#define OPTION_VAL_1280X720_SR NULL
#define OPTION_VAL_1920X1080_SR NULL
#define OPTION_VAL_2560X1440_SR NULL
#define OPTION_VAL_3840X2160_SR NULL
#define SHADPS4_FSR_LABEL_SR NULL
#define SHADPS4_FSR_INFO_0_SR NULL
#define SHADPS4_RCAS_LABEL_SR NULL
#define SHADPS4_RCAS_INFO_0_SR NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_SR NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_SR NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_SR NULL
#define OPTION_VAL_125_SR NULL
#define OPTION_VAL_250_SR NULL
#define OPTION_VAL_375_SR NULL
#define OPTION_VAL_500_SR NULL
#define OPTION_VAL_750_SR NULL
#define OPTION_VAL_1000_SR NULL
#define OPTION_VAL_1500_SR NULL
#define OPTION_VAL_2000_SR NULL
#define OPTION_VAL_3000_SR NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_SR NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_SR NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_SR NULL
#define OPTION_VAL_60_SR NULL
#define OPTION_VAL_90_SR NULL
#define OPTION_VAL_120_SR NULL
#define OPTION_VAL_144_SR NULL
#define OPTION_VAL_240_SR NULL
#define SHADPS4_READBACKS_LABEL_SR NULL
#define SHADPS4_READBACKS_INFO_0_SR NULL
#define OPTION_VAL_RELAXED_SR NULL
#define OPTION_VAL_PRECISE_SR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_SR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_SR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_SR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_SR NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_SR NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_SR NULL
#define SHADPS4_EXACT_FLAGS_LABEL_SR NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_SR NULL
#define SHADPS4_GPU_FRAMES_LABEL_SR NULL
#define SHADPS4_GPU_FRAMES_INFO_0_SR NULL
#define SHADPS4_SHADER_CACHE_LABEL_SR NULL
#define SHADPS4_SHADER_CACHE_INFO_0_SR NULL
#define SHADPS4_SHOW_FPS_LABEL_SR NULL
#define SHADPS4_SHOW_FPS_INFO_0_SR NULL
#define SHADPS4_VOLUME_LABEL_SR NULL
#define SHADPS4_VOLUME_INFO_0_SR NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_SR NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_SR NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_SR NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_SR NULL
#define OPTION_VAL_40_SR NULL
#define OPTION_VAL_50_SR NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_SR NULL
#define OPTION_VAL_70_SR NULL
#define OPTION_VAL_80_SR NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_SR NULL
#define OPTION_VAL_100_SR NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_SR NULL
#define OPTION_VAL_150_SR NULL
#define OPTION_VAL_200_SR NULL
#define OPTION_VAL_300_SR NULL
#define OPTION_VAL_400_SR NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_SR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_SR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_SR NULL
#define SHADPS4_TROPHY_POSITION_LABEL_SR NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_SR NULL
#define OPTION_VAL_LEFT_SR NULL
#define OPTION_VAL_RIGHT_SR NULL
#define OPTION_VAL_TOP_SR NULL
#define OPTION_VAL_BOTTOM_SR NULL
#define SHADPS4_TROPHY_DURATION_LABEL_SR NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_SR NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_SR NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_SR NULL
#define SHADPS4_LOG_INFO_0_SR NULL
#define SHADPS4_LOG_SEPARATE_LABEL_SR NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_SR NULL
#define SHADPS4_LOG_SYNC_LABEL_SR NULL
#define SHADPS4_LOG_SYNC_INFO_0_SR NULL

struct retro_core_option_v2_category option_cats_sr[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_SR,
        CATEGORY_SYSTEM_INFO_0_SR
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_SR,
        CATEGORY_VIDEO_INFO_0_SR
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_SR,
        CATEGORY_AUDIO_INFO_0_SR
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_SR,
        CATEGORY_TROPHIES_INFO_0_SR
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_SR,
        CATEGORY_LOGGING_INFO_0_SR
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_sr[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_SR,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_SR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_SR,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_SR,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_SR },
            { "18", OPTION_VAL_18_SR },
            { "21", OPTION_VAL_21_SR },
            { "23", OPTION_VAL_23_SR },
            { "14", OPTION_VAL_14_SR },
            { "6", OPTION_VAL_6_SR },
            { "12", OPTION_VAL_12_SR },
            { "22", OPTION_VAL_22_SR },
            { "2", OPTION_VAL_2_SR },
            { "4", OPTION_VAL_4_SR },
            { "25", OPTION_VAL_25_SR },
            { "24", OPTION_VAL_24_SR },
            { "29", OPTION_VAL_29_SR },
            { "5", OPTION_VAL_5_SR },
            { "0", OPTION_VAL_0_SR },
            { "9", OPTION_VAL_9_SR },
            { "15", OPTION_VAL_15_SR },
            { "16", OPTION_VAL_16_SR },
            { "17", OPTION_VAL_17_SR },
            { "7", OPTION_VAL_7_SR },
            { "26", OPTION_VAL_26_SR },
            { "8", OPTION_VAL_8_SR },
            { "11", OPTION_VAL_11_SR },
            { "20", OPTION_VAL_20_SR },
            { "3", OPTION_VAL_3_SR },
            { "13", OPTION_VAL_13_SR },
            { "27", OPTION_VAL_27_SR },
            { "10", OPTION_VAL_10_SR },
            { "19", OPTION_VAL_19_SR },
            { "30", OPTION_VAL_30_SR },
            { "28", OPTION_VAL_28_SR },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_SR,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_SR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_SR,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_SR,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_SR },
            { "512", OPTION_VAL_512_SR },
            { "1024", OPTION_VAL_1024_SR },
            { "2048", OPTION_VAL_2048_SR },
            { "3072", OPTION_VAL_3072_SR },
            { "4096", OPTION_VAL_4096_SR },
            { "6144", OPTION_VAL_6144_SR },
            { "8192", OPTION_VAL_8192_SR },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_SR,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_SR,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_SR },
            { "circle", OPTION_VAL_CIRCLE_SR },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_SR,
        NULL,
        SHADPS4_NETWORK_INFO_0_SR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_SR,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_SR,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_SR },
            { "install", OPTION_VAL_INSTALL_SR },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_SR,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_SR,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_SR,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_SR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_SR,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_SR,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_SR },
            { "320x180",   OPTION_VAL_320X180_SR },
            { "480x270",   OPTION_VAL_480X270_SR },
            { "640x360",   OPTION_VAL_640X360_SR },
            { "800x450",   OPTION_VAL_800X450_SR },
            { "960x540",   OPTION_VAL_960X540_SR },
            { "1280x720",  OPTION_VAL_1280X720_SR },
            { "1920x1080", OPTION_VAL_1920X1080_SR },
            { "2560x1440", OPTION_VAL_2560X1440_SR },
            { "3840x2160", OPTION_VAL_3840X2160_SR },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_SR,
        NULL,
        SHADPS4_FSR_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_SR,
        NULL,
        SHADPS4_RCAS_INFO_0_SR,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_SR,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_SR,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_SR },
            { "125", OPTION_VAL_125_SR },
            { "250", OPTION_VAL_250_SR },
            { "375", OPTION_VAL_375_SR },
            { "500", OPTION_VAL_500_SR },
            { "750", OPTION_VAL_750_SR },
            { "1000", OPTION_VAL_1000_SR },
            { "1500", OPTION_VAL_1500_SR },
            { "2000", OPTION_VAL_2000_SR },
            { "3000", OPTION_VAL_3000_SR },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_SR,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_SR,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_SR },
            { "60",  OPTION_VAL_60_SR },
            { "90",  OPTION_VAL_90_SR },
            { "120", OPTION_VAL_120_SR },
            { "144", OPTION_VAL_144_SR },
            { "240", OPTION_VAL_240_SR },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_SR,
        NULL,
        SHADPS4_READBACKS_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_SR },
            { "precise",  OPTION_VAL_PRECISE_SR },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_SR,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_SR,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_SR,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_SR,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_SR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_SR,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_SR,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_SR,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_SR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_SR,
        NULL,
        SHADPS4_VOLUME_INFO_0_SR,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_SR },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_SR },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_SR },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_SR },
            { "40",  OPTION_VAL_40_SR },
            { "50",  OPTION_VAL_50_SR },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_SR },
            { "70",  OPTION_VAL_70_SR },
            { "80",  OPTION_VAL_80_SR },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_SR },
            { "100", OPTION_VAL_100_SR },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_SR },
            { "150", OPTION_VAL_150_SR },
            { "200", OPTION_VAL_200_SR },
            { "300", OPTION_VAL_300_SR },
            { "400", OPTION_VAL_400_SR },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_SR },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_SR,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_SR,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_SR,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_SR,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_SR },
            { "right", OPTION_VAL_RIGHT_SR },
            { "top", OPTION_VAL_TOP_SR },
            { "bottom", OPTION_VAL_BOTTOM_SR },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_SR,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_SR,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_SR },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_SR },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_SR },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_SR },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_SR },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_SR },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_SR },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_SR },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_SR },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_SR },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_SR,
        NULL,
        SHADPS4_LOG_INFO_0_SR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_SR,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_SR,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_SR,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_SR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_sr = {
   option_cats_sr,
   option_defs_sr
};

/* RETRO_LANGUAGE_SV */

#define CATEGORY_SYSTEM_LABEL_SV NULL
#define CATEGORY_SYSTEM_INFO_0_SV "Inställningar för den emulerade konsolen."
#define CATEGORY_VIDEO_LABEL_SV NULL
#define CATEGORY_VIDEO_INFO_0_SV "Bildinställningar: storlek, uppskalning och bildrutetiming."
#define CATEGORY_AUDIO_LABEL_SV "Ljud"
#define CATEGORY_AUDIO_INFO_0_SV "Ljudinställningar."
#define CATEGORY_TROPHIES_LABEL_SV "Troféer"
#define CATEGORY_TROPHIES_INFO_0_SV "Inställningar för troféaviseringar."
#define CATEGORY_LOGGING_LABEL_SV "Loggning"
#define CATEGORY_LOGGING_INFO_0_SV "Inställningar för emulatorns logg."
#define SHADPS4_NEO_MODE_LABEL_SV "PS4 Pro-läge"
#define SHADPS4_NEO_MODE_INFO_0_SV "Kör spelet som på en PS4 Pro. Spel med Pro-stöd kan renderas med högre upplösning eller bildfrekvens; vissa spel blir mindre stabila."
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_SV "Konsolspråk"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_SV "Systemspråket som konsolen rapporterar till spelet. Spel med stöd för språket använder det i texter och röster."
#define OPTION_VAL_1_SV "Engelska (USA)"
#define OPTION_VAL_18_SV "Engelska (Storbritannien)"
#define OPTION_VAL_21_SV "Arabiska"
#define OPTION_VAL_23_SV "Tjeckiska"
#define OPTION_VAL_14_SV "Danska"
#define OPTION_VAL_6_SV "Nederländska"
#define OPTION_VAL_12_SV "Finska"
#define OPTION_VAL_22_SV "Franska (Kanada)"
#define OPTION_VAL_2_SV "Franska (Frankrike)"
#define OPTION_VAL_4_SV "Tyska"
#define OPTION_VAL_25_SV "Grekiska"
#define OPTION_VAL_24_SV "Ungerska"
#define OPTION_VAL_29_SV "Indonesiska"
#define OPTION_VAL_5_SV "Italienska"
#define OPTION_VAL_0_SV "Japanska"
#define OPTION_VAL_9_SV "Koreanska"
#define OPTION_VAL_15_SV "Norska (bokmål)"
#define OPTION_VAL_16_SV "Polska"
#define OPTION_VAL_17_SV "Portugisiska (Brasilien)"
#define OPTION_VAL_7_SV "Portugisiska (Portugal)"
#define OPTION_VAL_26_SV "Rumänska"
#define OPTION_VAL_8_SV "Ryska"
#define OPTION_VAL_11_SV "Förenklad kinesiska"
#define OPTION_VAL_20_SV "Spanska (Latinamerika)"
#define OPTION_VAL_3_SV "Spanska (Spanien)"
#define OPTION_VAL_13_SV "Svenska"
#define OPTION_VAL_27_SV "Thailändska"
#define OPTION_VAL_10_SV "Traditionell kinesiska"
#define OPTION_VAL_19_SV "Turkiska"
#define OPTION_VAL_30_SV "Ukrainska"
#define OPTION_VAL_28_SV "Vietnamesiska"
#define SHADPS4_DEV_KIT_LABEL_SV "Utvecklingskonsolläge"
#define SHADPS4_DEV_KIT_INFO_0_SV "Kör spelet som på en utvecklingskonsol, som har mer minne än en butiksversion. Några spel och de flesta felsökningsverktyg för homebrew-program behöver det här läget."
#define SHADPS4_EXTRA_MEMORY_LABEL_SV "Extra minne"
#define SHADPS4_EXTRA_MEMORY_INFO_0_SV "Ger spelet mer minne än konsolen har. Hjälper spel som får slut på minne under emulering. Låt det vara inställt på Inget annars."
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_SV "Ingen"
#define OPTION_VAL_512_SV NULL
#define OPTION_VAL_1024_SV NULL
#define OPTION_VAL_2048_SV NULL
#define OPTION_VAL_3072_SV NULL
#define OPTION_VAL_4096_SV NULL
#define OPTION_VAL_6144_SV NULL
#define OPTION_VAL_8192_SV NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_SV "Bekräftelseknapp"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_SV "Knapplayouten som systemdialogerna använder för att bekräfta. Kryss är den västerländska layouten, cirkel den japanska."
#define OPTION_VAL_CROSS_SV "Kors"
#define OPTION_VAL_CIRCLE_SV "Cirkel"
#define SHADPS4_NETWORK_LABEL_SV "Ansluten till nätverket"
#define SHADPS4_NETWORK_INFO_0_SV "Meddelar spelet att konsolen är ansluten till ett nätverk. Vissa spel behöver det för att starta, andra väntar på nättjänster som inte finns."
#define SHADPS4_PKG_CONTENT_LABEL_SV "PKG-innehåll"
#define SHADPS4_PKG_CONTENT_INFO_0_SV "Så här körs ett spel som lästs in som PKG. Kör från PKG läser filerna direkt från PKG-filen och behöver inget diskutrymme. Installera packar upp spelet, dess uppdatering och extrainnehåll till systemmappen första gången och kör sedan spelet därifrån. Det går snabbare på en långsam disk eller dator, men kräver utrymme för hela spelet."
#define OPTION_VAL_RUN_SV "Kör från PKG"
#define OPTION_VAL_INSTALL_SV "Installera"
#define SHADPS4_CONTROLLERS_LABEL_SV "Handkontroller"
#define SHADPS4_CONTROLLERS_INFO_0_SV "Antalet handkontroller som är anslutna till konsolen via gränssnittets portar 1 till 4. Varje kontroll loggar in användaren med motsvarande spelarnummer, precis som när en handkontroll ansluts. Vissa spel ändrar startförloppet när fler än en handkontroll är ansluten."
#define SHADPS4_SHOW_SPLASH_LABEL_SV "Visa startbild"
#define SHADPS4_SHOW_SPLASH_INFO_0_SV "Visar spelets startbild medan det startar."
#define SHADPS4_GAME_RESOLUTION_LABEL_SV "Upplösning"
#define SHADPS4_GAME_RESOLUTION_INFO_0_SV "Bildens storlek och spelets renderingsupplösning. Standard: spelet renderas i sin egen upplösning och bilden visas i den storleken. Vid en lägre upplösning renderas spelet i den valda storleken, vilket belastar en långsam GPU mindre; effekter som kräver full storlek kan då se fel ut. Vid en högre upplösning renderas spelet i sin egen storlek och bilden skalas upp. Kräver omstart."
#define OPTION_VAL_DEFAULT_SV "Standard (spelets upplösning)"
#define OPTION_VAL_320X180_SV NULL
#define OPTION_VAL_480X270_SV NULL
#define OPTION_VAL_640X360_SV NULL
#define OPTION_VAL_800X450_SV NULL
#define OPTION_VAL_960X540_SV NULL
#define OPTION_VAL_1280X720_SV NULL
#define OPTION_VAL_1920X1080_SV NULL
#define OPTION_VAL_2560X1440_SV NULL
#define OPTION_VAL_3840X2160_SV NULL
#define SHADPS4_FSR_LABEL_SV "FSR-uppskalning"
#define SHADPS4_FSR_INFO_0_SV "Skalar upp spelets bild till utdataupplösningen med AMD FidelityFX Super Resolution i stället för vanlig filtrering."
#define SHADPS4_RCAS_LABEL_SV "FSR-skärpa"
#define SHADPS4_RCAS_INFO_0_SV "Gör bilden skarpare efter FSR-uppskalning. Har ingen effekt när FSR-uppskalning är inaktiverad."
#define SHADPS4_RCAS_ATTENUATION_LABEL_SV "FSR-skärpa: styrka"
#define SHADPS4_RCAS_ATTENUATION_INFO_0_SV "Hur mycket FSR-skärpan begränsas: lägre värden ger en skarpare bild. Har ingen effekt när FSR-uppskalning är inaktiverad."
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_SV NULL
#define OPTION_VAL_125_SV NULL
#define OPTION_VAL_250_SV NULL
#define OPTION_VAL_375_SV NULL
#define OPTION_VAL_500_SV NULL
#define OPTION_VAL_750_SV NULL
#define OPTION_VAL_1000_SV NULL
#define OPTION_VAL_1500_SV NULL
#define OPTION_VAL_2000_SV NULL
#define OPTION_VAL_3000_SV NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_SV "VBlank-frekvens"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_SV "Den emulerade konsolens uppdateringsfrekvens. 60 Hz är den verkliga frekvensen. Högre värden gör att vissa spel körs snabbare eller med högre bildfrekvens, men andra slutar fungera."
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_SV NULL
#define OPTION_VAL_60_SV NULL
#define OPTION_VAL_90_SV NULL
#define OPTION_VAL_120_SV NULL
#define OPTION_VAL_144_SV NULL
#define OPTION_VAL_240_SV NULL
#define SHADPS4_READBACKS_LABEL_SV "Återläsning från GPU"
#define SHADPS4_READBACKS_INFO_0_SV "Kopierar det som GPU:n har ritat tillbaka till spelets minne. Vissa spel behöver det för att grafiken ska bli rätt, men det sänker hastigheten. Exakt är långsammare och mer noggrant än Avslappnat."
#define OPTION_VAL_RELAXED_SV "Avslappnad"
#define OPTION_VAL_PRECISE_SV "Exakt"
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_SV "Direkt minnesåtkomst"
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_SV "Låter shaders läsa spelets minne direkt. Rättar grafiken i vissa spel, men kan få andra att krascha."
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_SV "Återläsning av linjära bilder"
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_SV "Kopierar bilder som GPU:n har ritat tillbaka till spelets minne när spelet läser dem. Rättar grafiken i vissa spel, men sänker hastigheten."
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_SV "Kopiera GPU-buffertar"
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_SV "Kopierar spelets kommandobuffertar när de skickas, så att spelet inte kan skriva över en bildruta som emulatorn ännu inte har ritat. Utan detta kan vissa spel stanna vid en bildväxling i fel ordning. Sänker hastigheten något."
#define SHADPS4_EXACT_FLAGS_LABEL_SV "Exakta CPU-flaggor"
#define SHADPS4_EXACT_FLAGS_INFO_0_SV "På ARM översätts emulatorns x86-64-kod medan spelet körs. När detta är aktiverat beräknas processorns flaggor exakt, vilket vissa spel behöver: utan dem förblir musiken i Sonic Mania tyst. Av är snabbare. Börjar gälla när spelet startas."
#define SHADPS4_GPU_FRAMES_LABEL_SV "Överlämning av GPU-bildruta"
#define SHADPS4_GPU_FRAMES_INFO_0_SV "Visar färdiga bildrutor direkt från GPU:n i stället för att kopiera varje bildruta via systemminnet. Det minskar belastningen vid höga utdataupplösningar. Kräver gränssnittets Vulkan-videodrivrutin. Om det inte fungerar förblir bilden svart och ett meddelande visas."
#define SHADPS4_SHADER_CACHE_LABEL_SV "Shadercache"
#define SHADPS4_SHADER_CACHE_INFO_0_SV "Sparar kompilerade shaderpipelines på disken, så att spelet hackar mindre nästa gång det startas."
#define SHADPS4_SHOW_FPS_LABEL_SV "Visa FPS-räknare"
#define SHADPS4_SHOW_FPS_INFO_0_SV "Visar emulatorns egen bildfrekvensräknare i bilden."
#define SHADPS4_VOLUME_LABEL_SV "Volym"
#define SHADPS4_VOLUME_INFO_0_SV "Spelets ljudvolym före gränssnittets egen volym. Över 100 % förstärks ljudet och kan förvrängas."
#define OPTION_VAL_0_SHADPS4_VOLUME_SV "0 %"
#define OPTION_VAL_10_SHADPS4_VOLUME_SV "10 %"
#define OPTION_VAL_20_SHADPS4_VOLUME_SV NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_SV NULL
#define OPTION_VAL_40_SV NULL
#define OPTION_VAL_50_SV NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_SV NULL
#define OPTION_VAL_70_SV NULL
#define OPTION_VAL_80_SV NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_SV NULL
#define OPTION_VAL_100_SV NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_SV NULL
#define OPTION_VAL_150_SV NULL
#define OPTION_VAL_200_SV NULL
#define OPTION_VAL_300_SV NULL
#define OPTION_VAL_400_SV NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_SV NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_SV "Troféaviseringar"
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_SV "Visar en avisering i bilden när en trofé låses upp."
#define SHADPS4_TROPHY_POSITION_LABEL_SV "Troféaviseringarnas position"
#define SHADPS4_TROPHY_POSITION_INFO_0_SV "På vilken sida av bilden troféaviseringarna visas."
#define OPTION_VAL_LEFT_SV "Vänster"
#define OPTION_VAL_RIGHT_SV "Höger"
#define OPTION_VAL_TOP_SV "Toppen"
#define OPTION_VAL_BOTTOM_SV "Underkant"
#define SHADPS4_TROPHY_DURATION_LABEL_SV "Troféaviseringarnas varaktighet"
#define SHADPS4_TROPHY_DURATION_INFO_0_SV "Hur länge en troféavisering visas i bilden."
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_SV NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_SV NULL
#define SHADPS4_LOG_INFO_0_SV "Skriver emulatorns logg till system/shadPS4/log/. Om loggningen stängs av kan hastigheten öka något. En logg behövs för att rapportera problem."
#define SHADPS4_LOG_SEPARATE_LABEL_SV "Separata loggfiler"
#define SHADPS4_LOG_SEPARATE_INFO_0_SV "Skriver varje spels logg till en egen fil med spelets ID som namn i stället för till en enda shadps4.log."
#define SHADPS4_LOG_SYNC_LABEL_SV "Loggsynkronisering"
#define SHADPS4_LOG_SYNC_INFO_0_SV "Skriver varje loggrad direkt så att inga rader går förlorade vid en krasch. När synkroniseringen är avstängd skrivs loggen i bakgrunden, vilket går snabbare."

struct retro_core_option_v2_category option_cats_sv[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_SV,
        CATEGORY_SYSTEM_INFO_0_SV
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_SV,
        CATEGORY_VIDEO_INFO_0_SV
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_SV,
        CATEGORY_AUDIO_INFO_0_SV
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_SV,
        CATEGORY_TROPHIES_INFO_0_SV
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_SV,
        CATEGORY_LOGGING_INFO_0_SV
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_sv[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_SV,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_SV,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_SV,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_SV,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_SV },
            { "18", OPTION_VAL_18_SV },
            { "21", OPTION_VAL_21_SV },
            { "23", OPTION_VAL_23_SV },
            { "14", OPTION_VAL_14_SV },
            { "6", OPTION_VAL_6_SV },
            { "12", OPTION_VAL_12_SV },
            { "22", OPTION_VAL_22_SV },
            { "2", OPTION_VAL_2_SV },
            { "4", OPTION_VAL_4_SV },
            { "25", OPTION_VAL_25_SV },
            { "24", OPTION_VAL_24_SV },
            { "29", OPTION_VAL_29_SV },
            { "5", OPTION_VAL_5_SV },
            { "0", OPTION_VAL_0_SV },
            { "9", OPTION_VAL_9_SV },
            { "15", OPTION_VAL_15_SV },
            { "16", OPTION_VAL_16_SV },
            { "17", OPTION_VAL_17_SV },
            { "7", OPTION_VAL_7_SV },
            { "26", OPTION_VAL_26_SV },
            { "8", OPTION_VAL_8_SV },
            { "11", OPTION_VAL_11_SV },
            { "20", OPTION_VAL_20_SV },
            { "3", OPTION_VAL_3_SV },
            { "13", OPTION_VAL_13_SV },
            { "27", OPTION_VAL_27_SV },
            { "10", OPTION_VAL_10_SV },
            { "19", OPTION_VAL_19_SV },
            { "30", OPTION_VAL_30_SV },
            { "28", OPTION_VAL_28_SV },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_SV,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_SV,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_SV,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_SV,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_SV },
            { "512", OPTION_VAL_512_SV },
            { "1024", OPTION_VAL_1024_SV },
            { "2048", OPTION_VAL_2048_SV },
            { "3072", OPTION_VAL_3072_SV },
            { "4096", OPTION_VAL_4096_SV },
            { "6144", OPTION_VAL_6144_SV },
            { "8192", OPTION_VAL_8192_SV },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_SV,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_SV,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_SV },
            { "circle", OPTION_VAL_CIRCLE_SV },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_SV,
        NULL,
        SHADPS4_NETWORK_INFO_0_SV,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_SV,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_SV,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_SV },
            { "install", OPTION_VAL_INSTALL_SV },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_SV,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_SV,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_SV,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_SV,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_SV,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_SV,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_SV },
            { "320x180",   OPTION_VAL_320X180_SV },
            { "480x270",   OPTION_VAL_480X270_SV },
            { "640x360",   OPTION_VAL_640X360_SV },
            { "800x450",   OPTION_VAL_800X450_SV },
            { "960x540",   OPTION_VAL_960X540_SV },
            { "1280x720",  OPTION_VAL_1280X720_SV },
            { "1920x1080", OPTION_VAL_1920X1080_SV },
            { "2560x1440", OPTION_VAL_2560X1440_SV },
            { "3840x2160", OPTION_VAL_3840X2160_SV },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_SV,
        NULL,
        SHADPS4_FSR_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_SV,
        NULL,
        SHADPS4_RCAS_INFO_0_SV,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_SV,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_SV,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_SV },
            { "125", OPTION_VAL_125_SV },
            { "250", OPTION_VAL_250_SV },
            { "375", OPTION_VAL_375_SV },
            { "500", OPTION_VAL_500_SV },
            { "750", OPTION_VAL_750_SV },
            { "1000", OPTION_VAL_1000_SV },
            { "1500", OPTION_VAL_1500_SV },
            { "2000", OPTION_VAL_2000_SV },
            { "3000", OPTION_VAL_3000_SV },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_SV,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_SV,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_SV },
            { "60",  OPTION_VAL_60_SV },
            { "90",  OPTION_VAL_90_SV },
            { "120", OPTION_VAL_120_SV },
            { "144", OPTION_VAL_144_SV },
            { "240", OPTION_VAL_240_SV },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_SV,
        NULL,
        SHADPS4_READBACKS_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_SV },
            { "precise",  OPTION_VAL_PRECISE_SV },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_SV,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_SV,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_SV,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_SV,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_SV,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_SV,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_SV,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_SV,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_SV,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_SV,
        NULL,
        SHADPS4_VOLUME_INFO_0_SV,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_SV },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_SV },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_SV },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_SV },
            { "40",  OPTION_VAL_40_SV },
            { "50",  OPTION_VAL_50_SV },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_SV },
            { "70",  OPTION_VAL_70_SV },
            { "80",  OPTION_VAL_80_SV },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_SV },
            { "100", OPTION_VAL_100_SV },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_SV },
            { "150", OPTION_VAL_150_SV },
            { "200", OPTION_VAL_200_SV },
            { "300", OPTION_VAL_300_SV },
            { "400", OPTION_VAL_400_SV },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_SV },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_SV,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_SV,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_SV,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_SV,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_SV },
            { "right", OPTION_VAL_RIGHT_SV },
            { "top", OPTION_VAL_TOP_SV },
            { "bottom", OPTION_VAL_BOTTOM_SV },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_SV,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_SV,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_SV },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_SV },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_SV },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_SV },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_SV },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_SV },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_SV },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_SV },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_SV },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_SV },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_SV,
        NULL,
        SHADPS4_LOG_INFO_0_SV,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_SV,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_SV,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_SV,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_SV,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_sv = {
   option_cats_sv,
   option_defs_sv
};

/* RETRO_LANGUAGE_TH */

#define CATEGORY_SYSTEM_LABEL_TH "ระบบ"
#define CATEGORY_SYSTEM_INFO_0_TH NULL
#define CATEGORY_VIDEO_LABEL_TH "วิดีโอ"
#define CATEGORY_VIDEO_INFO_0_TH NULL
#define CATEGORY_AUDIO_LABEL_TH "เสียง"
#define CATEGORY_AUDIO_INFO_0_TH NULL
#define CATEGORY_TROPHIES_LABEL_TH NULL
#define CATEGORY_TROPHIES_INFO_0_TH NULL
#define CATEGORY_LOGGING_LABEL_TH "การบันทึกข้อมูล"
#define CATEGORY_LOGGING_INFO_0_TH NULL
#define SHADPS4_NEO_MODE_LABEL_TH NULL
#define SHADPS4_NEO_MODE_INFO_0_TH NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_TH NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_TH NULL
#define OPTION_VAL_1_TH NULL
#define OPTION_VAL_18_TH NULL
#define OPTION_VAL_21_TH NULL
#define OPTION_VAL_23_TH NULL
#define OPTION_VAL_14_TH NULL
#define OPTION_VAL_6_TH NULL
#define OPTION_VAL_12_TH NULL
#define OPTION_VAL_22_TH NULL
#define OPTION_VAL_2_TH NULL
#define OPTION_VAL_4_TH "เยอรมัน"
#define OPTION_VAL_25_TH NULL
#define OPTION_VAL_24_TH NULL
#define OPTION_VAL_29_TH NULL
#define OPTION_VAL_5_TH "อิตาลี"
#define OPTION_VAL_0_TH "ญี่ปุ่น"
#define OPTION_VAL_9_TH NULL
#define OPTION_VAL_15_TH NULL
#define OPTION_VAL_16_TH NULL
#define OPTION_VAL_17_TH NULL
#define OPTION_VAL_7_TH NULL
#define OPTION_VAL_26_TH NULL
#define OPTION_VAL_8_TH NULL
#define OPTION_VAL_11_TH NULL
#define OPTION_VAL_20_TH NULL
#define OPTION_VAL_3_TH NULL
#define OPTION_VAL_13_TH NULL
#define OPTION_VAL_27_TH NULL
#define OPTION_VAL_10_TH NULL
#define OPTION_VAL_19_TH NULL
#define OPTION_VAL_30_TH NULL
#define OPTION_VAL_28_TH NULL
#define SHADPS4_DEV_KIT_LABEL_TH NULL
#define SHADPS4_DEV_KIT_INFO_0_TH NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_TH NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_TH NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_TH "ไม่แชร์อินพุต"
#define OPTION_VAL_512_TH NULL
#define OPTION_VAL_1024_TH NULL
#define OPTION_VAL_2048_TH NULL
#define OPTION_VAL_3072_TH NULL
#define OPTION_VAL_4096_TH NULL
#define OPTION_VAL_6144_TH NULL
#define OPTION_VAL_8192_TH NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_TH NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_TH NULL
#define OPTION_VAL_CROSS_TH "กากบาท"
#define OPTION_VAL_CIRCLE_TH NULL
#define SHADPS4_NETWORK_LABEL_TH NULL
#define SHADPS4_NETWORK_INFO_0_TH NULL
#define SHADPS4_PKG_CONTENT_LABEL_TH NULL
#define SHADPS4_PKG_CONTENT_INFO_0_TH NULL
#define OPTION_VAL_RUN_TH NULL
#define OPTION_VAL_INSTALL_TH NULL
#define SHADPS4_CONTROLLERS_LABEL_TH NULL
#define SHADPS4_CONTROLLERS_INFO_0_TH NULL
#define SHADPS4_SHOW_SPLASH_LABEL_TH NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_TH NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_TH "ความละเอียด"
#define SHADPS4_GAME_RESOLUTION_INFO_0_TH NULL
#define OPTION_VAL_DEFAULT_TH NULL
#define OPTION_VAL_320X180_TH NULL
#define OPTION_VAL_480X270_TH NULL
#define OPTION_VAL_640X360_TH NULL
#define OPTION_VAL_800X450_TH NULL
#define OPTION_VAL_960X540_TH NULL
#define OPTION_VAL_1280X720_TH NULL
#define OPTION_VAL_1920X1080_TH NULL
#define OPTION_VAL_2560X1440_TH NULL
#define OPTION_VAL_3840X2160_TH NULL
#define SHADPS4_FSR_LABEL_TH NULL
#define SHADPS4_FSR_INFO_0_TH NULL
#define SHADPS4_RCAS_LABEL_TH NULL
#define SHADPS4_RCAS_INFO_0_TH NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_TH NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_TH NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_TH NULL
#define OPTION_VAL_125_TH NULL
#define OPTION_VAL_250_TH NULL
#define OPTION_VAL_375_TH NULL
#define OPTION_VAL_500_TH NULL
#define OPTION_VAL_750_TH NULL
#define OPTION_VAL_1000_TH NULL
#define OPTION_VAL_1500_TH NULL
#define OPTION_VAL_2000_TH NULL
#define OPTION_VAL_3000_TH NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_TH NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_TH NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_TH NULL
#define OPTION_VAL_60_TH NULL
#define OPTION_VAL_90_TH NULL
#define OPTION_VAL_120_TH NULL
#define OPTION_VAL_144_TH NULL
#define OPTION_VAL_240_TH NULL
#define SHADPS4_READBACKS_LABEL_TH NULL
#define SHADPS4_READBACKS_INFO_0_TH NULL
#define OPTION_VAL_RELAXED_TH "ผ่อนคลาย"
#define OPTION_VAL_PRECISE_TH NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_TH NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_TH NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_TH NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_TH NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_TH NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_TH NULL
#define SHADPS4_EXACT_FLAGS_LABEL_TH NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_TH NULL
#define SHADPS4_GPU_FRAMES_LABEL_TH NULL
#define SHADPS4_GPU_FRAMES_INFO_0_TH NULL
#define SHADPS4_SHADER_CACHE_LABEL_TH NULL
#define SHADPS4_SHADER_CACHE_INFO_0_TH NULL
#define SHADPS4_SHOW_FPS_LABEL_TH NULL
#define SHADPS4_SHOW_FPS_INFO_0_TH NULL
#define SHADPS4_VOLUME_LABEL_TH "ระดับเสียง"
#define SHADPS4_VOLUME_INFO_0_TH NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_TH NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_TH NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_TH NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_TH NULL
#define OPTION_VAL_40_TH NULL
#define OPTION_VAL_50_TH NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_TH NULL
#define OPTION_VAL_70_TH NULL
#define OPTION_VAL_80_TH NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_TH NULL
#define OPTION_VAL_100_TH NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_TH NULL
#define OPTION_VAL_150_TH NULL
#define OPTION_VAL_200_TH NULL
#define OPTION_VAL_300_TH NULL
#define OPTION_VAL_400_TH NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_TH NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_TH NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_TH NULL
#define SHADPS4_TROPHY_POSITION_LABEL_TH NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_TH NULL
#define OPTION_VAL_LEFT_TH NULL
#define OPTION_VAL_RIGHT_TH NULL
#define OPTION_VAL_TOP_TH "บน"
#define OPTION_VAL_BOTTOM_TH "ด้านล่าง"
#define SHADPS4_TROPHY_DURATION_LABEL_TH NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_TH NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_TH NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_TH NULL
#define SHADPS4_LOG_INFO_0_TH NULL
#define SHADPS4_LOG_SEPARATE_LABEL_TH NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_TH NULL
#define SHADPS4_LOG_SYNC_LABEL_TH NULL
#define SHADPS4_LOG_SYNC_INFO_0_TH NULL

struct retro_core_option_v2_category option_cats_th[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_TH,
        CATEGORY_SYSTEM_INFO_0_TH
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_TH,
        CATEGORY_VIDEO_INFO_0_TH
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_TH,
        CATEGORY_AUDIO_INFO_0_TH
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_TH,
        CATEGORY_TROPHIES_INFO_0_TH
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_TH,
        CATEGORY_LOGGING_INFO_0_TH
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_th[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_TH,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_TH,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_TH,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_TH,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_TH },
            { "18", OPTION_VAL_18_TH },
            { "21", OPTION_VAL_21_TH },
            { "23", OPTION_VAL_23_TH },
            { "14", OPTION_VAL_14_TH },
            { "6", OPTION_VAL_6_TH },
            { "12", OPTION_VAL_12_TH },
            { "22", OPTION_VAL_22_TH },
            { "2", OPTION_VAL_2_TH },
            { "4", OPTION_VAL_4_TH },
            { "25", OPTION_VAL_25_TH },
            { "24", OPTION_VAL_24_TH },
            { "29", OPTION_VAL_29_TH },
            { "5", OPTION_VAL_5_TH },
            { "0", OPTION_VAL_0_TH },
            { "9", OPTION_VAL_9_TH },
            { "15", OPTION_VAL_15_TH },
            { "16", OPTION_VAL_16_TH },
            { "17", OPTION_VAL_17_TH },
            { "7", OPTION_VAL_7_TH },
            { "26", OPTION_VAL_26_TH },
            { "8", OPTION_VAL_8_TH },
            { "11", OPTION_VAL_11_TH },
            { "20", OPTION_VAL_20_TH },
            { "3", OPTION_VAL_3_TH },
            { "13", OPTION_VAL_13_TH },
            { "27", OPTION_VAL_27_TH },
            { "10", OPTION_VAL_10_TH },
            { "19", OPTION_VAL_19_TH },
            { "30", OPTION_VAL_30_TH },
            { "28", OPTION_VAL_28_TH },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_TH,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_TH,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_TH,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_TH,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_TH },
            { "512", OPTION_VAL_512_TH },
            { "1024", OPTION_VAL_1024_TH },
            { "2048", OPTION_VAL_2048_TH },
            { "3072", OPTION_VAL_3072_TH },
            { "4096", OPTION_VAL_4096_TH },
            { "6144", OPTION_VAL_6144_TH },
            { "8192", OPTION_VAL_8192_TH },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_TH,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_TH,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_TH },
            { "circle", OPTION_VAL_CIRCLE_TH },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_TH,
        NULL,
        SHADPS4_NETWORK_INFO_0_TH,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_TH,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_TH,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_TH },
            { "install", OPTION_VAL_INSTALL_TH },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_TH,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_TH,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_TH,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_TH,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_TH,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_TH,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_TH },
            { "320x180",   OPTION_VAL_320X180_TH },
            { "480x270",   OPTION_VAL_480X270_TH },
            { "640x360",   OPTION_VAL_640X360_TH },
            { "800x450",   OPTION_VAL_800X450_TH },
            { "960x540",   OPTION_VAL_960X540_TH },
            { "1280x720",  OPTION_VAL_1280X720_TH },
            { "1920x1080", OPTION_VAL_1920X1080_TH },
            { "2560x1440", OPTION_VAL_2560X1440_TH },
            { "3840x2160", OPTION_VAL_3840X2160_TH },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_TH,
        NULL,
        SHADPS4_FSR_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_TH,
        NULL,
        SHADPS4_RCAS_INFO_0_TH,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_TH,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_TH,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_TH },
            { "125", OPTION_VAL_125_TH },
            { "250", OPTION_VAL_250_TH },
            { "375", OPTION_VAL_375_TH },
            { "500", OPTION_VAL_500_TH },
            { "750", OPTION_VAL_750_TH },
            { "1000", OPTION_VAL_1000_TH },
            { "1500", OPTION_VAL_1500_TH },
            { "2000", OPTION_VAL_2000_TH },
            { "3000", OPTION_VAL_3000_TH },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_TH,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_TH,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_TH },
            { "60",  OPTION_VAL_60_TH },
            { "90",  OPTION_VAL_90_TH },
            { "120", OPTION_VAL_120_TH },
            { "144", OPTION_VAL_144_TH },
            { "240", OPTION_VAL_240_TH },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_TH,
        NULL,
        SHADPS4_READBACKS_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_TH },
            { "precise",  OPTION_VAL_PRECISE_TH },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_TH,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_TH,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_TH,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_TH,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_TH,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_TH,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_TH,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_TH,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_TH,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_TH,
        NULL,
        SHADPS4_VOLUME_INFO_0_TH,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_TH },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_TH },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_TH },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_TH },
            { "40",  OPTION_VAL_40_TH },
            { "50",  OPTION_VAL_50_TH },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_TH },
            { "70",  OPTION_VAL_70_TH },
            { "80",  OPTION_VAL_80_TH },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_TH },
            { "100", OPTION_VAL_100_TH },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_TH },
            { "150", OPTION_VAL_150_TH },
            { "200", OPTION_VAL_200_TH },
            { "300", OPTION_VAL_300_TH },
            { "400", OPTION_VAL_400_TH },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_TH },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_TH,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_TH,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_TH,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_TH,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_TH },
            { "right", OPTION_VAL_RIGHT_TH },
            { "top", OPTION_VAL_TOP_TH },
            { "bottom", OPTION_VAL_BOTTOM_TH },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_TH,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_TH,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_TH },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_TH },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_TH },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_TH },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_TH },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_TH },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_TH },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_TH },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_TH },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_TH },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_TH,
        NULL,
        SHADPS4_LOG_INFO_0_TH,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_TH,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_TH,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_TH,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_TH,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_th = {
   option_cats_th,
   option_defs_th
};

/* RETRO_LANGUAGE_TR */

#define CATEGORY_SYSTEM_LABEL_TR "Sistem"
#define CATEGORY_SYSTEM_INFO_0_TR NULL
#define CATEGORY_VIDEO_LABEL_TR NULL
#define CATEGORY_VIDEO_INFO_0_TR NULL
#define CATEGORY_AUDIO_LABEL_TR "Ses"
#define CATEGORY_AUDIO_INFO_0_TR NULL
#define CATEGORY_TROPHIES_LABEL_TR NULL
#define CATEGORY_TROPHIES_INFO_0_TR NULL
#define CATEGORY_LOGGING_LABEL_TR "Günlükler"
#define CATEGORY_LOGGING_INFO_0_TR NULL
#define SHADPS4_NEO_MODE_LABEL_TR NULL
#define SHADPS4_NEO_MODE_INFO_0_TR NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_TR NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_TR NULL
#define OPTION_VAL_1_TR NULL
#define OPTION_VAL_18_TR NULL
#define OPTION_VAL_21_TR NULL
#define OPTION_VAL_23_TR NULL
#define OPTION_VAL_14_TR NULL
#define OPTION_VAL_6_TR NULL
#define OPTION_VAL_12_TR NULL
#define OPTION_VAL_22_TR NULL
#define OPTION_VAL_2_TR NULL
#define OPTION_VAL_4_TR "Almanca"
#define OPTION_VAL_25_TR NULL
#define OPTION_VAL_24_TR NULL
#define OPTION_VAL_29_TR NULL
#define OPTION_VAL_5_TR "İtalyanca"
#define OPTION_VAL_0_TR "Japonca"
#define OPTION_VAL_9_TR NULL
#define OPTION_VAL_15_TR NULL
#define OPTION_VAL_16_TR NULL
#define OPTION_VAL_17_TR NULL
#define OPTION_VAL_7_TR NULL
#define OPTION_VAL_26_TR NULL
#define OPTION_VAL_8_TR NULL
#define OPTION_VAL_11_TR NULL
#define OPTION_VAL_20_TR NULL
#define OPTION_VAL_3_TR NULL
#define OPTION_VAL_13_TR NULL
#define OPTION_VAL_27_TR NULL
#define OPTION_VAL_10_TR NULL
#define OPTION_VAL_19_TR NULL
#define OPTION_VAL_30_TR NULL
#define OPTION_VAL_28_TR NULL
#define SHADPS4_DEV_KIT_LABEL_TR NULL
#define SHADPS4_DEV_KIT_INFO_0_TR NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_TR NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_TR NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_TR "Yok"
#define OPTION_VAL_512_TR NULL
#define OPTION_VAL_1024_TR NULL
#define OPTION_VAL_2048_TR NULL
#define OPTION_VAL_3072_TR NULL
#define OPTION_VAL_4096_TR NULL
#define OPTION_VAL_6144_TR NULL
#define OPTION_VAL_8192_TR NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_TR NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_TR NULL
#define OPTION_VAL_CROSS_TR "Çarpı"
#define OPTION_VAL_CIRCLE_TR NULL
#define SHADPS4_NETWORK_LABEL_TR NULL
#define SHADPS4_NETWORK_INFO_0_TR NULL
#define SHADPS4_PKG_CONTENT_LABEL_TR NULL
#define SHADPS4_PKG_CONTENT_INFO_0_TR NULL
#define OPTION_VAL_RUN_TR NULL
#define OPTION_VAL_INSTALL_TR NULL
#define SHADPS4_CONTROLLERS_LABEL_TR NULL
#define SHADPS4_CONTROLLERS_INFO_0_TR NULL
#define SHADPS4_SHOW_SPLASH_LABEL_TR NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_TR NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_TR NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_TR NULL
#define OPTION_VAL_DEFAULT_TR NULL
#define OPTION_VAL_320X180_TR NULL
#define OPTION_VAL_480X270_TR NULL
#define OPTION_VAL_640X360_TR NULL
#define OPTION_VAL_800X450_TR NULL
#define OPTION_VAL_960X540_TR NULL
#define OPTION_VAL_1280X720_TR NULL
#define OPTION_VAL_1920X1080_TR NULL
#define OPTION_VAL_2560X1440_TR NULL
#define OPTION_VAL_3840X2160_TR NULL
#define SHADPS4_FSR_LABEL_TR NULL
#define SHADPS4_FSR_INFO_0_TR NULL
#define SHADPS4_RCAS_LABEL_TR NULL
#define SHADPS4_RCAS_INFO_0_TR NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_TR NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_TR NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_TR NULL
#define OPTION_VAL_125_TR NULL
#define OPTION_VAL_250_TR NULL
#define OPTION_VAL_375_TR NULL
#define OPTION_VAL_500_TR NULL
#define OPTION_VAL_750_TR NULL
#define OPTION_VAL_1000_TR NULL
#define OPTION_VAL_1500_TR NULL
#define OPTION_VAL_2000_TR NULL
#define OPTION_VAL_3000_TR NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_TR NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_TR NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_TR NULL
#define OPTION_VAL_60_TR NULL
#define OPTION_VAL_90_TR NULL
#define OPTION_VAL_120_TR NULL
#define OPTION_VAL_144_TR NULL
#define OPTION_VAL_240_TR NULL
#define SHADPS4_READBACKS_LABEL_TR NULL
#define SHADPS4_READBACKS_INFO_0_TR NULL
#define OPTION_VAL_RELAXED_TR NULL
#define OPTION_VAL_PRECISE_TR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_TR NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_TR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_TR NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_TR NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_TR NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_TR NULL
#define SHADPS4_EXACT_FLAGS_LABEL_TR NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_TR NULL
#define SHADPS4_GPU_FRAMES_LABEL_TR NULL
#define SHADPS4_GPU_FRAMES_INFO_0_TR NULL
#define SHADPS4_SHADER_CACHE_LABEL_TR NULL
#define SHADPS4_SHADER_CACHE_INFO_0_TR NULL
#define SHADPS4_SHOW_FPS_LABEL_TR NULL
#define SHADPS4_SHOW_FPS_INFO_0_TR NULL
#define SHADPS4_VOLUME_LABEL_TR "Ses"
#define SHADPS4_VOLUME_INFO_0_TR NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_TR NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_TR NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_TR "%20"
#define OPTION_VAL_30_SHADPS4_VOLUME_TR "%30"
#define OPTION_VAL_40_TR "%40"
#define OPTION_VAL_50_TR "%50"
#define OPTION_VAL_60_SHADPS4_VOLUME_TR "%60"
#define OPTION_VAL_70_TR "%70"
#define OPTION_VAL_80_TR "%80"
#define OPTION_VAL_90_SHADPS4_VOLUME_TR "%90"
#define OPTION_VAL_100_TR "%100"
#define OPTION_VAL_125_SHADPS4_VOLUME_TR "%125"
#define OPTION_VAL_150_TR "%150"
#define OPTION_VAL_200_TR "%200"
#define OPTION_VAL_300_TR "%300"
#define OPTION_VAL_400_TR "%400"
#define OPTION_VAL_500_SHADPS4_VOLUME_TR "%500"
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_TR NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_TR NULL
#define SHADPS4_TROPHY_POSITION_LABEL_TR NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_TR NULL
#define OPTION_VAL_LEFT_TR NULL
#define OPTION_VAL_RIGHT_TR NULL
#define OPTION_VAL_TOP_TR "Üst"
#define OPTION_VAL_BOTTOM_TR "Alt"
#define SHADPS4_TROPHY_DURATION_LABEL_TR NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_TR NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_TR NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_TR NULL
#define SHADPS4_LOG_INFO_0_TR NULL
#define SHADPS4_LOG_SEPARATE_LABEL_TR NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_TR NULL
#define SHADPS4_LOG_SYNC_LABEL_TR NULL
#define SHADPS4_LOG_SYNC_INFO_0_TR NULL

struct retro_core_option_v2_category option_cats_tr[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_TR,
        CATEGORY_SYSTEM_INFO_0_TR
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_TR,
        CATEGORY_VIDEO_INFO_0_TR
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_TR,
        CATEGORY_AUDIO_INFO_0_TR
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_TR,
        CATEGORY_TROPHIES_INFO_0_TR
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_TR,
        CATEGORY_LOGGING_INFO_0_TR
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_tr[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_TR,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_TR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_TR,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_TR,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_TR },
            { "18", OPTION_VAL_18_TR },
            { "21", OPTION_VAL_21_TR },
            { "23", OPTION_VAL_23_TR },
            { "14", OPTION_VAL_14_TR },
            { "6", OPTION_VAL_6_TR },
            { "12", OPTION_VAL_12_TR },
            { "22", OPTION_VAL_22_TR },
            { "2", OPTION_VAL_2_TR },
            { "4", OPTION_VAL_4_TR },
            { "25", OPTION_VAL_25_TR },
            { "24", OPTION_VAL_24_TR },
            { "29", OPTION_VAL_29_TR },
            { "5", OPTION_VAL_5_TR },
            { "0", OPTION_VAL_0_TR },
            { "9", OPTION_VAL_9_TR },
            { "15", OPTION_VAL_15_TR },
            { "16", OPTION_VAL_16_TR },
            { "17", OPTION_VAL_17_TR },
            { "7", OPTION_VAL_7_TR },
            { "26", OPTION_VAL_26_TR },
            { "8", OPTION_VAL_8_TR },
            { "11", OPTION_VAL_11_TR },
            { "20", OPTION_VAL_20_TR },
            { "3", OPTION_VAL_3_TR },
            { "13", OPTION_VAL_13_TR },
            { "27", OPTION_VAL_27_TR },
            { "10", OPTION_VAL_10_TR },
            { "19", OPTION_VAL_19_TR },
            { "30", OPTION_VAL_30_TR },
            { "28", OPTION_VAL_28_TR },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_TR,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_TR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_TR,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_TR,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_TR },
            { "512", OPTION_VAL_512_TR },
            { "1024", OPTION_VAL_1024_TR },
            { "2048", OPTION_VAL_2048_TR },
            { "3072", OPTION_VAL_3072_TR },
            { "4096", OPTION_VAL_4096_TR },
            { "6144", OPTION_VAL_6144_TR },
            { "8192", OPTION_VAL_8192_TR },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_TR,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_TR,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_TR },
            { "circle", OPTION_VAL_CIRCLE_TR },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_TR,
        NULL,
        SHADPS4_NETWORK_INFO_0_TR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_TR,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_TR,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_TR },
            { "install", OPTION_VAL_INSTALL_TR },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_TR,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_TR,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_TR,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_TR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_TR,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_TR,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_TR },
            { "320x180",   OPTION_VAL_320X180_TR },
            { "480x270",   OPTION_VAL_480X270_TR },
            { "640x360",   OPTION_VAL_640X360_TR },
            { "800x450",   OPTION_VAL_800X450_TR },
            { "960x540",   OPTION_VAL_960X540_TR },
            { "1280x720",  OPTION_VAL_1280X720_TR },
            { "1920x1080", OPTION_VAL_1920X1080_TR },
            { "2560x1440", OPTION_VAL_2560X1440_TR },
            { "3840x2160", OPTION_VAL_3840X2160_TR },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_TR,
        NULL,
        SHADPS4_FSR_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_TR,
        NULL,
        SHADPS4_RCAS_INFO_0_TR,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_TR,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_TR,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_TR },
            { "125", OPTION_VAL_125_TR },
            { "250", OPTION_VAL_250_TR },
            { "375", OPTION_VAL_375_TR },
            { "500", OPTION_VAL_500_TR },
            { "750", OPTION_VAL_750_TR },
            { "1000", OPTION_VAL_1000_TR },
            { "1500", OPTION_VAL_1500_TR },
            { "2000", OPTION_VAL_2000_TR },
            { "3000", OPTION_VAL_3000_TR },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_TR,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_TR,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_TR },
            { "60",  OPTION_VAL_60_TR },
            { "90",  OPTION_VAL_90_TR },
            { "120", OPTION_VAL_120_TR },
            { "144", OPTION_VAL_144_TR },
            { "240", OPTION_VAL_240_TR },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_TR,
        NULL,
        SHADPS4_READBACKS_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_TR },
            { "precise",  OPTION_VAL_PRECISE_TR },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_TR,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_TR,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_TR,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_TR,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_TR,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_TR,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_TR,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_TR,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_TR,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_TR,
        NULL,
        SHADPS4_VOLUME_INFO_0_TR,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_TR },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_TR },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_TR },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_TR },
            { "40",  OPTION_VAL_40_TR },
            { "50",  OPTION_VAL_50_TR },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_TR },
            { "70",  OPTION_VAL_70_TR },
            { "80",  OPTION_VAL_80_TR },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_TR },
            { "100", OPTION_VAL_100_TR },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_TR },
            { "150", OPTION_VAL_150_TR },
            { "200", OPTION_VAL_200_TR },
            { "300", OPTION_VAL_300_TR },
            { "400", OPTION_VAL_400_TR },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_TR },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_TR,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_TR,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_TR,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_TR,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_TR },
            { "right", OPTION_VAL_RIGHT_TR },
            { "top", OPTION_VAL_TOP_TR },
            { "bottom", OPTION_VAL_BOTTOM_TR },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_TR,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_TR,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_TR },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_TR },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_TR },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_TR },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_TR },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_TR },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_TR },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_TR },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_TR },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_TR },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_TR,
        NULL,
        SHADPS4_LOG_INFO_0_TR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_TR,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_TR,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_TR,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_TR,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_tr = {
   option_cats_tr,
   option_defs_tr
};

/* RETRO_LANGUAGE_TT */

#define CATEGORY_SYSTEM_LABEL_TT NULL
#define CATEGORY_SYSTEM_INFO_0_TT NULL
#define CATEGORY_VIDEO_LABEL_TT "Видео"
#define CATEGORY_VIDEO_INFO_0_TT NULL
#define CATEGORY_AUDIO_LABEL_TT "Аудио"
#define CATEGORY_AUDIO_INFO_0_TT NULL
#define CATEGORY_TROPHIES_LABEL_TT NULL
#define CATEGORY_TROPHIES_INFO_0_TT NULL
#define CATEGORY_LOGGING_LABEL_TT NULL
#define CATEGORY_LOGGING_INFO_0_TT NULL
#define SHADPS4_NEO_MODE_LABEL_TT NULL
#define SHADPS4_NEO_MODE_INFO_0_TT NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_TT NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_TT NULL
#define OPTION_VAL_1_TT NULL
#define OPTION_VAL_18_TT NULL
#define OPTION_VAL_21_TT NULL
#define OPTION_VAL_23_TT NULL
#define OPTION_VAL_14_TT NULL
#define OPTION_VAL_6_TT NULL
#define OPTION_VAL_12_TT NULL
#define OPTION_VAL_22_TT NULL
#define OPTION_VAL_2_TT NULL
#define OPTION_VAL_4_TT "Алманча"
#define OPTION_VAL_25_TT NULL
#define OPTION_VAL_24_TT NULL
#define OPTION_VAL_29_TT NULL
#define OPTION_VAL_5_TT "Итальянча"
#define OPTION_VAL_0_TT "Япоча"
#define OPTION_VAL_9_TT NULL
#define OPTION_VAL_15_TT NULL
#define OPTION_VAL_16_TT NULL
#define OPTION_VAL_17_TT NULL
#define OPTION_VAL_7_TT NULL
#define OPTION_VAL_26_TT NULL
#define OPTION_VAL_8_TT NULL
#define OPTION_VAL_11_TT NULL
#define OPTION_VAL_20_TT NULL
#define OPTION_VAL_3_TT NULL
#define OPTION_VAL_13_TT NULL
#define OPTION_VAL_27_TT NULL
#define OPTION_VAL_10_TT NULL
#define OPTION_VAL_19_TT NULL
#define OPTION_VAL_30_TT NULL
#define OPTION_VAL_28_TT NULL
#define SHADPS4_DEV_KIT_LABEL_TT NULL
#define SHADPS4_DEV_KIT_INFO_0_TT NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_TT NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_TT NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_TT NULL
#define OPTION_VAL_512_TT NULL
#define OPTION_VAL_1024_TT NULL
#define OPTION_VAL_2048_TT NULL
#define OPTION_VAL_3072_TT NULL
#define OPTION_VAL_4096_TT NULL
#define OPTION_VAL_6144_TT NULL
#define OPTION_VAL_8192_TT NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_TT NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_TT NULL
#define OPTION_VAL_CROSS_TT NULL
#define OPTION_VAL_CIRCLE_TT NULL
#define SHADPS4_NETWORK_LABEL_TT NULL
#define SHADPS4_NETWORK_INFO_0_TT NULL
#define SHADPS4_PKG_CONTENT_LABEL_TT NULL
#define SHADPS4_PKG_CONTENT_INFO_0_TT NULL
#define OPTION_VAL_RUN_TT NULL
#define OPTION_VAL_INSTALL_TT NULL
#define SHADPS4_CONTROLLERS_LABEL_TT NULL
#define SHADPS4_CONTROLLERS_INFO_0_TT NULL
#define SHADPS4_SHOW_SPLASH_LABEL_TT NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_TT NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_TT NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_TT NULL
#define OPTION_VAL_DEFAULT_TT NULL
#define OPTION_VAL_320X180_TT NULL
#define OPTION_VAL_480X270_TT NULL
#define OPTION_VAL_640X360_TT NULL
#define OPTION_VAL_800X450_TT NULL
#define OPTION_VAL_960X540_TT NULL
#define OPTION_VAL_1280X720_TT NULL
#define OPTION_VAL_1920X1080_TT NULL
#define OPTION_VAL_2560X1440_TT NULL
#define OPTION_VAL_3840X2160_TT NULL
#define SHADPS4_FSR_LABEL_TT NULL
#define SHADPS4_FSR_INFO_0_TT NULL
#define SHADPS4_RCAS_LABEL_TT NULL
#define SHADPS4_RCAS_INFO_0_TT NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_TT NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_TT NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_TT NULL
#define OPTION_VAL_125_TT NULL
#define OPTION_VAL_250_TT NULL
#define OPTION_VAL_375_TT NULL
#define OPTION_VAL_500_TT NULL
#define OPTION_VAL_750_TT NULL
#define OPTION_VAL_1000_TT NULL
#define OPTION_VAL_1500_TT NULL
#define OPTION_VAL_2000_TT NULL
#define OPTION_VAL_3000_TT NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_TT NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_TT NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_TT NULL
#define OPTION_VAL_60_TT "60 Гц"
#define OPTION_VAL_90_TT NULL
#define OPTION_VAL_120_TT NULL
#define OPTION_VAL_144_TT NULL
#define OPTION_VAL_240_TT NULL
#define SHADPS4_READBACKS_LABEL_TT NULL
#define SHADPS4_READBACKS_INFO_0_TT NULL
#define OPTION_VAL_RELAXED_TT NULL
#define OPTION_VAL_PRECISE_TT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_TT NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_TT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_TT NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_TT NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_TT NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_TT NULL
#define SHADPS4_EXACT_FLAGS_LABEL_TT NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_TT NULL
#define SHADPS4_GPU_FRAMES_LABEL_TT NULL
#define SHADPS4_GPU_FRAMES_INFO_0_TT NULL
#define SHADPS4_SHADER_CACHE_LABEL_TT NULL
#define SHADPS4_SHADER_CACHE_INFO_0_TT NULL
#define SHADPS4_SHOW_FPS_LABEL_TT NULL
#define SHADPS4_SHOW_FPS_INFO_0_TT NULL
#define SHADPS4_VOLUME_LABEL_TT "Тавыш көче"
#define SHADPS4_VOLUME_INFO_0_TT NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_TT NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_TT NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_TT NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_TT NULL
#define OPTION_VAL_40_TT NULL
#define OPTION_VAL_50_TT NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_TT NULL
#define OPTION_VAL_70_TT NULL
#define OPTION_VAL_80_TT NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_TT NULL
#define OPTION_VAL_100_TT NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_TT NULL
#define OPTION_VAL_150_TT NULL
#define OPTION_VAL_200_TT NULL
#define OPTION_VAL_300_TT NULL
#define OPTION_VAL_400_TT NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_TT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_TT NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_TT NULL
#define SHADPS4_TROPHY_POSITION_LABEL_TT NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_TT NULL
#define OPTION_VAL_LEFT_TT NULL
#define OPTION_VAL_RIGHT_TT NULL
#define OPTION_VAL_TOP_TT NULL
#define OPTION_VAL_BOTTOM_TT NULL
#define SHADPS4_TROPHY_DURATION_LABEL_TT NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_TT NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_TT NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_TT NULL
#define SHADPS4_LOG_INFO_0_TT NULL
#define SHADPS4_LOG_SEPARATE_LABEL_TT NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_TT NULL
#define SHADPS4_LOG_SYNC_LABEL_TT NULL
#define SHADPS4_LOG_SYNC_INFO_0_TT NULL

struct retro_core_option_v2_category option_cats_tt[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_TT,
        CATEGORY_SYSTEM_INFO_0_TT
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_TT,
        CATEGORY_VIDEO_INFO_0_TT
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_TT,
        CATEGORY_AUDIO_INFO_0_TT
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_TT,
        CATEGORY_TROPHIES_INFO_0_TT
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_TT,
        CATEGORY_LOGGING_INFO_0_TT
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_tt[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_TT,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_TT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_TT,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_TT,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_TT },
            { "18", OPTION_VAL_18_TT },
            { "21", OPTION_VAL_21_TT },
            { "23", OPTION_VAL_23_TT },
            { "14", OPTION_VAL_14_TT },
            { "6", OPTION_VAL_6_TT },
            { "12", OPTION_VAL_12_TT },
            { "22", OPTION_VAL_22_TT },
            { "2", OPTION_VAL_2_TT },
            { "4", OPTION_VAL_4_TT },
            { "25", OPTION_VAL_25_TT },
            { "24", OPTION_VAL_24_TT },
            { "29", OPTION_VAL_29_TT },
            { "5", OPTION_VAL_5_TT },
            { "0", OPTION_VAL_0_TT },
            { "9", OPTION_VAL_9_TT },
            { "15", OPTION_VAL_15_TT },
            { "16", OPTION_VAL_16_TT },
            { "17", OPTION_VAL_17_TT },
            { "7", OPTION_VAL_7_TT },
            { "26", OPTION_VAL_26_TT },
            { "8", OPTION_VAL_8_TT },
            { "11", OPTION_VAL_11_TT },
            { "20", OPTION_VAL_20_TT },
            { "3", OPTION_VAL_3_TT },
            { "13", OPTION_VAL_13_TT },
            { "27", OPTION_VAL_27_TT },
            { "10", OPTION_VAL_10_TT },
            { "19", OPTION_VAL_19_TT },
            { "30", OPTION_VAL_30_TT },
            { "28", OPTION_VAL_28_TT },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_TT,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_TT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_TT,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_TT,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_TT },
            { "512", OPTION_VAL_512_TT },
            { "1024", OPTION_VAL_1024_TT },
            { "2048", OPTION_VAL_2048_TT },
            { "3072", OPTION_VAL_3072_TT },
            { "4096", OPTION_VAL_4096_TT },
            { "6144", OPTION_VAL_6144_TT },
            { "8192", OPTION_VAL_8192_TT },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_TT,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_TT,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_TT },
            { "circle", OPTION_VAL_CIRCLE_TT },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_TT,
        NULL,
        SHADPS4_NETWORK_INFO_0_TT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_TT,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_TT,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_TT },
            { "install", OPTION_VAL_INSTALL_TT },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_TT,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_TT,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_TT,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_TT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_TT,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_TT,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_TT },
            { "320x180",   OPTION_VAL_320X180_TT },
            { "480x270",   OPTION_VAL_480X270_TT },
            { "640x360",   OPTION_VAL_640X360_TT },
            { "800x450",   OPTION_VAL_800X450_TT },
            { "960x540",   OPTION_VAL_960X540_TT },
            { "1280x720",  OPTION_VAL_1280X720_TT },
            { "1920x1080", OPTION_VAL_1920X1080_TT },
            { "2560x1440", OPTION_VAL_2560X1440_TT },
            { "3840x2160", OPTION_VAL_3840X2160_TT },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_TT,
        NULL,
        SHADPS4_FSR_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_TT,
        NULL,
        SHADPS4_RCAS_INFO_0_TT,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_TT,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_TT,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_TT },
            { "125", OPTION_VAL_125_TT },
            { "250", OPTION_VAL_250_TT },
            { "375", OPTION_VAL_375_TT },
            { "500", OPTION_VAL_500_TT },
            { "750", OPTION_VAL_750_TT },
            { "1000", OPTION_VAL_1000_TT },
            { "1500", OPTION_VAL_1500_TT },
            { "2000", OPTION_VAL_2000_TT },
            { "3000", OPTION_VAL_3000_TT },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_TT,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_TT,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_TT },
            { "60",  OPTION_VAL_60_TT },
            { "90",  OPTION_VAL_90_TT },
            { "120", OPTION_VAL_120_TT },
            { "144", OPTION_VAL_144_TT },
            { "240", OPTION_VAL_240_TT },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_TT,
        NULL,
        SHADPS4_READBACKS_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_TT },
            { "precise",  OPTION_VAL_PRECISE_TT },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_TT,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_TT,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_TT,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_TT,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_TT,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_TT,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_TT,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_TT,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_TT,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_TT,
        NULL,
        SHADPS4_VOLUME_INFO_0_TT,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_TT },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_TT },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_TT },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_TT },
            { "40",  OPTION_VAL_40_TT },
            { "50",  OPTION_VAL_50_TT },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_TT },
            { "70",  OPTION_VAL_70_TT },
            { "80",  OPTION_VAL_80_TT },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_TT },
            { "100", OPTION_VAL_100_TT },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_TT },
            { "150", OPTION_VAL_150_TT },
            { "200", OPTION_VAL_200_TT },
            { "300", OPTION_VAL_300_TT },
            { "400", OPTION_VAL_400_TT },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_TT },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_TT,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_TT,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_TT,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_TT,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_TT },
            { "right", OPTION_VAL_RIGHT_TT },
            { "top", OPTION_VAL_TOP_TT },
            { "bottom", OPTION_VAL_BOTTOM_TT },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_TT,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_TT,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_TT },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_TT },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_TT },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_TT },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_TT },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_TT },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_TT },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_TT },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_TT },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_TT },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_TT,
        NULL,
        SHADPS4_LOG_INFO_0_TT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_TT,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_TT,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_TT,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_TT,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_tt = {
   option_cats_tt,
   option_defs_tt
};

/* RETRO_LANGUAGE_UK */

#define CATEGORY_SYSTEM_LABEL_UK "Система"
#define CATEGORY_SYSTEM_INFO_0_UK NULL
#define CATEGORY_VIDEO_LABEL_UK "Відео"
#define CATEGORY_VIDEO_INFO_0_UK NULL
#define CATEGORY_AUDIO_LABEL_UK "Звук"
#define CATEGORY_AUDIO_INFO_0_UK NULL
#define CATEGORY_TROPHIES_LABEL_UK NULL
#define CATEGORY_TROPHIES_INFO_0_UK NULL
#define CATEGORY_LOGGING_LABEL_UK "Журналювання"
#define CATEGORY_LOGGING_INFO_0_UK NULL
#define SHADPS4_NEO_MODE_LABEL_UK NULL
#define SHADPS4_NEO_MODE_INFO_0_UK NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_UK NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_UK NULL
#define OPTION_VAL_1_UK NULL
#define OPTION_VAL_18_UK NULL
#define OPTION_VAL_21_UK NULL
#define OPTION_VAL_23_UK NULL
#define OPTION_VAL_14_UK NULL
#define OPTION_VAL_6_UK NULL
#define OPTION_VAL_12_UK NULL
#define OPTION_VAL_22_UK NULL
#define OPTION_VAL_2_UK NULL
#define OPTION_VAL_4_UK "Німецька"
#define OPTION_VAL_25_UK NULL
#define OPTION_VAL_24_UK NULL
#define OPTION_VAL_29_UK NULL
#define OPTION_VAL_5_UK "Італійська"
#define OPTION_VAL_0_UK "Японська"
#define OPTION_VAL_9_UK NULL
#define OPTION_VAL_15_UK NULL
#define OPTION_VAL_16_UK NULL
#define OPTION_VAL_17_UK NULL
#define OPTION_VAL_7_UK NULL
#define OPTION_VAL_26_UK NULL
#define OPTION_VAL_8_UK NULL
#define OPTION_VAL_11_UK NULL
#define OPTION_VAL_20_UK NULL
#define OPTION_VAL_3_UK NULL
#define OPTION_VAL_13_UK NULL
#define OPTION_VAL_27_UK NULL
#define OPTION_VAL_10_UK NULL
#define OPTION_VAL_19_UK NULL
#define OPTION_VAL_30_UK NULL
#define OPTION_VAL_28_UK NULL
#define SHADPS4_DEV_KIT_LABEL_UK NULL
#define SHADPS4_DEV_KIT_INFO_0_UK NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_UK NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_UK NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_UK "Немає"
#define OPTION_VAL_512_UK "512 МБ"
#define OPTION_VAL_1024_UK "1 ГБ"
#define OPTION_VAL_2048_UK "2 ГБ"
#define OPTION_VAL_3072_UK "3 ГБ"
#define OPTION_VAL_4096_UK "4 ГБ"
#define OPTION_VAL_6144_UK "6 ГБ"
#define OPTION_VAL_8192_UK "8 ГБ"
#define SHADPS4_CONFIRM_BUTTON_LABEL_UK NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_UK NULL
#define OPTION_VAL_CROSS_UK "Кросс"
#define OPTION_VAL_CIRCLE_UK NULL
#define SHADPS4_NETWORK_LABEL_UK NULL
#define SHADPS4_NETWORK_INFO_0_UK NULL
#define SHADPS4_PKG_CONTENT_LABEL_UK NULL
#define SHADPS4_PKG_CONTENT_INFO_0_UK NULL
#define OPTION_VAL_RUN_UK NULL
#define OPTION_VAL_INSTALL_UK NULL
#define SHADPS4_CONTROLLERS_LABEL_UK NULL
#define SHADPS4_CONTROLLERS_INFO_0_UK NULL
#define SHADPS4_SHOW_SPLASH_LABEL_UK NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_UK NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_UK "Роздільна здатність"
#define SHADPS4_GAME_RESOLUTION_INFO_0_UK NULL
#define OPTION_VAL_DEFAULT_UK NULL
#define OPTION_VAL_320X180_UK NULL
#define OPTION_VAL_480X270_UK NULL
#define OPTION_VAL_640X360_UK NULL
#define OPTION_VAL_800X450_UK NULL
#define OPTION_VAL_960X540_UK NULL
#define OPTION_VAL_1280X720_UK NULL
#define OPTION_VAL_1920X1080_UK NULL
#define OPTION_VAL_2560X1440_UK NULL
#define OPTION_VAL_3840X2160_UK NULL
#define SHADPS4_FSR_LABEL_UK NULL
#define SHADPS4_FSR_INFO_0_UK NULL
#define SHADPS4_RCAS_LABEL_UK NULL
#define SHADPS4_RCAS_INFO_0_UK NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_UK NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_UK NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_UK NULL
#define OPTION_VAL_125_UK NULL
#define OPTION_VAL_250_UK NULL
#define OPTION_VAL_375_UK NULL
#define OPTION_VAL_500_UK NULL
#define OPTION_VAL_750_UK NULL
#define OPTION_VAL_1000_UK NULL
#define OPTION_VAL_1500_UK NULL
#define OPTION_VAL_2000_UK NULL
#define OPTION_VAL_3000_UK NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_UK NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_UK NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_UK NULL
#define OPTION_VAL_60_UK "60 Гц"
#define OPTION_VAL_90_UK NULL
#define OPTION_VAL_120_UK NULL
#define OPTION_VAL_144_UK NULL
#define OPTION_VAL_240_UK NULL
#define SHADPS4_READBACKS_LABEL_UK NULL
#define SHADPS4_READBACKS_INFO_0_UK NULL
#define OPTION_VAL_RELAXED_UK "У спокої"
#define OPTION_VAL_PRECISE_UK NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_UK NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_UK NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_UK NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_UK NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_UK NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_UK NULL
#define SHADPS4_EXACT_FLAGS_LABEL_UK NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_UK NULL
#define SHADPS4_GPU_FRAMES_LABEL_UK NULL
#define SHADPS4_GPU_FRAMES_INFO_0_UK NULL
#define SHADPS4_SHADER_CACHE_LABEL_UK NULL
#define SHADPS4_SHADER_CACHE_INFO_0_UK NULL
#define SHADPS4_SHOW_FPS_LABEL_UK NULL
#define SHADPS4_SHOW_FPS_INFO_0_UK NULL
#define SHADPS4_VOLUME_LABEL_UK "Гучність"
#define SHADPS4_VOLUME_INFO_0_UK NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_UK NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_UK NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_UK NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_UK NULL
#define OPTION_VAL_40_UK NULL
#define OPTION_VAL_50_UK NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_UK NULL
#define OPTION_VAL_70_UK NULL
#define OPTION_VAL_80_UK NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_UK NULL
#define OPTION_VAL_100_UK NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_UK NULL
#define OPTION_VAL_150_UK NULL
#define OPTION_VAL_200_UK NULL
#define OPTION_VAL_300_UK NULL
#define OPTION_VAL_400_UK NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_UK NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_UK NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_UK NULL
#define SHADPS4_TROPHY_POSITION_LABEL_UK NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_UK NULL
#define OPTION_VAL_LEFT_UK NULL
#define OPTION_VAL_RIGHT_UK NULL
#define OPTION_VAL_TOP_UK "Верх"
#define OPTION_VAL_BOTTOM_UK "Униз"
#define SHADPS4_TROPHY_DURATION_LABEL_UK NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_UK NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_UK NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_UK NULL
#define SHADPS4_LOG_INFO_0_UK NULL
#define SHADPS4_LOG_SEPARATE_LABEL_UK NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_UK NULL
#define SHADPS4_LOG_SYNC_LABEL_UK NULL
#define SHADPS4_LOG_SYNC_INFO_0_UK NULL

struct retro_core_option_v2_category option_cats_uk[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_UK,
        CATEGORY_SYSTEM_INFO_0_UK
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_UK,
        CATEGORY_VIDEO_INFO_0_UK
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_UK,
        CATEGORY_AUDIO_INFO_0_UK
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_UK,
        CATEGORY_TROPHIES_INFO_0_UK
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_UK,
        CATEGORY_LOGGING_INFO_0_UK
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_uk[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_UK,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_UK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_UK,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_UK,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_UK },
            { "18", OPTION_VAL_18_UK },
            { "21", OPTION_VAL_21_UK },
            { "23", OPTION_VAL_23_UK },
            { "14", OPTION_VAL_14_UK },
            { "6", OPTION_VAL_6_UK },
            { "12", OPTION_VAL_12_UK },
            { "22", OPTION_VAL_22_UK },
            { "2", OPTION_VAL_2_UK },
            { "4", OPTION_VAL_4_UK },
            { "25", OPTION_VAL_25_UK },
            { "24", OPTION_VAL_24_UK },
            { "29", OPTION_VAL_29_UK },
            { "5", OPTION_VAL_5_UK },
            { "0", OPTION_VAL_0_UK },
            { "9", OPTION_VAL_9_UK },
            { "15", OPTION_VAL_15_UK },
            { "16", OPTION_VAL_16_UK },
            { "17", OPTION_VAL_17_UK },
            { "7", OPTION_VAL_7_UK },
            { "26", OPTION_VAL_26_UK },
            { "8", OPTION_VAL_8_UK },
            { "11", OPTION_VAL_11_UK },
            { "20", OPTION_VAL_20_UK },
            { "3", OPTION_VAL_3_UK },
            { "13", OPTION_VAL_13_UK },
            { "27", OPTION_VAL_27_UK },
            { "10", OPTION_VAL_10_UK },
            { "19", OPTION_VAL_19_UK },
            { "30", OPTION_VAL_30_UK },
            { "28", OPTION_VAL_28_UK },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_UK,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_UK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_UK,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_UK,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_UK },
            { "512", OPTION_VAL_512_UK },
            { "1024", OPTION_VAL_1024_UK },
            { "2048", OPTION_VAL_2048_UK },
            { "3072", OPTION_VAL_3072_UK },
            { "4096", OPTION_VAL_4096_UK },
            { "6144", OPTION_VAL_6144_UK },
            { "8192", OPTION_VAL_8192_UK },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_UK,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_UK,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_UK },
            { "circle", OPTION_VAL_CIRCLE_UK },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_UK,
        NULL,
        SHADPS4_NETWORK_INFO_0_UK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_UK,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_UK,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_UK },
            { "install", OPTION_VAL_INSTALL_UK },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_UK,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_UK,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_UK,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_UK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_UK,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_UK,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_UK },
            { "320x180",   OPTION_VAL_320X180_UK },
            { "480x270",   OPTION_VAL_480X270_UK },
            { "640x360",   OPTION_VAL_640X360_UK },
            { "800x450",   OPTION_VAL_800X450_UK },
            { "960x540",   OPTION_VAL_960X540_UK },
            { "1280x720",  OPTION_VAL_1280X720_UK },
            { "1920x1080", OPTION_VAL_1920X1080_UK },
            { "2560x1440", OPTION_VAL_2560X1440_UK },
            { "3840x2160", OPTION_VAL_3840X2160_UK },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_UK,
        NULL,
        SHADPS4_FSR_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_UK,
        NULL,
        SHADPS4_RCAS_INFO_0_UK,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_UK,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_UK,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_UK },
            { "125", OPTION_VAL_125_UK },
            { "250", OPTION_VAL_250_UK },
            { "375", OPTION_VAL_375_UK },
            { "500", OPTION_VAL_500_UK },
            { "750", OPTION_VAL_750_UK },
            { "1000", OPTION_VAL_1000_UK },
            { "1500", OPTION_VAL_1500_UK },
            { "2000", OPTION_VAL_2000_UK },
            { "3000", OPTION_VAL_3000_UK },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_UK,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_UK,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_UK },
            { "60",  OPTION_VAL_60_UK },
            { "90",  OPTION_VAL_90_UK },
            { "120", OPTION_VAL_120_UK },
            { "144", OPTION_VAL_144_UK },
            { "240", OPTION_VAL_240_UK },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_UK,
        NULL,
        SHADPS4_READBACKS_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_UK },
            { "precise",  OPTION_VAL_PRECISE_UK },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_UK,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_UK,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_UK,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_UK,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_UK,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_UK,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_UK,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_UK,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_UK,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_UK,
        NULL,
        SHADPS4_VOLUME_INFO_0_UK,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_UK },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_UK },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_UK },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_UK },
            { "40",  OPTION_VAL_40_UK },
            { "50",  OPTION_VAL_50_UK },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_UK },
            { "70",  OPTION_VAL_70_UK },
            { "80",  OPTION_VAL_80_UK },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_UK },
            { "100", OPTION_VAL_100_UK },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_UK },
            { "150", OPTION_VAL_150_UK },
            { "200", OPTION_VAL_200_UK },
            { "300", OPTION_VAL_300_UK },
            { "400", OPTION_VAL_400_UK },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_UK },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_UK,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_UK,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_UK,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_UK,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_UK },
            { "right", OPTION_VAL_RIGHT_UK },
            { "top", OPTION_VAL_TOP_UK },
            { "bottom", OPTION_VAL_BOTTOM_UK },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_UK,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_UK,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_UK },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_UK },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_UK },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_UK },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_UK },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_UK },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_UK },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_UK },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_UK },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_UK },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_UK,
        NULL,
        SHADPS4_LOG_INFO_0_UK,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_UK,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_UK,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_UK,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_UK,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_uk = {
   option_cats_uk,
   option_defs_uk
};

/* RETRO_LANGUAGE_VAL */

#define CATEGORY_SYSTEM_LABEL_VAL "Sistema"
#define CATEGORY_SYSTEM_INFO_0_VAL NULL
#define CATEGORY_VIDEO_LABEL_VAL "Vídeo"
#define CATEGORY_VIDEO_INFO_0_VAL NULL
#define CATEGORY_AUDIO_LABEL_VAL "Àudio"
#define CATEGORY_AUDIO_INFO_0_VAL NULL
#define CATEGORY_TROPHIES_LABEL_VAL NULL
#define CATEGORY_TROPHIES_INFO_0_VAL NULL
#define CATEGORY_LOGGING_LABEL_VAL "Registres"
#define CATEGORY_LOGGING_INFO_0_VAL NULL
#define SHADPS4_NEO_MODE_LABEL_VAL NULL
#define SHADPS4_NEO_MODE_INFO_0_VAL NULL
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_VAL NULL
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_VAL NULL
#define OPTION_VAL_1_VAL NULL
#define OPTION_VAL_18_VAL NULL
#define OPTION_VAL_21_VAL NULL
#define OPTION_VAL_23_VAL NULL
#define OPTION_VAL_14_VAL NULL
#define OPTION_VAL_6_VAL NULL
#define OPTION_VAL_12_VAL NULL
#define OPTION_VAL_22_VAL NULL
#define OPTION_VAL_2_VAL NULL
#define OPTION_VAL_4_VAL NULL
#define OPTION_VAL_25_VAL NULL
#define OPTION_VAL_24_VAL NULL
#define OPTION_VAL_29_VAL NULL
#define OPTION_VAL_5_VAL NULL
#define OPTION_VAL_0_VAL NULL
#define OPTION_VAL_9_VAL NULL
#define OPTION_VAL_15_VAL NULL
#define OPTION_VAL_16_VAL NULL
#define OPTION_VAL_17_VAL NULL
#define OPTION_VAL_7_VAL NULL
#define OPTION_VAL_26_VAL NULL
#define OPTION_VAL_8_VAL NULL
#define OPTION_VAL_11_VAL NULL
#define OPTION_VAL_20_VAL NULL
#define OPTION_VAL_3_VAL NULL
#define OPTION_VAL_13_VAL NULL
#define OPTION_VAL_27_VAL NULL
#define OPTION_VAL_10_VAL NULL
#define OPTION_VAL_19_VAL NULL
#define OPTION_VAL_30_VAL NULL
#define OPTION_VAL_28_VAL NULL
#define SHADPS4_DEV_KIT_LABEL_VAL NULL
#define SHADPS4_DEV_KIT_INFO_0_VAL NULL
#define SHADPS4_EXTRA_MEMORY_LABEL_VAL NULL
#define SHADPS4_EXTRA_MEMORY_INFO_0_VAL NULL
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_VAL "Cap"
#define OPTION_VAL_512_VAL NULL
#define OPTION_VAL_1024_VAL NULL
#define OPTION_VAL_2048_VAL NULL
#define OPTION_VAL_3072_VAL NULL
#define OPTION_VAL_4096_VAL NULL
#define OPTION_VAL_6144_VAL NULL
#define OPTION_VAL_8192_VAL NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_VAL NULL
#define SHADPS4_CONFIRM_BUTTON_INFO_0_VAL NULL
#define OPTION_VAL_CROSS_VAL NULL
#define OPTION_VAL_CIRCLE_VAL NULL
#define SHADPS4_NETWORK_LABEL_VAL NULL
#define SHADPS4_NETWORK_INFO_0_VAL NULL
#define SHADPS4_PKG_CONTENT_LABEL_VAL NULL
#define SHADPS4_PKG_CONTENT_INFO_0_VAL NULL
#define OPTION_VAL_RUN_VAL NULL
#define OPTION_VAL_INSTALL_VAL NULL
#define SHADPS4_CONTROLLERS_LABEL_VAL NULL
#define SHADPS4_CONTROLLERS_INFO_0_VAL NULL
#define SHADPS4_SHOW_SPLASH_LABEL_VAL NULL
#define SHADPS4_SHOW_SPLASH_INFO_0_VAL NULL
#define SHADPS4_GAME_RESOLUTION_LABEL_VAL NULL
#define SHADPS4_GAME_RESOLUTION_INFO_0_VAL NULL
#define OPTION_VAL_DEFAULT_VAL NULL
#define OPTION_VAL_320X180_VAL NULL
#define OPTION_VAL_480X270_VAL NULL
#define OPTION_VAL_640X360_VAL NULL
#define OPTION_VAL_800X450_VAL NULL
#define OPTION_VAL_960X540_VAL NULL
#define OPTION_VAL_1280X720_VAL NULL
#define OPTION_VAL_1920X1080_VAL NULL
#define OPTION_VAL_2560X1440_VAL NULL
#define OPTION_VAL_3840X2160_VAL NULL
#define SHADPS4_FSR_LABEL_VAL NULL
#define SHADPS4_FSR_INFO_0_VAL NULL
#define SHADPS4_RCAS_LABEL_VAL NULL
#define SHADPS4_RCAS_INFO_0_VAL NULL
#define SHADPS4_RCAS_ATTENUATION_LABEL_VAL NULL
#define SHADPS4_RCAS_ATTENUATION_INFO_0_VAL NULL
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_VAL NULL
#define OPTION_VAL_125_VAL "0,125"
#define OPTION_VAL_250_VAL "0,250"
#define OPTION_VAL_375_VAL "0,375"
#define OPTION_VAL_500_VAL "0,500"
#define OPTION_VAL_750_VAL "0,750"
#define OPTION_VAL_1000_VAL "1,000"
#define OPTION_VAL_1500_VAL NULL
#define OPTION_VAL_2000_VAL NULL
#define OPTION_VAL_3000_VAL NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_VAL NULL
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_VAL NULL
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_VAL NULL
#define OPTION_VAL_60_VAL NULL
#define OPTION_VAL_90_VAL NULL
#define OPTION_VAL_120_VAL NULL
#define OPTION_VAL_144_VAL NULL
#define OPTION_VAL_240_VAL NULL
#define SHADPS4_READBACKS_LABEL_VAL NULL
#define SHADPS4_READBACKS_INFO_0_VAL NULL
#define OPTION_VAL_RELAXED_VAL NULL
#define OPTION_VAL_PRECISE_VAL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_VAL NULL
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_VAL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_VAL NULL
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_VAL NULL
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_VAL NULL
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_VAL NULL
#define SHADPS4_EXACT_FLAGS_LABEL_VAL NULL
#define SHADPS4_EXACT_FLAGS_INFO_0_VAL NULL
#define SHADPS4_GPU_FRAMES_LABEL_VAL NULL
#define SHADPS4_GPU_FRAMES_INFO_0_VAL NULL
#define SHADPS4_SHADER_CACHE_LABEL_VAL NULL
#define SHADPS4_SHADER_CACHE_INFO_0_VAL NULL
#define SHADPS4_SHOW_FPS_LABEL_VAL NULL
#define SHADPS4_SHOW_FPS_INFO_0_VAL NULL
#define SHADPS4_VOLUME_LABEL_VAL NULL
#define SHADPS4_VOLUME_INFO_0_VAL NULL
#define OPTION_VAL_0_SHADPS4_VOLUME_VAL NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_VAL NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_VAL NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_VAL NULL
#define OPTION_VAL_40_VAL NULL
#define OPTION_VAL_50_VAL NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_VAL NULL
#define OPTION_VAL_70_VAL NULL
#define OPTION_VAL_80_VAL NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_VAL NULL
#define OPTION_VAL_100_VAL NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_VAL NULL
#define OPTION_VAL_150_VAL NULL
#define OPTION_VAL_200_VAL NULL
#define OPTION_VAL_300_VAL NULL
#define OPTION_VAL_400_VAL NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_VAL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_VAL NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_VAL NULL
#define SHADPS4_TROPHY_POSITION_LABEL_VAL NULL
#define SHADPS4_TROPHY_POSITION_INFO_0_VAL NULL
#define OPTION_VAL_LEFT_VAL NULL
#define OPTION_VAL_RIGHT_VAL NULL
#define OPTION_VAL_TOP_VAL NULL
#define OPTION_VAL_BOTTOM_VAL NULL
#define SHADPS4_TROPHY_DURATION_LABEL_VAL NULL
#define SHADPS4_TROPHY_DURATION_INFO_0_VAL NULL
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_VAL NULL
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_VAL NULL
#define SHADPS4_LOG_INFO_0_VAL NULL
#define SHADPS4_LOG_SEPARATE_LABEL_VAL NULL
#define SHADPS4_LOG_SEPARATE_INFO_0_VAL NULL
#define SHADPS4_LOG_SYNC_LABEL_VAL NULL
#define SHADPS4_LOG_SYNC_INFO_0_VAL NULL

struct retro_core_option_v2_category option_cats_val[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_VAL,
        CATEGORY_SYSTEM_INFO_0_VAL
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_VAL,
        CATEGORY_VIDEO_INFO_0_VAL
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_VAL,
        CATEGORY_AUDIO_INFO_0_VAL
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_VAL,
        CATEGORY_TROPHIES_INFO_0_VAL
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_VAL,
        CATEGORY_LOGGING_INFO_0_VAL
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_val[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_VAL,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_VAL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_VAL,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_VAL,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_VAL },
            { "18", OPTION_VAL_18_VAL },
            { "21", OPTION_VAL_21_VAL },
            { "23", OPTION_VAL_23_VAL },
            { "14", OPTION_VAL_14_VAL },
            { "6", OPTION_VAL_6_VAL },
            { "12", OPTION_VAL_12_VAL },
            { "22", OPTION_VAL_22_VAL },
            { "2", OPTION_VAL_2_VAL },
            { "4", OPTION_VAL_4_VAL },
            { "25", OPTION_VAL_25_VAL },
            { "24", OPTION_VAL_24_VAL },
            { "29", OPTION_VAL_29_VAL },
            { "5", OPTION_VAL_5_VAL },
            { "0", OPTION_VAL_0_VAL },
            { "9", OPTION_VAL_9_VAL },
            { "15", OPTION_VAL_15_VAL },
            { "16", OPTION_VAL_16_VAL },
            { "17", OPTION_VAL_17_VAL },
            { "7", OPTION_VAL_7_VAL },
            { "26", OPTION_VAL_26_VAL },
            { "8", OPTION_VAL_8_VAL },
            { "11", OPTION_VAL_11_VAL },
            { "20", OPTION_VAL_20_VAL },
            { "3", OPTION_VAL_3_VAL },
            { "13", OPTION_VAL_13_VAL },
            { "27", OPTION_VAL_27_VAL },
            { "10", OPTION_VAL_10_VAL },
            { "19", OPTION_VAL_19_VAL },
            { "30", OPTION_VAL_30_VAL },
            { "28", OPTION_VAL_28_VAL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_VAL,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_VAL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_VAL,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_VAL,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_VAL },
            { "512", OPTION_VAL_512_VAL },
            { "1024", OPTION_VAL_1024_VAL },
            { "2048", OPTION_VAL_2048_VAL },
            { "3072", OPTION_VAL_3072_VAL },
            { "4096", OPTION_VAL_4096_VAL },
            { "6144", OPTION_VAL_6144_VAL },
            { "8192", OPTION_VAL_8192_VAL },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_VAL,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_VAL,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_VAL },
            { "circle", OPTION_VAL_CIRCLE_VAL },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_VAL,
        NULL,
        SHADPS4_NETWORK_INFO_0_VAL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_VAL,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_VAL,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_VAL },
            { "install", OPTION_VAL_INSTALL_VAL },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_VAL,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_VAL,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_VAL,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_VAL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_VAL,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_VAL,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_VAL },
            { "320x180",   OPTION_VAL_320X180_VAL },
            { "480x270",   OPTION_VAL_480X270_VAL },
            { "640x360",   OPTION_VAL_640X360_VAL },
            { "800x450",   OPTION_VAL_800X450_VAL },
            { "960x540",   OPTION_VAL_960X540_VAL },
            { "1280x720",  OPTION_VAL_1280X720_VAL },
            { "1920x1080", OPTION_VAL_1920X1080_VAL },
            { "2560x1440", OPTION_VAL_2560X1440_VAL },
            { "3840x2160", OPTION_VAL_3840X2160_VAL },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_VAL,
        NULL,
        SHADPS4_FSR_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_VAL,
        NULL,
        SHADPS4_RCAS_INFO_0_VAL,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_VAL,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_VAL,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_VAL },
            { "125", OPTION_VAL_125_VAL },
            { "250", OPTION_VAL_250_VAL },
            { "375", OPTION_VAL_375_VAL },
            { "500", OPTION_VAL_500_VAL },
            { "750", OPTION_VAL_750_VAL },
            { "1000", OPTION_VAL_1000_VAL },
            { "1500", OPTION_VAL_1500_VAL },
            { "2000", OPTION_VAL_2000_VAL },
            { "3000", OPTION_VAL_3000_VAL },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_VAL,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_VAL,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_VAL },
            { "60",  OPTION_VAL_60_VAL },
            { "90",  OPTION_VAL_90_VAL },
            { "120", OPTION_VAL_120_VAL },
            { "144", OPTION_VAL_144_VAL },
            { "240", OPTION_VAL_240_VAL },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_VAL,
        NULL,
        SHADPS4_READBACKS_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_VAL },
            { "precise",  OPTION_VAL_PRECISE_VAL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_VAL,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_VAL,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_VAL,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_VAL,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_VAL,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_VAL,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_VAL,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_VAL,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_VAL,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_VAL,
        NULL,
        SHADPS4_VOLUME_INFO_0_VAL,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_VAL },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_VAL },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_VAL },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_VAL },
            { "40",  OPTION_VAL_40_VAL },
            { "50",  OPTION_VAL_50_VAL },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_VAL },
            { "70",  OPTION_VAL_70_VAL },
            { "80",  OPTION_VAL_80_VAL },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_VAL },
            { "100", OPTION_VAL_100_VAL },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_VAL },
            { "150", OPTION_VAL_150_VAL },
            { "200", OPTION_VAL_200_VAL },
            { "300", OPTION_VAL_300_VAL },
            { "400", OPTION_VAL_400_VAL },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_VAL },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_VAL,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_VAL,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_VAL,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_VAL,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_VAL },
            { "right", OPTION_VAL_RIGHT_VAL },
            { "top", OPTION_VAL_TOP_VAL },
            { "bottom", OPTION_VAL_BOTTOM_VAL },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_VAL,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_VAL,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_VAL },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_VAL },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_VAL },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_VAL },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_VAL },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_VAL },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_VAL },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_VAL },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_VAL },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_VAL },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_VAL,
        NULL,
        SHADPS4_LOG_INFO_0_VAL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_VAL,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_VAL,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_VAL,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_VAL,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_val = {
   option_cats_val,
   option_defs_val
};

/* RETRO_LANGUAGE_VN */

#define CATEGORY_SYSTEM_LABEL_VN "Hệ thống"
#define CATEGORY_SYSTEM_INFO_0_VN "Thiết lập của máy chơi game được mô phỏng."
#define CATEGORY_VIDEO_LABEL_VN NULL
#define CATEGORY_VIDEO_INFO_0_VN "Thiết lập hình ảnh: kích thước, nâng cấp độ phân giải và thời gian khung hình."
#define CATEGORY_AUDIO_LABEL_VN "Âm thanh"
#define CATEGORY_AUDIO_INFO_0_VN "Thiết lập âm thanh."
#define CATEGORY_TROPHIES_LABEL_VN "Danh hiệu"
#define CATEGORY_TROPHIES_INFO_0_VN "Thiết lập thông báo danh hiệu."
#define CATEGORY_LOGGING_LABEL_VN "Ghi nhật ký"
#define CATEGORY_LOGGING_INFO_0_VN "Thiết lập nhật ký của trình giả lập."
#define SHADPS4_NEO_MODE_LABEL_VN "Chế độ PS4 Pro"
#define SHADPS4_NEO_MODE_INFO_0_VN "Chạy trò chơi như trên máy PS4 Pro. Những trò chơi hỗ trợ chế độ Pro có thể hiển thị ở độ phân giải hoặc tốc độ khung hình cao hơn; một số trò chơi có thể hoạt động kém ổn định hơn khi bật chế độ này."
#define SHADPS4_CONSOLE_LANGUAGE_LABEL_VN "Ngôn ngữ máy chơi game"
#define SHADPS4_CONSOLE_LANGUAGE_INFO_0_VN "Ngôn ngữ hệ thống mà máy chơi game cung cấp cho trò chơi. Những trò chơi hỗ trợ ngôn ngữ này sẽ sử dụng nó cho văn bản và giọng nói."
#define OPTION_VAL_1_VN "Tiếng Anh (Hoa Kỳ)"
#define OPTION_VAL_18_VN "Tiếng Anh (Vương quốc Anh)"
#define OPTION_VAL_21_VN "Tiếng Ả Rập"
#define OPTION_VAL_23_VN "Tiếng Séc"
#define OPTION_VAL_14_VN "Tiếng Đan Mạch"
#define OPTION_VAL_6_VN "Tiếng Hà Lan"
#define OPTION_VAL_12_VN "Tiếng Phần Lan"
#define OPTION_VAL_22_VN "Tiếng Pháp (Canada)"
#define OPTION_VAL_2_VN "Tiếng Pháp (Pháp)"
#define OPTION_VAL_4_VN "Tiếng Đức"
#define OPTION_VAL_25_VN "Tiếng Hy Lạp"
#define OPTION_VAL_24_VN "Tiếng Hungary"
#define OPTION_VAL_29_VN "Tiếng Indonesia"
#define OPTION_VAL_5_VN "Tiếng Ý"
#define OPTION_VAL_0_VN "Tiếng Nhật"
#define OPTION_VAL_9_VN "Tiếng Hàn"
#define OPTION_VAL_15_VN "Tiếng Na Uy (Bokmål)"
#define OPTION_VAL_16_VN "Tiếng Ba Lan"
#define OPTION_VAL_17_VN "Tiếng Bồ Đào Nha (Brasil)"
#define OPTION_VAL_7_VN "Tiếng Bồ Đào Nha (Bồ Đào Nha)"
#define OPTION_VAL_26_VN "Tiếng Romania"
#define OPTION_VAL_8_VN "Tiếng Nga"
#define OPTION_VAL_11_VN "Tiếng Trung giản thể"
#define OPTION_VAL_20_VN "Tiếng Tây Ban Nha (Mỹ Latinh)"
#define OPTION_VAL_3_VN "Tiếng Tây Ban Nha (Tây Ban Nha)"
#define OPTION_VAL_13_VN "Tiếng Thụy Điển"
#define OPTION_VAL_27_VN "Tiếng Thái"
#define OPTION_VAL_10_VN "Tiếng Trung phồn thể"
#define OPTION_VAL_19_VN "Tiếng Thổ Nhĩ Kỳ"
#define OPTION_VAL_30_VN "Tiếng Ukraina"
#define OPTION_VAL_28_VN "Tiếng Việt"
#define SHADPS4_DEV_KIT_LABEL_VN "Chế độ máy chơi game dành cho nhà phát triển"
#define SHADPS4_DEV_KIT_INFO_0_VN "Chạy trò chơi như trên bộ thiết bị phát triển, vốn có nhiều bộ nhớ hơn máy chơi game bán ra thị trường. Một số trò chơi và hầu hết công cụ gỡ lỗi dành cho phần mềm tự phát triển đều cần chế độ này."
#define SHADPS4_EXTRA_MEMORY_LABEL_VN "Bộ nhớ bổ sung"
#define SHADPS4_EXTRA_MEMORY_INFO_0_VN "Cung cấp cho trò chơi nhiều bộ nhớ hơn dung lượng mà máy chơi game thực tế có. Giúp các trò chơi bị thiếu bộ nhớ khi chạy giả lập hoạt động tốt hơn; nếu không gặp vấn đề này, hãy để ở mức không bổ sung."
#define OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_VN "Không"
#define OPTION_VAL_512_VN "512MB"
#define OPTION_VAL_1024_VN NULL
#define OPTION_VAL_2048_VN NULL
#define OPTION_VAL_3072_VN NULL
#define OPTION_VAL_4096_VN NULL
#define OPTION_VAL_6144_VN NULL
#define OPTION_VAL_8192_VN NULL
#define SHADPS4_CONFIRM_BUTTON_LABEL_VN "Nút xác nhận"
#define SHADPS4_CONFIRM_BUTTON_INFO_0_VN "Các hộp thoại hệ thống của trò chơi sử dụng nút nào để xác nhận. Nút X là cách bố trí của phương Tây, nút O là cách bố trí của Nhật Bản."
#define OPTION_VAL_CROSS_VN "Dấu cộng"
#define OPTION_VAL_CIRCLE_VN "Tròn"
#define SHADPS4_NETWORK_LABEL_VN "Đã kết nối mạng"
#define SHADPS4_NETWORK_INFO_0_VN "Thông báo cho trò chơi biết rằng máy chơi game đã kết nối mạng. Một số trò chơi cần kết nối mạng để khởi chạy, trong khi những trò chơi khác sẽ chờ các dịch vụ trực tuyến vốn không tồn tại."
#define SHADPS4_PKG_CONTENT_LABEL_VN "Nội dung gói cài đặt"
#define SHADPS4_PKG_CONTENT_INFO_0_VN "Cách chạy trò chơi được tải dưới dạng gói cài đặt. Chạy trực tiếp từ gói cài đặt sẽ đọc các tập tin ngay trong gói, không cần dung lượng ổ đĩa. Cài đặt sẽ giải nén trò chơi, bản cập nhật và nội dung bổ sung vào thư mục hệ thống trong lần đầu tiên, sau đó chạy trò chơi từ thư mục này. Cách này giúp đọc dữ liệu nhanh hơn trên ổ đĩa hoặc máy tính có tốc độ chậm, nhưng cần dung lượng bằng toàn bộ trò chơi."
#define OPTION_VAL_RUN_VN "Chạy trực tiếp từ gói cài đặt"
#define OPTION_VAL_INSTALL_VN "Cài đặt"
#define SHADPS4_CONTROLLERS_LABEL_VN "Tay cầm"
#define SHADPS4_CONTROLLERS_INFO_0_VN "Số lượng tay cầm được kết nối với máy chơi game, tương ứng với các cổng từ 1 đến 4 của giao diện chính. Mỗi tay cầm sẽ đăng nhập người dùng tương ứng với số thứ tự người chơi, giống như khi cắm tay cầm vào máy chơi game thực tế; một số trò chơi sẽ thay đổi cách khởi chạy khi có nhiều hơn một tay cầm được kết nối."
#define SHADPS4_SHOW_SPLASH_LABEL_VN "Hiển thị màn hình khởi động"
#define SHADPS4_SHOW_SPLASH_INFO_0_VN "Hiển thị hình ảnh khởi động của trò chơi trong khi trò chơi bắt đầu chạy."
#define SHADPS4_GAME_RESOLUTION_LABEL_VN "Độ phân giải"
#define SHADPS4_GAME_RESOLUTION_INFO_0_VN "Kích thước hình ảnh và độ phân giải kết xuất của trò chơi. Mặc định: trò chơi kết xuất ở độ phân giải gốc và hình ảnh có cùng kích thước đó. Nếu chọn độ phân giải thấp hơn độ phân giải gốc của trò chơi, trò chơi sẽ kết xuất ở kích thước đã chọn, giúp giảm đáng kể tải xử lý trên bộ xử lý đồ họa chậm; tuy nhiên, các hiệu ứng yêu cầu kích thước đầy đủ có thể hiển thị không chính xác. Nếu chọn độ phân giải cao hơn, trò chơi vẫn kết xuất ở độ phân giải gốc rồi phóng to hình ảnh. Cần khởi động lại để áp dụng."
#define OPTION_VAL_DEFAULT_VN "Mặc định (độ phân giải của trò chơi)"
#define OPTION_VAL_320X180_VN NULL
#define OPTION_VAL_480X270_VN NULL
#define OPTION_VAL_640X360_VN NULL
#define OPTION_VAL_800X450_VN NULL
#define OPTION_VAL_960X540_VN NULL
#define OPTION_VAL_1280X720_VN NULL
#define OPTION_VAL_1920X1080_VN NULL
#define OPTION_VAL_2560X1440_VN NULL
#define OPTION_VAL_3840X2160_VN NULL
#define SHADPS4_FSR_LABEL_VN "Nâng cấp độ phân giải FSR"
#define SHADPS4_FSR_INFO_0_VN "Sử dụng công nghệ FidelityFX Super Resolution của AMD để nâng cấp hình ảnh trò chơi lên độ phân giải đầu ra thay vì dùng phương pháp lọc hình ảnh thông thường."
#define SHADPS4_RCAS_LABEL_VN "Tăng độ sắc nét FSR"
#define SHADPS4_RCAS_INFO_0_VN "Tăng độ sắc nét của hình ảnh sau khi nâng cấp bằng FSR. Không có tác dụng khi tính năng nâng cấp độ phân giải FSR bị tắt."
#define SHADPS4_RCAS_ATTENUATION_LABEL_VN "Mức độ tăng độ sắc nét FSR"
#define SHADPS4_RCAS_ATTENUATION_INFO_0_VN "Điều chỉnh mức độ hạn chế hiệu ứng tăng độ sắc nét FSR: giá trị càng thấp thì hình ảnh càng sắc nét. Không có tác dụng khi tính năng tăng độ sắc nét FSR bị tắt."
#define OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_VN NULL
#define OPTION_VAL_125_VN NULL
#define OPTION_VAL_250_VN NULL
#define OPTION_VAL_375_VN NULL
#define OPTION_VAL_500_VN NULL
#define OPTION_VAL_750_VN NULL
#define OPTION_VAL_1000_VN NULL
#define OPTION_VAL_1500_VN NULL
#define OPTION_VAL_2000_VN NULL
#define OPTION_VAL_3000_VN NULL
#define SHADPS4_VBLANK_FREQUENCY_LABEL_VN "Tần số VBlank"
#define SHADPS4_VBLANK_FREQUENCY_INFO_0_VN "Tần số quét của máy chơi game được giả lập. 60 Hz là tần số thực tế. Giá trị cao hơn có thể khiến một số trò chơi chạy nhanh hơn hoặc đạt tốc độ khung hình cao hơn, nhưng cũng có thể khiến những trò chơi khác hoạt động không chính xác."
#define OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_VN NULL
#define OPTION_VAL_60_VN NULL
#define OPTION_VAL_90_VN NULL
#define OPTION_VAL_120_VN NULL
#define OPTION_VAL_144_VN NULL
#define OPTION_VAL_240_VN NULL
#define SHADPS4_READBACKS_LABEL_VN "Đọc ngược dữ liệu từ bộ xử lý đồ họa"
#define SHADPS4_READBACKS_INFO_0_VN "Sao chép dữ liệu hình ảnh do bộ xử lý đồ họa tạo ra trở lại bộ nhớ của trò chơi. Một số trò chơi cần tính năng này để hiển thị đồ họa chính xác, nhưng nó làm giảm tốc độ xử lý. Chế độ chính xác chậm hơn nhưng cho kết quả chính xác hơn chế độ linh hoạt."
#define OPTION_VAL_RELAXED_VN "Thư giãn"
#define OPTION_VAL_PRECISE_VN "Chính xác"
#define SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_VN "Truy cập bộ nhớ trực tiếp"
#define SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_VN "Cho phép các chương trình tạo hiệu ứng hình ảnh đọc trực tiếp bộ nhớ của trò chơi. Có thể khắc phục lỗi đồ họa trong một số trò chơi nhưng cũng có thể khiến những trò chơi khác bị treo."
#define SHADPS4_READBACK_LINEAR_IMAGES_LABEL_VN "Đọc ngược hình ảnh dạng tuyến tính"
#define SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_VN "Sao chép hình ảnh do bộ xử lý đồ họa tạo ra trở lại bộ nhớ của trò chơi khi trò chơi đọc những hình ảnh đó. Giúp khắc phục lỗi đồ họa trong một số trò chơi nhưng làm giảm tốc độ xử lý."
#define SHADPS4_COPY_GPU_BUFFERS_LABEL_VN "Sao chép bộ đệm của bộ xử lý đồ họa"
#define SHADPS4_COPY_GPU_BUFFERS_INFO_0_VN "Sao chép các bộ đệm lệnh của trò chơi khi chúng được gửi đi, nhờ đó trò chơi không thể ghi đè khung hình tiếp theo lên khung hình mà trình giả lập chưa kết xuất xong. Nếu tắt tính năng này, một số trò chơi có thể bị dừng do thứ tự chuyển đổi khung hình không chính xác. Làm giảm nhẹ tốc độ xử lý."
#define SHADPS4_EXACT_FLAGS_LABEL_VN "Cờ trạng thái bộ xử lý chính xác"
#define SHADPS4_EXACT_FLAGS_INFO_0_VN "Trên thiết bị sử dụng bộ xử lý ARM, mã lệnh x86-64 của trình giả lập được chuyển đổi trong khi chạy. Khi bật tùy chọn này, quá trình chuyển đổi sẽ tính toán chính xác các cờ trạng thái của bộ xử lý, điều mà một số trò chơi cần đến: nếu tắt, âm nhạc trong Sonic Mania sẽ không phát ra âm thanh. Tắt tùy chọn này giúp tăng tốc độ xử lý. Thay đổi có hiệu lực khi trò chơi khởi chạy."
#define SHADPS4_GPU_FRAMES_LABEL_VN "Đồng bộ khung hình GPU"
#define SHADPS4_GPU_FRAMES_INFO_0_VN "Hiển thị trực tiếp các khung hình hoàn chỉnh từ bộ xử lý đồ họa thay vì sao chép từng khung hình qua bộ nhớ hệ thống, giúp giảm chi phí xử lý ở độ phân giải đầu ra cao. Yêu cầu Driver video Vulkan của giao diện chính. Nếu không thể thực hiện, hình ảnh sẽ giữ nguyên màu đen và một thông báo sẽ cho biết điều đó."
#define SHADPS4_SHADER_CACHE_LABEL_VN "Bộ nhớ đệm bộ tạo bóng"
#define SHADPS4_SHADER_CACHE_INFO_0_VN "Lưu các quy trình xử lý bộ tạo bóng đã biên dịch vào ổ đĩa, giúp giảm tình trạng giật, khựng trong trò chơi ở lần khởi chạy tiếp theo."
#define SHADPS4_SHOW_FPS_LABEL_VN "Hiển thị bộ đếm tốc độ khung hình"
#define SHADPS4_SHOW_FPS_INFO_0_VN "Hiển thị bộ đếm tốc độ khung hình của trình giả lập trực tiếp trên hình ảnh."
#define SHADPS4_VOLUME_LABEL_VN "Âm lượng"
#define SHADPS4_VOLUME_INFO_0_VN "Âm lượng âm thanh của trò chơi trước khi đi qua mức âm lượng riêng của giao diện chính. Khi vượt quá 100%, âm thanh sẽ được khuếch đại và có thể bị méo tiếng."
#define OPTION_VAL_0_SHADPS4_VOLUME_VN NULL
#define OPTION_VAL_10_SHADPS4_VOLUME_VN NULL
#define OPTION_VAL_20_SHADPS4_VOLUME_VN NULL
#define OPTION_VAL_30_SHADPS4_VOLUME_VN NULL
#define OPTION_VAL_40_VN NULL
#define OPTION_VAL_50_VN NULL
#define OPTION_VAL_60_SHADPS4_VOLUME_VN NULL
#define OPTION_VAL_70_VN NULL
#define OPTION_VAL_80_VN NULL
#define OPTION_VAL_90_SHADPS4_VOLUME_VN NULL
#define OPTION_VAL_100_VN NULL
#define OPTION_VAL_125_SHADPS4_VOLUME_VN NULL
#define OPTION_VAL_150_VN NULL
#define OPTION_VAL_200_VN NULL
#define OPTION_VAL_300_VN NULL
#define OPTION_VAL_400_VN NULL
#define OPTION_VAL_500_SHADPS4_VOLUME_VN NULL
#define SHADPS4_TROPHY_NOTIFICATIONS_LABEL_VN "Thông báo danh hiệu"
#define SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_VN "Hiển thị thông báo trên hình ảnh khi đạt được danh hiệu."
#define SHADPS4_TROPHY_POSITION_LABEL_VN "Vị trí thông báo danh hiệu"
#define SHADPS4_TROPHY_POSITION_INFO_0_VN "Vị trí bên cạnh hình ảnh nơi hiển thị thông báo danh hiệu."
#define OPTION_VAL_LEFT_VN "Trái"
#define OPTION_VAL_RIGHT_VN "Phải"
#define OPTION_VAL_TOP_VN "Trên cùng"
#define OPTION_VAL_BOTTOM_VN "Dưới cùng"
#define SHADPS4_TROPHY_DURATION_LABEL_VN "Thời lượng thông báo danh hiệu"
#define SHADPS4_TROPHY_DURATION_INFO_0_VN "Khoảng thời gian thông báo danh hiệu được hiển thị trên hình ảnh."
#define OPTION_VAL_1_SHADPS4_TROPHY_DURATION_VN "1 giây"
#define OPTION_VAL_2_SHADPS4_TROPHY_DURATION_VN "2 giây"
#define OPTION_VAL_3_SHADPS4_TROPHY_DURATION_VN "3 giây"
#define OPTION_VAL_4_SHADPS4_TROPHY_DURATION_VN "4 giây"
#define OPTION_VAL_5_SHADPS4_TROPHY_DURATION_VN "5 giây"
#define OPTION_VAL_6_SHADPS4_TROPHY_DURATION_VN "6 giây"
#define OPTION_VAL_7_SHADPS4_TROPHY_DURATION_VN "7 giây"
#define OPTION_VAL_8_SHADPS4_TROPHY_DURATION_VN "8 giây"
#define OPTION_VAL_9_SHADPS4_TROPHY_DURATION_VN "9 giây"
#define OPTION_VAL_10_SHADPS4_TROPHY_DURATION_VN "10 giây"
#define SHADPS4_LOG_INFO_0_VN "Ghi nhật ký của trình giả lập vào thư mục system/shadPS4/log/. Tắt tùy chọn này có thể giúp tăng tốc độ đôi chút; cần có nhật ký để báo cáo sự cố."
#define SHADPS4_LOG_SEPARATE_LABEL_VN "Các tập tin nhật ký riêng biệt"
#define SHADPS4_LOG_SEPARATE_INFO_0_VN "Ghi nhật ký của từng trò chơi vào một tập tin riêng, được đặt tên theo mã định danh của trò chơi, thay vì ghi chung vào tập tin shadps4.log."
#define SHADPS4_LOG_SYNC_LABEL_VN "Đồng bộ nhật ký"
#define SHADPS4_LOG_SYNC_INFO_0_VN "Ghi ngay từng dòng nhật ký để không bị mất dữ liệu khi xảy ra sự cố khiến trình giả lập bị đóng đột ngột. Khi tắt tùy chọn này, nhật ký được ghi ở chế độ nền, giúp hoạt động nhanh hơn."

struct retro_core_option_v2_category option_cats_vn[] = {
    {
        "system",
        CATEGORY_SYSTEM_LABEL_VN,
        CATEGORY_SYSTEM_INFO_0_VN
    },
    {
        "video",
        CATEGORY_VIDEO_LABEL_VN,
        CATEGORY_VIDEO_INFO_0_VN
    },
    {
        "audio",
        CATEGORY_AUDIO_LABEL_VN,
        CATEGORY_AUDIO_INFO_0_VN
    },
    {
        "trophies",
        CATEGORY_TROPHIES_LABEL_VN,
        CATEGORY_TROPHIES_INFO_0_VN
    },
    {
        "logging",
        CATEGORY_LOGGING_LABEL_VN,
        CATEGORY_LOGGING_INFO_0_VN
    },
    { NULL, NULL, NULL },
};
struct retro_core_option_v2_definition option_defs_vn[] = {
    {
        "shadps4_neo_mode",
        SHADPS4_NEO_MODE_LABEL_VN,
        NULL,
        SHADPS4_NEO_MODE_INFO_0_VN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_console_language",
        SHADPS4_CONSOLE_LANGUAGE_LABEL_VN,
        NULL,
        SHADPS4_CONSOLE_LANGUAGE_INFO_0_VN,
        NULL,
        "system",
        {
            { "1", OPTION_VAL_1_VN },
            { "18", OPTION_VAL_18_VN },
            { "21", OPTION_VAL_21_VN },
            { "23", OPTION_VAL_23_VN },
            { "14", OPTION_VAL_14_VN },
            { "6", OPTION_VAL_6_VN },
            { "12", OPTION_VAL_12_VN },
            { "22", OPTION_VAL_22_VN },
            { "2", OPTION_VAL_2_VN },
            { "4", OPTION_VAL_4_VN },
            { "25", OPTION_VAL_25_VN },
            { "24", OPTION_VAL_24_VN },
            { "29", OPTION_VAL_29_VN },
            { "5", OPTION_VAL_5_VN },
            { "0", OPTION_VAL_0_VN },
            { "9", OPTION_VAL_9_VN },
            { "15", OPTION_VAL_15_VN },
            { "16", OPTION_VAL_16_VN },
            { "17", OPTION_VAL_17_VN },
            { "7", OPTION_VAL_7_VN },
            { "26", OPTION_VAL_26_VN },
            { "8", OPTION_VAL_8_VN },
            { "11", OPTION_VAL_11_VN },
            { "20", OPTION_VAL_20_VN },
            { "3", OPTION_VAL_3_VN },
            { "13", OPTION_VAL_13_VN },
            { "27", OPTION_VAL_27_VN },
            { "10", OPTION_VAL_10_VN },
            { "19", OPTION_VAL_19_VN },
            { "30", OPTION_VAL_30_VN },
            { "28", OPTION_VAL_28_VN },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_dev_kit",
        SHADPS4_DEV_KIT_LABEL_VN,
        NULL,
        SHADPS4_DEV_KIT_INFO_0_VN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_extra_memory",
        SHADPS4_EXTRA_MEMORY_LABEL_VN,
        NULL,
        SHADPS4_EXTRA_MEMORY_INFO_0_VN,
        NULL,
        "system",
        {
            { "0", OPTION_VAL_0_SHADPS4_EXTRA_MEMORY_VN },
            { "512", OPTION_VAL_512_VN },
            { "1024", OPTION_VAL_1024_VN },
            { "2048", OPTION_VAL_2048_VN },
            { "3072", OPTION_VAL_3072_VN },
            { "4096", OPTION_VAL_4096_VN },
            { "6144", OPTION_VAL_6144_VN },
            { "8192", OPTION_VAL_8192_VN },
            { NULL, NULL },
        },
        "0"
    },
    {
        "shadps4_confirm_button",
        SHADPS4_CONFIRM_BUTTON_LABEL_VN,
        NULL,
        SHADPS4_CONFIRM_BUTTON_INFO_0_VN,
        NULL,
        "system",
        {
            { "cross",  OPTION_VAL_CROSS_VN },
            { "circle", OPTION_VAL_CIRCLE_VN },
            { NULL, NULL },
        },
        "cross"
    },
    {
        "shadps4_network",
        SHADPS4_NETWORK_LABEL_VN,
        NULL,
        SHADPS4_NETWORK_INFO_0_VN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_pkg_content",
        SHADPS4_PKG_CONTENT_LABEL_VN,
        NULL,
        SHADPS4_PKG_CONTENT_INFO_0_VN,
        NULL,
        "system",
        {
            { "run",     OPTION_VAL_RUN_VN },
            { "install", OPTION_VAL_INSTALL_VN },
            { NULL, NULL },
        },
        "run"
    },
    {
        "shadps4_controllers",
        SHADPS4_CONTROLLERS_LABEL_VN,
        NULL,
        SHADPS4_CONTROLLERS_INFO_0_VN,
        NULL,
        "system",
        {
            { "1", NULL },
            { "2", NULL },
            { "3", NULL },
            { "4", NULL },
            { NULL, NULL },
        },
        "1"
    },
    {
        "shadps4_show_splash",
        SHADPS4_SHOW_SPLASH_LABEL_VN,
        NULL,
        SHADPS4_SHOW_SPLASH_INFO_0_VN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_game_resolution",
        SHADPS4_GAME_RESOLUTION_LABEL_VN,
        NULL,
        SHADPS4_GAME_RESOLUTION_INFO_0_VN,
        NULL,
        "video",
        {
            { "default",   OPTION_VAL_DEFAULT_VN },
            { "320x180",   OPTION_VAL_320X180_VN },
            { "480x270",   OPTION_VAL_480X270_VN },
            { "640x360",   OPTION_VAL_640X360_VN },
            { "800x450",   OPTION_VAL_800X450_VN },
            { "960x540",   OPTION_VAL_960X540_VN },
            { "1280x720",  OPTION_VAL_1280X720_VN },
            { "1920x1080", OPTION_VAL_1920X1080_VN },
            { "2560x1440", OPTION_VAL_2560X1440_VN },
            { "3840x2160", OPTION_VAL_3840X2160_VN },
            { NULL, NULL },
        },
        "default"
    },
    {
        "shadps4_fsr",
        SHADPS4_FSR_LABEL_VN,
        NULL,
        SHADPS4_FSR_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_rcas",
        SHADPS4_RCAS_LABEL_VN,
        NULL,
        SHADPS4_RCAS_INFO_0_VN,
        NULL,
        "video",
        {
            { "enabled",  NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_rcas_attenuation",
        SHADPS4_RCAS_ATTENUATION_LABEL_VN,
        NULL,
        SHADPS4_RCAS_ATTENUATION_INFO_0_VN,
        NULL,
        "video",
        {
            { "0", OPTION_VAL_0_SHADPS4_RCAS_ATTENUATION_VN },
            { "125", OPTION_VAL_125_VN },
            { "250", OPTION_VAL_250_VN },
            { "375", OPTION_VAL_375_VN },
            { "500", OPTION_VAL_500_VN },
            { "750", OPTION_VAL_750_VN },
            { "1000", OPTION_VAL_1000_VN },
            { "1500", OPTION_VAL_1500_VN },
            { "2000", OPTION_VAL_2000_VN },
            { "3000", OPTION_VAL_3000_VN },
            { NULL, NULL },
        },
        "250"
    },
    {
        "shadps4_vblank_frequency",
        SHADPS4_VBLANK_FREQUENCY_LABEL_VN,
        NULL,
        SHADPS4_VBLANK_FREQUENCY_INFO_0_VN,
        NULL,
        "video",
        {
            { "30",  OPTION_VAL_30_SHADPS4_VBLANK_FREQUENCY_VN },
            { "60",  OPTION_VAL_60_VN },
            { "90",  OPTION_VAL_90_VN },
            { "120", OPTION_VAL_120_VN },
            { "144", OPTION_VAL_144_VN },
            { "240", OPTION_VAL_240_VN },
            { NULL, NULL },
        },
        "60"
    },
    {
        "shadps4_readbacks",
        SHADPS4_READBACKS_LABEL_VN,
        NULL,
        SHADPS4_READBACKS_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "relaxed",  OPTION_VAL_RELAXED_VN },
            { "precise",  OPTION_VAL_PRECISE_VN },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_direct_memory_access",
        SHADPS4_DIRECT_MEMORY_ACCESS_LABEL_VN,
        NULL,
        SHADPS4_DIRECT_MEMORY_ACCESS_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_readback_linear_images",
        SHADPS4_READBACK_LINEAR_IMAGES_LABEL_VN,
        NULL,
        SHADPS4_READBACK_LINEAR_IMAGES_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        // On by default, unlike the standalone's setting. The core's picture reaches the
        // frontend a frame or two after the game flipped it, so a game's command buffer
        // regularly waits in the GPU thread while the game already builds its next frame in
        // the same memory, and the flip that follows is for the wrong buffer ("Out of order
        // flip IRQ", Sonic Mania on entering Mania Mode).
        "shadps4_copy_gpu_buffers",
        SHADPS4_COPY_GPU_BUFFERS_LABEL_VN,
        NULL,
        SHADPS4_COPY_GPU_BUFFERS_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#if defined(__aarch64__) && !defined(SHADPS4_ENABLE_FEX_GUEST_CPU)
    {
        // On by default: without it Sonic Mania's music, which the game decodes itself, was
        // silent while its sound effects played. Only the ARM build translates the emulator.
        "shadps4_exact_flags",
        SHADPS4_EXACT_FLAGS_LABEL_VN,
        NULL,
        SHADPS4_EXACT_FLAGS_INFO_0_VN,
        NULL,
        "system",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
#endif
    {
        // Off by default: when it cannot be done there is no picture at all, as a frontend
        // that was asked for a Vulkan context takes no other kind of frame.
        "shadps4_gpu_frames",
        SHADPS4_GPU_FRAMES_LABEL_VN,
        NULL,
        SHADPS4_GPU_FRAMES_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_shader_cache",
        SHADPS4_SHADER_CACHE_LABEL_VN,
        NULL,
        SHADPS4_SHADER_CACHE_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_show_fps",
        SHADPS4_SHOW_FPS_LABEL_VN,
        NULL,
        SHADPS4_SHOW_FPS_INFO_0_VN,
        NULL,
        "video",
        {
            { "disabled", NULL },
            { "enabled",  NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_volume",
        SHADPS4_VOLUME_LABEL_VN,
        NULL,
        SHADPS4_VOLUME_INFO_0_VN,
        NULL,
        "audio",
        {
            { "0",   OPTION_VAL_0_SHADPS4_VOLUME_VN },
            { "10",  OPTION_VAL_10_SHADPS4_VOLUME_VN },
            { "20",  OPTION_VAL_20_SHADPS4_VOLUME_VN },
            { "30",  OPTION_VAL_30_SHADPS4_VOLUME_VN },
            { "40",  OPTION_VAL_40_VN },
            { "50",  OPTION_VAL_50_VN },
            { "60",  OPTION_VAL_60_SHADPS4_VOLUME_VN },
            { "70",  OPTION_VAL_70_VN },
            { "80",  OPTION_VAL_80_VN },
            { "90",  OPTION_VAL_90_SHADPS4_VOLUME_VN },
            { "100", OPTION_VAL_100_VN },
            { "125", OPTION_VAL_125_SHADPS4_VOLUME_VN },
            { "150", OPTION_VAL_150_VN },
            { "200", OPTION_VAL_200_VN },
            { "300", OPTION_VAL_300_VN },
            { "400", OPTION_VAL_400_VN },
            { "500", OPTION_VAL_500_SHADPS4_VOLUME_VN },
            { NULL, NULL },
        },
        "100"
    },
    {
        "shadps4_trophy_notifications",
        SHADPS4_TROPHY_NOTIFICATIONS_LABEL_VN,
        NULL,
        SHADPS4_TROPHY_NOTIFICATIONS_INFO_0_VN,
        NULL,
        "trophies",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_trophy_position",
        SHADPS4_TROPHY_POSITION_LABEL_VN,
        NULL,
        SHADPS4_TROPHY_POSITION_INFO_0_VN,
        NULL,
        "trophies",
        {
            { "left", OPTION_VAL_LEFT_VN },
            { "right", OPTION_VAL_RIGHT_VN },
            { "top", OPTION_VAL_TOP_VN },
            { "bottom", OPTION_VAL_BOTTOM_VN },
            { NULL, NULL },
        },
        "right"
    },
    {
        "shadps4_trophy_duration",
        SHADPS4_TROPHY_DURATION_LABEL_VN,
        NULL,
        SHADPS4_TROPHY_DURATION_INFO_0_VN,
        NULL,
        "trophies",
        {
            { "1", OPTION_VAL_1_SHADPS4_TROPHY_DURATION_VN },
            { "2", OPTION_VAL_2_SHADPS4_TROPHY_DURATION_VN },
            { "3", OPTION_VAL_3_SHADPS4_TROPHY_DURATION_VN },
            { "4", OPTION_VAL_4_SHADPS4_TROPHY_DURATION_VN },
            { "5", OPTION_VAL_5_SHADPS4_TROPHY_DURATION_VN },
            { "6", OPTION_VAL_6_SHADPS4_TROPHY_DURATION_VN },
            { "7", OPTION_VAL_7_SHADPS4_TROPHY_DURATION_VN },
            { "8", OPTION_VAL_8_SHADPS4_TROPHY_DURATION_VN },
            { "9", OPTION_VAL_9_SHADPS4_TROPHY_DURATION_VN },
            { "10", OPTION_VAL_10_SHADPS4_TROPHY_DURATION_VN },
            { NULL, NULL },
        },
        "6"
    },
    {
        "shadps4_log",
        CATEGORY_LOGGING_LABEL_VN,
        NULL,
        SHADPS4_LOG_INFO_0_VN,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    {
        "shadps4_log_separate",
        SHADPS4_LOG_SEPARATE_LABEL_VN,
        NULL,
        SHADPS4_LOG_SEPARATE_INFO_0_VN,
        NULL,
        "logging",
        {
            { "disabled", NULL },
            { "enabled", NULL },
            { NULL, NULL },
        },
        "disabled"
    },
    {
        "shadps4_log_sync",
        SHADPS4_LOG_SYNC_LABEL_VN,
        NULL,
        SHADPS4_LOG_SYNC_INFO_0_VN,
        NULL,
        "logging",
        {
            { "enabled", NULL },
            { "disabled", NULL },
            { NULL, NULL },
        },
        "enabled"
    },
    { NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};
struct retro_core_options_v2 options_vn = {
   option_cats_vn,
   option_defs_vn
};


#ifdef __cplusplus
}
#endif

#endif