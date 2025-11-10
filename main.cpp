#include <iostream>
#include <cmath>

using namespace std;

#define N_ITERATIONS 10.0

float pi(const float N) {
    if (N == -1) {
        return 0;
    }
    return pi(N-1) + (1/(pow(16, N)))*((4/(8*N+1)) - (2/(8*N+4)) - (1/(8*N+5)) - (1/(8*N+6)));
}

int pi_n(float& remains) {
    int num = int(remains*16);
    remains = remains*16 - num;    
    return num;
}

int main() {
    cout << "3,";
    float remains = pi(N_ITERATIONS);
    for (int i = 1; i < 10; i++) {
        cout << pi_n(remains);
    }
    cout << endl;

    return 0;
}