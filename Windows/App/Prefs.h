// Settings in HKCU\Software\KuocKey, same key names as the macOS app's UserDefaults.
#pragma once
#include <windows.h>
#include <string>
#include <vector>

namespace kuockey { namespace prefs {

int getInt(const wchar_t* key, int fallback);
bool has(const wchar_t* key);
void setInt(const wchar_t* key, int value);
std::vector<BYTE> getBinary(const wchar_t* key);
void setBinary(const wchar_t* key, const BYTE* data, DWORD size);
std::wstring getString(const wchar_t* key, const std::wstring& fallback);
void setString(const wchar_t* key, const std::wstring& value);
void remove(const wchar_t* key);

/// %LOCALAPPDATA%\KuocKey, created if needed.
std::wstring appDataDir();

/// Run at login via HKCU\...\Run.
bool launchAtLogin();
void setLaunchAtLogin(bool on);
/// Called at start: if launch at login is on but its exe no longer exists, re-point it at the running exe.
void repairLaunchAtLogin();

/// Settings from an OpenKey install (HKCU\SOFTWARE\TuyenMai\OpenKey), copied once.
void migrateFromOpenKey();

}} // namespace
