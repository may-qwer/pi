#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

#define N_ITERATIONS 100
#define INT_PART_PI 3
#define HEX_ARR "0123456789ABCDEF"
#define SCORE 0.000001
#define PI 3.14159265358979323846

double pi(int N) {
    double sum = 0.0;
    double t0, t1, t2, t3, t4;
    for (float i = 0.0; i < N; i++) {
        t0 = 1/(pow(16.0,i));
        t1 = (4.0/(8.0*i + 1.0));
        t2 = (2.0/(8.0*i + 4.0));
        t3 = (1.0/(8.0*i + 5.0));
        t4 = (1.0/(8.0*i + 6.0));
        t0 = (t0*SCORE)/SCORE;
        t1 = (t1*SCORE)/SCORE;
        t2 = (t2*SCORE)/SCORE;
        t3 = (t3*SCORE)/SCORE;
        t4 = (t4*SCORE)/SCORE;
        sum += (t0)*(t1 - t2 - t3 - t4);
    }
    return sum;
}

int pi_n(double& remains) {
    int num = static_cast<int>(remains*16);
    cout << setprecision(9) << num << " " << remains << endl;
    remains = remains*16 - static_cast<double>(num);    
    return num;
}

char dec_to_hex(const int dec) {
    return HEX_ARR[dec];
}

int main() {
    cout << "3,";
    // double remains = pi(N_ITERATIONS) - INT_PART_PI;
    double remains = PI - INT_PART_PI;
    for (int i = 1; i < 30; i++) {
        // cout << dec_to_hex(pi_n(remains));
        dec_to_hex(pi_n(remains));
    }
    cout << endl;

    return 0;
}