
#include <iostream>
using namespace std;

// ==========================================
// Class 1: AgriculturalGreenHouse
// ==========================================

class AgriculturalGreenHouse
{
private:
    // Data Members
    char location;
    float area;
    int duration;
    int windDays;
    float damagePercentage;

public:

    // Setters
    void Setlocation(char x)
    {
        location = x;
    }

    void Setarea(float x)
    {
        area = x;
    }

    void Setduration(int x)
    {
        duration = x;
    }

    void SetwindDays(int x)
    {
        windDays = x;
    }

    void SetdamagePercentage(float x)
    {
        damagePercentage = x;
    }

    // Getters
    char getlocation()
    {
        return location;
    }

    float getarea()
    {
        return area;
    }

    int getduration()
    {
        return duration;
    }

    int getwindDays()
    {
        return windDays;
    }

    float getdamagePercentage()
    {
        return damagePercentage;
    }

    // Default Constructor
    AgriculturalGreenHouse()
    {
        location = ' ';
        area = 0;
        duration = 0;
        windDays = 0;
        damagePercentage = 0;
    }

    // Overloaded Constructor
    AgriculturalGreenHouse(char locationv, float areav,
                           int durationv, int windDaysv,
                           float damagePercentagev)
    {
        location = locationv;
        area = areav;
        duration = durationv;
        windDays = windDaysv;
        damagePercentage = damagePercentagev;
    }

    // Copy Constructor
    AgriculturalGreenHouse(AgriculturalGreenHouse &H)
    {
        location = H.location;
        area = H.area;
        duration = H.duration;
        windDays = H.windDays;
        damagePercentage = H.damagePercentage;
    }

    // Assignment Operator
    void operator=(AgriculturalGreenHouse &H)
    {
        location = H.location;
        area = H.area;
        duration = H.duration;
        windDays = H.windDays;
        damagePercentage = H.damagePercentage;
    }

    // Member Function: Check Heavy Wind
    int isHeavyWind()
    {
        if (windDays * 100 > duration * 50)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

    // Operator == : Compare Locations
    int operator==(AgriculturalGreenHouse another)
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
// Class 2: FarmCity
// ==========================================

class FarmCity
{
private:
    // Data Members
    char name;
    int nh;
    AgriculturalGreenHouse *H;

public:

    // Setters
    void Setname(char x)
    {
        name = x;
    }

    void Setnh(int x)
    {
        nh = x;
        H = new AgriculturalGreenHouse[nh];
    }

    // Set Single House
    void SetsingleHouse(int i, AgriculturalGreenHouse val)
    {
        H[i] = val;
    }

    // Getters
    char getname()
    {
        return name;
    }

    int getnh()
    {
        return nh;
    }

    // Get Single House
    AgriculturalGreenHouse getsingleHouse(int i)
    {
        return H[i];
    }

    // Default Constructor
    FarmCity()
    {
        name = ' ';
        nh = 0;
        H = NULL;
    }

    // Overloaded Constructor
    FarmCity(char namev, int nhv, AgriculturalGreenHouse *Hv)
    {
        name = namev;
        nh = nhv;

        H = new AgriculturalGreenHouse[nh];

        for (int i = 0; i < nh; i++)
        {
            H[i] = Hv[i];
        }
    }

    // Copy Constructor
    FarmCity(FarmCity &FC)
    {
        name = FC.name;
        nh = FC.nh;

        H = new AgriculturalGreenHouse[nh];

        for (int i = 0; i < nh; i++)
        {
            H[i] = FC.H[i];
        }
    }

    // Assignment Operator
    void operator=(FarmCity &FC)
    {
        delete[] H;

        name = FC.name;
        nh = FC.nh;

        H = new AgriculturalGreenHouse[nh];

        for (int i = 0; i < nh; i++)
        {
            H[i] = FC.H[i];
        }
    }

    // Destructor
    ~FarmCity()
    {
        delete[] H;
    }

    // Count Houses With Heavy Wind
    int How_Many_Houses_Had_HeavyWind()
    {
        int count = 0;

        for (int i = 0; i < nh; i++)
        {
            if (H[i].isHeavyWind() == 1)
            {
                count++;
            }
        }

        return count;
    }

    // Count Houses In Same Location As First House
    int SameLocationLikeFirstHouse()
    {
        int count = 0;

        for (int i = 0; i < nh; i++)
        {
            if (H[i] == H[0])
            {
                count++;
            }
        }

        return count;
    }

    // Return Largest House
    AgriculturalGreenHouse LargestHouse()
    {
        int pos = 0;
        float max = 0;

        for (int i = 0; i < nh; i++)
        {
            if (H[i].getarea() > max)
            {
                max = H[i].getarea();
                pos = i;
            }
        }

        return H[pos];
    }

    // Count Weak Houses (Damage > 70%)
    int HowManyWeakHouses()
    {
        int count = 0;

        for (int i = 0; i < nh; i++)
        {
            if (H[i].getdamagePercentage() > 70)
            {
                count++;
            }
        }

        return count;
    }
};


// ==========================================
// Class 3: Country
// ==========================================

class Country
{
private:
    // Data Members
    char name;
    int nc;
    FarmCity *C;

public:

    // Setters
    void Setname(char x)
    {
        name = x;
    }

    void Setnc(int x)
    {
        nc = x;
        C = new FarmCity[nc];
    }

    // Set Single City
    void SetsingleCity(int i, FarmCity val)
    {
        C[i] = val;
    }

    // Getters
    char getname()
    {
        return name;
    }

    int getnc()
    {
        return nc;
    }

    // Get Single City
    FarmCity getsingleCity(int i)
    {
        return C[i];
    }

    // Default Constructor
    Country()
    {
        name = ' ';
        nc = 0;
        C = NULL;
    }

    // Overloaded Constructor
    Country(char namev, int ncv, FarmCity *Cv)
    {
        name = namev;
        nc = ncv;

        C = new FarmCity[nc];

        for (int i = 0; i < nc; i++)
        {
            C[i] = Cv[i];
        }
    }

    // Copy Constructor
    Country(Country &Co)
    {
        name = Co.name;
        nc = Co.nc;

        C = new FarmCity[nc];

        for (int i = 0; i < nc; i++)
        {
            C[i] = Co.C[i];
        }
    }

    // Assignment Operator
    void operator=(Country &Co)
    {
        delete[] C;

        name = Co.name;
        nc = Co.nc;

        C = new FarmCity[nc];

        for (int i = 0; i < nc; i++)
        {
            C[i] = Co.C[i];
        }
    }

    // Destructor
    ~Country()
    {
        delete[] C;
    }

FarmCity GetCopyOfWeakHousesInCity(char cityName)
{
    for (int i = 0; i < nc; i++)
    {
        if (C[i].getname() == cityName)
        {
            int count = C[i].HowManyWeakHouses();

            FarmCity Temp;
            Temp.Setname(cityName);
            Temp.Setnh(count);

            int j = 0;

            for (int k = 0; k < C[i].getnh(); k++)
            {
                AgriculturalGreenHouse H =
                    C[i].getsingleHouse(k);

                if (H.getdamagePercentage() > 70)
                {
                    Temp.SetsingleHouse(j, H);
                    j++;
                }
            }

            return Temp;
        }
    }

    return FarmCity();
}
   

// ==========================================
// Main Function
// ==========================================

int main()
{
    return 0;
}
