/*
  title_db.h
*/
#pragma once

//#include <Arduino.h>  // byteやuint8_t型などを使う場合
#include <vector>
#include <LittleFS.h>
#include <ArduinoJson.h>  // 7.4.3

static constexpr char FILE_PATH[] = "/title_db.json";

struct DiskInfo {
  String diskTitle;
  std::vector<String> trackTitles;
  bool isFound = false;
};

bool loadDatabase(JsonDocument&);
bool saveDatabase(JsonDocument&);
DiskInfo getDiskInfo(const char*);
bool saveOrUpdateDiskInfo(const char*, const DiskInfo&);
bool deleteDiskInfo(const char*);
