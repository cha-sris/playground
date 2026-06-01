#include <iostream>
#include <random> // 1. Required header

using namespace std;

int main() {
    // 2. Seed the engine using a hardware random device
    random_device rd; 
    
    // 3. Initialize the Mersenne Twister engine with the seed
    mt19937 gen(rd()); 
    
    // 4. Define your range [min, max] inclusive
    uniform_int_distribution<> distr(1, 100); 

    cout << "Generating 5 random numbers between 1 and 100:" << endl;
    for (int i = 0; i < 5; ++i) {
        // 5. Pass the generator to the distribution to get a number
        cout << distr(gen) << " ";
    }
    cout << endl;

    return 0;
}