#include <iostream>
using namespace std;

void swap(int* a, int* b) {
    int temp = *b;
    *b = *a;
    *a = temp;
}

int maxPtr(int* a, int* b) {
    return (*a > *b) ? *a : *b;
}

int main() {
    int x = 12, y = 17;
    int max = maxPtr(&x, &y);
    cout << "Максимальное число: " << max << endl;

    return 0;
}
/do член в штанишках *немного привстал*
