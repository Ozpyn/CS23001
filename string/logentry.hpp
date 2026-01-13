#ifndef CS_LOGENTRY_H_
#define CS_LOGENTRY_H_

////////////////////////////////////////////////////////////
//
// File:        logentry.hpp
//
// Version:     1.0
// Date:
// Author:   Oz
//
// Description: Class definition for a log entry.
//
//
//

////////////////////////////////////////////////////////////
#include <iostream>
#include <vector>

#include "string.hpp"

////////////////////////////////////////////////////////////
class Date
{
public:
    Date();
    Date(std::vector<String>);
    friend std::ostream &operator<<(std::ostream &, const Date &);

private:
    String day, month;
    int year;
};

////////////////////////////////////////////////////////////
class Time
{
public:
    Time();
    Time(std::vector<String>);
    friend std::ostream &operator<<(std::ostream &, const Time &);

private:
    int hour, minute, second;
};

////////////////////////////////////////////////////////////
class LogEntry
{
public:
    LogEntry();
    LogEntry(String);
    String getHost() const;
    int getByte() const;
    friend std::ostream &operator<<(std::ostream &, const LogEntry &);

private:
    String host;
    String remoteLogName;
    String remoteUser;
    Date date;
    Time time;
    String gmtOffset;
    String request;
    String status;
    int number_of_bytes;
};

////////////////////////////////////////////////////////////
//
// Free functions
//

std::vector<LogEntry> parse(std::istream &);
void output_all(std::ostream &, const std::vector<LogEntry> &);
void by_host(std::ostream &, const std::vector<LogEntry> &);
int byte_count(const std::vector<LogEntry> &);

#endif
