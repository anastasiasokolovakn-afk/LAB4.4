#include <iostream> 
#include <iomanip>
#include <cmath> 

using namespace std;

int main()
{ 
    double x, xp, xk, dx, y, R;

    cout << "R = "; cin >> R;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed; 
    cout << "----------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << "       |"
        << setw(7) << "y" << "       |"
        << setw(7) << "R" << "       |" << endl;
    cout << "----------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -R)
            y = R;
        else
            if (-R < x && x <= R)
                y = R - sqrt(R * R - x * x);
            else
                if (R <= x && x <= 6)
                    y = ((-3 - R) / (6 - R)) * (x - R) + R;
                else
                    if (6 <= x)
                        y = -9 + x;
        cout << "|" << setw(10) << setprecision(3) << x
            << "    |" << setw(10) << setprecision(3) << y
            << "    |" << setw(10) << setprecision(3) << R 
            << "    |" << endl;

        x += dx;
     }

    cout << "----------------------------------------------" << endl;
    return 0;
}