class Trip
{
private:
    // Data Members
    char location;
    int month;
    int duration;
    int rainedDays;
    float waterLeak;

public:

    // Setters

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

    void SetrainedDays(int x)
    {
        rainedDays = x;
    }

    void SetwaterLeak(float x)
    {
        waterLeak = x;
    }

    // Getters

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

    int getrainedDays()
    {
        return rainedDays;
    }

    float getwaterLeak()
    {
        return waterLeak;
    }

    // Default Constructor

    Trip()
    {
        location = ' ';
        month = 0;
        duration = 0;
        rainedDays = 0;
        waterLeak = 0;
    }

    // Overloaded Constructor

    Trip(char locationv, int monthv, int durationv,
         int rainedDaysv, float waterLeakv)
    {
        location = locationv;
        month = monthv;
        duration = durationv;
        rainedDays = rainedDaysv;
        waterLeak = waterLeakv;
    }

    // isFullyRain

    int isFullyRain()
    {
        if (duration == rainedDays)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

    // Operator ==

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


// ==========================================
// Class 2: Tent
// ==========================================

class Tent
{
private:
    // Data Members
    int id;
    int nt;
    Trip *T;

public:

    // Setters

    void Setid(int x)
    {
        id = x;
    }

    void Setnt(int x)
    {
        nt = x;
        T = new Trip[nt];
    }

    void SetSingleTrip(int pos, Trip val)
    {
        T[pos] = val;
    }

    // Getters

    int getid()
    {
        return id;
    }

    int getnt()
    {
        return nt;
    }

    Trip getSingleTrip(int pos)
    {
        return T[pos];
    }

    // Default Constructor

    Tent()
    {
        id = 0;
        nt = 0;
        T = NULL;
    }

    // Overloaded Constructor

    Tent(int idv, int ntv)
    {
        id = idv;
        nt = ntv;
        T = new Trip[nt];
    }

    // Copy Constructor

    Tent(Tent &S)
    {
        id = S.id;
        nt = S.nt;
        T = new Trip[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = S.T[i];
        }
    }

    // Assignment Operator

    void operator=(Tent &S)
    {
        delete[] T;

        id = S.id;
        nt = S.nt;
        T = new Trip[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = S.T[i];
        }
    }

    // Destructor

    ~Tent()
    {
        delete[] T;
    }

    // How_Many_Trips_With_FullRain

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

    // SameLocationLikeFirstTrip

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

    // LongestTrip

    Trip LongestTrip(int month)
    {
        int pos = -1;
        int max = -1;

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

        return T[pos];
    }

    // AverageRain_for_BadWaterLeak

    float AverageRain_for_BadWaterLeak()
    {
        float sum = 0;
        int count = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].getwaterLeak() > 70)
            {
                sum += T[i].getrainedDays();
                count++;
            }
        }

        if (count == 0)
        {
            return 0;
        }

        return sum / count;
    }
};

// ==========================================
// Class 3: Traveller
// ==========================================

class Traveller
{
private:
    // Data Members
    char name;
    int nt;
    Tent *T;

public:

    // Setters

    void Setname(char x)
    {
        name = x;
    }

    void Setnt(int x)
    {
        nt = x;
        T = new Tent[nt];
    }

    void SetSingleTent(int i, Tent val)
    {
        T[i] = val;
    }

    // Getters

    char getname()
    {
        return name;
    }

    int getnt()
    {
        return nt;
    }

    Tent getSingleTent(int i)
    {
        return T[i];
    }

    // Default Constructor

    Traveller()
    {
        name = ' ';
        nt = 0;
        T = NULL;
    }

    // Overloaded Constructor

    Traveller(char namev, int ntv)
    {
        name = namev;
        nt = ntv;
        T = new Tent[nt];
    }

    // Copy Constructor

    Traveller(Traveller &S)
    {
        name = S.name;
        nt = S.nt;
        T = new Tent[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = S.T[i];
        }
    }

    // Assignment Operator

    void operator=(Traveller &S)
    {
        delete[] T;

        name = S.name;
        nt = S.nt;
        T = new Tent[nt];

        for (int i = 0; i < nt; i++)
        {
            T[i] = S.T[i];
        }
    }

    // Destructor

    ~Traveller()
    {
        delete[] T;
    }

    // RemoveBadTents

    void RemoveBadTents()
    {
        int ct = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].AverageRain_for_BadWaterLeak() >= 3)
            {
                ct++;
            }
        }

        Tent *temp = new Tent[ct];

        int j = 0;

        for (int i = 0; i < nt; i++)
        {
            if (T[i].AverageRain_for_BadWaterLeak() >= 3)
            {
                temp[j] = T[i];
                j++;
            }
        }

        delete[] T;

        T = temp;
        nt = ct;
    }
};اسم ؟
