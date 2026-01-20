#include <iostream>
#include <cstdlib>
#include <ctime> //ctime is to generate system clock time to use as a seed //<cstdlib>
using namespace std;

int main() {
	int seed = time(0);
    srand(seed);
    cout<<rand() % 10;
    return 0;
}
