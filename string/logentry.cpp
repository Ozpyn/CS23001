//
//
// File:        logentry.cpp
//
// Version:     1.0
// Date:
// Author:      Oz
//
// Description: Class implementation for a log entry.
//
//

////////////////////////////////////////////////////////////
#include <iostream>
#include <vector>

#include "string.hpp"
#include "logentry.hpp"

Time::Time()
{
    hour = 0;
    minute = 0;
    second = 0;
}
Time::Time(std::vector<String> timeVec)
{
    hour = timeVec[0].toInt();
    minute = timeVec[1].toInt();
    second = timeVec[2].toInt();
}
Date::Date()
{
    day = "";
    month = "";
    year = 0;
}
Date::Date(std::vector<String> dateVec)
{
    day = dateVec[0];
    month = dateVec[1];
    year = dateVec[2].toInt();
}

LogEntry::LogEntry()
{
    number_of_bytes = 0;
}
LogEntry::LogEntry(String s)
{
    std::vector<String> partVec = s.split('"');
    std::vector<String> hostTime = partVec[0].split(' ');
    std::vector<String> statusByte = partVec[2].split(' ');
    std::vector<String> vec = s.split(' ');

    if (partVec.size() == 3 && statusByte.size() == 3 && hostTime.size() == 6 && vec.size() == 10)
    {
        number_of_bytes = vec[9].toInt();
        host = hostTime[0];
        request = partVec[1];
        status = vec[8];
        date = Date(hostTime[3].substr(1, 11).split('/'));
        time = Time(hostTime[3].substr(13, 20).split(':'));
        gmtOffset = vec[4].split(']')[0];
    }
    else
        LogEntry();
}

String LogEntry::getHost() const
{
    return host;
}
int LogEntry::getByte() const
{
    return number_of_bytes;
}

std::ostream &operator<<(std::ostream &out, const LogEntry &log)
{
    out << log.getHost() << ' ';
    out << log.date << ' ';
    out << log.time << ' ';
    out << log.gmtOffset << ' ';
    out << log.request << ' ';
    out << log.status << ' ';
    return out;
}
std::ostream &operator<<(std::ostream &out, const Date &dat)
{
    out << dat.day << '/' << dat.month << '/' << dat.year;
    return out;
}
std::ostream &operator<<(std::ostream &out, const Time &tim)
{
    if (tim.hour < 10)
        out << 0 << tim.hour << ':';
    else
        out << tim.hour << ':';

    if (tim.minute < 10)
        out << 0 << tim.minute << ':';
    else
        out << tim.minute << ':';

    if (tim.second < 10)
        out << 0 << tim.second;
    else
        out << tim.second;
    // out << tim.hour << ':' << tim.minute << ':' << tim.second;
    return out;
}

std::vector<LogEntry> parse(std::istream &in)
{
    std::vector<LogEntry> result;
    while (!in.eof())
    {
        char *c = new char[200];
        in.getline(c, 200);
        if (in.eof())
            break;
        LogEntry entry = LogEntry(String(c));
        result.push_back(entry);
        delete[] c;
    }
    return result;
}

void output_all(std::ostream &out, const std::vector<LogEntry> &log)
{
    int max = log.size();
    for (int i = 0; i < max; i++)
        out << log[i] << '\n';
}

void by_host(std::ostream &out, const std::vector<LogEntry> &log)
{
    int max = log.size();
    for (int i = 0; i < max; i++)
        out << log[i].getHost() << '\n';
}

int byte_count(const std::vector<LogEntry> &log)
{
    int total = 0;
    int max = log.size();
    for (int i = 0; i < max; i++)
        total += log[i].getByte();
    return total;
}
