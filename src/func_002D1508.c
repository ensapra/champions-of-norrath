typedef struct {
    u8 unused[5];
    u8 day, month, year;
} Date;

extern s8 D_0047B158[];

void func_002D1508(Date *date)
{
    s8 daysInMonth[12];

    __builtin_memcpy(daysInMonth, D_0047B158, sizeof(daysInMonth));
    date->day--;
    if (date->year % 4 == 0)
        daysInMonth[1] = 29;

    if (date->day == 0) {
        if (--date->month == 0) {
            if (date->year == 0)
                date->year = 99;
            else
                date->year--;
            date->month = 12;
        }
        date->day = daysInMonth[date->month - 1];
    }
}
