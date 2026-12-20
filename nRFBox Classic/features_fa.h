#pragma once
// امکانات اضافه نسخه فارسی nRFBox
#define FA_SPLASH_TITLE "nRFBox Farsi"
#define FA_BATTERY_PIN 0        // پایه خواندن باتری (با تقسیم مقاومتی)
#define FA_BUZZER_PIN 10        // پایه بازر
#define FA_SLEEP_TIMEOUT_MS 120000UL  // خواب صفحه بعد از ۲ دقیقه بی‌کاری
#define FA_WEB_CONTROL 1        // کنترل با گوشی از صفحه وب داخلی
// قابلیت‌های خفن نسخه فارسی
#define FA_HEATMAP 1          // نقشه حرارتی سیگنال
#define FA_FIND_DEVICE 1      // پیدا کردن دستگاه گمشده با قدرت سیگنال
#define FA_NETWORK_GUARD 1    // نگهبان شبکه و هشدار دستگاه ناشناس
#define FA_BEST_CHANNEL 1     // پیشنهاد بهترین کانال وای‌فای
#define FA_VOICE_FA 1         // دستیار صوتی فارسی (نیازمند ماژول میکروفون)
#define FA_TEMP_SENSOR 1      // سنسور دما و رطوبت DHT22 روی GPIO10
