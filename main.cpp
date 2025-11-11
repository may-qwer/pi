#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

#define N_ITERATIONS 100
#define INT_PART_PI 3
#define HEX_ARR "0123456789ABCDEF"

long double pi(int N) {
    long double sum = 0.0L;
    for (float i = 0.0; i < N; i++) {
        sum += (pow(16.0L,(-1*i)))*((4.0L/(8.0L*i + 1.0L)) - (2.0L/(8.0L*i + 4.0L)) - (1.0L/(8.0L*i + 5.0L))
               - (1.0L/(8.0L*i + 6.0L)));
    }
    return sum;
}

int pi_n(long double& remains) {
    int num = static_cast<int>(remains*16.0L);
    // cout << num << " " << remains << endl;
    remains = remains*16.0L - static_cast<long double>(num);    
    return num;
}

char dec_to_hex(const int dec) {
    return HEX_ARR[dec];
}

int main() {
    cout << "3,";
    long double remains = pi(N_ITERATIONS) - INT_PART_PI;
    for (int i = 1; i < 30; i++) {
        cout << dec_to_hex(pi_n(remains));
        dec_to_hex(pi_n(remains));
    }
    cout << endl;

    return 0;
}