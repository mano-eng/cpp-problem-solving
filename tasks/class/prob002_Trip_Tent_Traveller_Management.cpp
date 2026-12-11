#include <iostream>
using namespace std;

class Trip
{
private:
    char location;
    int month;
    int duration;
    int rainDays;
    float waterLeak;

public:

    void Setlocation(char x)
    {
        location = x;
    }

    void Setmonth(int x)
    {
        month = x;
    }

    void Setduration(int x)
    {
        duration = x;
    }

    void SetrainDays(int x)
    {
        rainDays = x;
    }

    void SetwaterLeak(float x)
    {
        waterLeak = x;
    }

    char getlocation()
    {
        return location;
    }

    int getmonth()
    {
        return month;
    }

    int getduration()
    {
        return duration;
    }

    int getrainDays()
    {
        return rainDays;
    }

    float getwaterLeak()
    {
        return waterLeak;
    }

    Trip()
    {
        location = ' ';
        month = 0;
        duration = 0;
        rainDays = 0;
        waterLeak = 0;
    }

    Trip(char locationv, int monthv, int durationv, int rainDaysv, float waterLeakv)
    {
        location = locationv;
        month = monthv;
        duration = durationv;
        rainDays = rainDaysv;
        waterLeak = waterLeakv;
    }

    Trip(Trip &T)
    {
        location = T.location;
        month = T.month;
        duration = T.duration;
        rainDays = T.rainDays;
        waterLeak = T.waterLeak;
    }

    void operator=(Trip &Tv)
    {
        location = Tv.location;
        month = Tv.month;
        duration = Tv.duration;
        rainDays = Tv.rainDays;
        waterLeak = Tv.waterLeak;
    }

    int isFullyRain()
    {
        if (rainDays == duration)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

    int operator==(Trip another)
    {
        if (location == another.location)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
};


class Tent
{
private:
    int id;
    int nt;
    Trip *T;

public:

    void Setid(int x)
    {
        id = x;
    }

    void Setnt(int x)
    {
        nt = x;
    }

    int getid()
    {
        return id;
    }

    int getnt()
    {
        return nt;
    }

    Tent()
    {
        id = 0;
        nt = 0;
        T = NULL;
    }

    Tent(int idv, int ntv)
    {
        id = idv;
        nt = ntv;
        T = new Trip[nt];
    }

    Tent(Tent &Te)
    {
        id = Te.id;
        nt = Te.nt;

        T = new Trip[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = Te.T[i];
        }
    }

    void operator=(Tent &Te)
    {
        delete[] T;

        id = Te.id;
        nt = Te.nt;

        T = new Trip[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = Te.T[i];
        }
    }

    ~Tent()
    {
        delete[] T;
    }

    int How_Many_Trips_With_FullRain()
    {
        int count = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].isFullyRain() == 1)
            {
                count++;
            }
        }

        return count;
    }

    int SameLocationLikeFirstTrip()
    {
        int count = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i] == T[0])
            {
                count++;
            }
        }

        return count;
    }

    Trip LongestTrip(int month)
    {
        int pos = -1;
        int max = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].getmonth() == month)
            {
                if (T[i].getduration() > max)
                {
                    max = T[i].getduration();
                    pos = i;
                }
            }
        }

        if (pos != -1)
        {
            return T[pos];
        }

        return Trip();
    }

    float AverageRain_for_BadWaterLeak()
    {
        int sum = 0;
        int count = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].getwaterLeak() > 70)
            {
                sum += T[i].getrainDays();
                count++;
            }
        }

        return (float)sum / count;
    }
};


class Traveller
{
private:
    char name;
    int nt;
    Tent *T;

public:

    void Setname(char x)
    {
        name = x;
    }

    void Setnt(int x)
    {
        nt = x;
    }

    char getname()
    {
        return name;
    }

    int getnt()
    {
        return nt;
    }

    Traveller()
    {
        name = ' ';
        nt = 0;
        T = NULL;
    }

    Traveller(char namev, int ntv)
    {
        name = namev;
        nt = ntv;

        T = new Tent[nt];
    }

    Traveller(Traveller &Te)
    {
        name = Te.name;
        nt = Te.nt;

        T = new Tent[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = Te.T[i];
        }
    }

    void operator=(Traveller &Te)
    {
        delete[] T;

        name = Te.name;
        nt = Te.nt;

        T = new Tent[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = Te.T[i];
        }
    }

    ~Traveller()
    {
        delete[] T;
    }

    void RemoveBadTents()
    {
        int count = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].AverageRain_for_BadWaterLeak() >= 3)
            {
                count++;
            }
        }

        Tent *Temp = new Tent[count];

        int j = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].AverageRain_for_BadWaterLeak() >= 3)
            {
                Temp[j] = T[i];
                j++;
            }
        }

        delete[] T;

        T = Temp;
        nt = count;
    }
};


int main()
{
    return 0;
}
