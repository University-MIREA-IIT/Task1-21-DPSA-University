#include <iostream>
#include <fstream>
#include <iomanip>
#include <vector>
#include <bitset>
#include <set>
#include <chrono>

using namespace std;

void FirstTask() {
    cout << "Task 1" << endl;
    unsigned int var1 = 0x1F4; // 111110100 в бинарной

    unsigned int mask1 = 0x7; // 111 в бинарной
    unsigned int res1 = var1 | mask1;

    unsigned int mask2 = 1 << 0 | 1 << 1 | 1 << 2;
    unsigned int res2 = var1 | mask2;

    cout << left << setw(20) << "Param"
         << setw(15) << "10 n.s."
         << setw(15) << "16 n.s."
         << "2 n.s." << endl;

    cout << setw(20) << "Variable value:"
         << setw(15) << var1
         << setw(15) << hex << var1
         << bitset<sizeof(int) * 8>(var1) << endl;

    cout << endl;

    cout << setw(20) << "Mask 1:"
         << setw(15) << dec << mask1
         << setw(15) << hex << mask1
         << bitset<sizeof(int) * 8>(mask1) << endl;

    cout << setw(20) << "Result (Mask 1):"
         << setw(15) << dec << res1
         << setw(15) << hex << res1
         << bitset<sizeof(int) * 8>(res1) << endl;

    cout << endl;

    cout << setw(20) << "Mask 2:"
         << setw(15) << dec << mask2
         << setw(15) << hex << mask2
         << bitset<sizeof(int) * 8>(mask2) << endl;

    cout << setw(20) << "Result (Mask 2):"
         << setw(15) << dec << res2
         << setw(15) << hex << res2
         << bitset<sizeof(int) * 8>(res2) << endl;
}

void SecondTask() {
    cout << "Task 2" << endl;
    unsigned int var1 = 0x1F4; // 111110100 в бинарной

    unsigned int mask1 = 0xC04; // 110000000100 в бинарной
    unsigned int res1 = var1 & mask1;

    unsigned int mask2 = 1 << 10 | 1 << 11 | 1 << 2;
    unsigned int res2 = var1 & mask2;

    cout << left << setw(20) << "Param"
         << setw(15) << "10 n.s."
         << setw(15) << "16 n.s."
         << "2 n.s." << endl;

    cout << setw(20) << "Variable value:"
         << setw(15) << var1
         << setw(15) << hex << var1
         << bitset<sizeof(int) * 8>(var1) << endl;

    cout << endl;

    cout << setw(20) << "Mask 1:"
         << setw(15) << dec << mask1
         << setw(15) << hex << mask1
         << bitset<sizeof(int) * 8>(mask1) << endl;

    cout << setw(20) << "Result (Mask 1):"
         << setw(15) << dec << res1
         << setw(15) << hex << res1
         << bitset<sizeof(int) * 8>(res1) << endl;

    cout << endl;

    cout << setw(20) << "Mask 2:"
         << setw(15) << dec << mask2
         << setw(15) << hex << mask2
         << bitset<sizeof(int) * 8>(mask2) << endl;

    cout << setw(20) << "Result (Mask 2):"
         << setw(15) << dec << res2
         << setw(15) << hex << res2
         << bitset<sizeof(int) * 8>(res2) << endl;
}

void ThirdTask() {
    cout << "Task 3" << endl;
    unsigned int var1 = 0x1F4; // 111110100 в бинарной

    unsigned int res1 = var1 << 5;

    cout << left << setw(20) << "Param"
         << setw(15) << "10 n.s."
         << setw(15) << "16 n.s."
         << "2 n.s." << endl;

    cout << setw(20) << "Variable value:"
         << setw(15) << var1
         << setw(15) << hex << var1
         << bitset<sizeof(int) * 8>(var1) << endl;

    cout << setw(20) << "Bitwise shift:"
         << setw(15) << 5
         << setw(15) << " "
         << " " << endl;

    cout << setw(20) << "Result (Mask 1):"
         << setw(15) << dec << res1
         << setw(15) << hex << res1
         << bitset<sizeof(int) * 8>(res1) << endl;
}

void FourthTask() {
    cout << "Task 4" << endl;
    unsigned int var1 = 0x140; // 101000000 в бинарной

    unsigned int res1 = var1 >> 5;

    cout << left << setw(20) << "Param"
         << setw(15) << "10 n.s."
         << setw(15) << "16 n.s."
         << "2 n.s." << endl;

    cout << setw(20) << "Variable value:"
         << setw(15) << var1
         << setw(15) << hex << var1
         << bitset<sizeof(int) * 8>(var1) << endl;

    cout << setw(20) << "Bitwise shift:"
         << setw(15) << 5
         << setw(15) << " "
         << " " << endl;

    cout << setw(20) << "Result (Mask 1):"
         << setw(15) << dec << res1
         << setw(15) << hex << res1
         << bitset<sizeof(int) * 8>(res1) << endl;
}

int FifthTask() {
    int variant, bits_count;
    unsigned int mask = 0, number;

    cout << "Enter number: ";
    cin >> number;

    cout << "Enter variant (1 - junior level, 2 - senior level): ";
    cin >> variant;

    if (variant == 1) {
        mask = 1;
    } else if (variant == 2) {
        mask = 1 << (sizeof(int) * 8 - 1);
    }

    cout << "Enter bits count: ";
    cin >> bits_count;

    vector<unsigned int> inv_bits(bits_count);

    for (int i = 0; i < bits_count; ++i) {
        cout << "Enter the bit number for the inversion (0 - " << sizeof(int) * 8 - 1 << "): ";
        cin >> inv_bits[i];

        if (inv_bits[i] < 0 || inv_bits[i] >= sizeof(int) * 8) {
            cout << "Incorrect bit number" << endl;
            return 1;
        }
    }

    cout << left << setw(20) << "Param"
         << setw(15) << "10 n.s."
         << setw(15) << "16 n.s."
         << "2 n.s." << endl;

    cout << setw(20) << "Variable value:"
         << setw(15) << number
         << setw(15) << hex << number
         << bitset<sizeof(int) * 8>(number) << endl;

    for (int i = 0; i < bits_count; ++i) {
        mask |= 1 << inv_bits[i];
    }

    number ^= mask;

    cout << setw(20) << "Mask:"
         << setw(15) << dec << mask
         << setw(15) << hex << mask
         << bitset<sizeof(int) * 8>(mask) << endl;

    cout << setw(20) << "Result (Inversion):"
         << setw(15) << dec << number
         << setw(15) << hex << number
         << bitset<sizeof(int) * 8>(number) << endl;

    return 0;
}

int SixthTask() {
    srand(time(NULL));

    const int MIN_VALUE = 1000000;
    const int NUM_COUNT = 100;
    const int MAX_VALUE = 9999999;
    const int BIT_ARRAY_SIZE = MAX_VALUE - MIN_VALUE + 1;

    std::vector<int> uniqueNumbers;
    std::vector<char> bitArray(BIT_ARRAY_SIZE, 0);

    auto setBit = [&](int number) {
        int index = (number - MIN_VALUE) >> 3;
        int bitPos = (number - MIN_VALUE) & 7;
        bitArray[index] |= (1 << bitPos);
    };

    auto checkBit = [&](int number) -> bool {
        int index = (number - MIN_VALUE) >> 3;
        int bitPos = (number - MIN_VALUE) & 7;
        return bitArray[index] & (1 << bitPos);
    };

    while (uniqueNumbers.size() < NUM_COUNT) {
        int randomNumber = MIN_VALUE + (rand() & (MAX_VALUE - MIN_VALUE));
        if (!checkBit(randomNumber)) {
            uniqueNumbers.push_back(randomNumber);
            setBit(randomNumber);
        }
    }

    cout<<"Numbers: ";
    for (int num : uniqueNumbers) {
        cout << num << " ";
    }
    cout<<endl;

    cout<<"Sorted numbers: ";
    auto start = chrono::high_resolution_clock::now();
    for (int i = MIN_VALUE; i <= MAX_VALUE; ++i) {
        if (checkBit(i)) {
            cout << i << " ";
        }
    }
    auto end = chrono::high_resolution_clock::now();

    cout<<endl<<"Time need for sort: "<<chrono::duration<double>(end-start).count()<<" sec."<<endl;

    std::cout << "Completed.";
    return 0;
}

int main() {
    FirstTask();
    // SecondTask();
    // ThirdTask();
    // FourthTask();
    // FifthTask();
    // SixthTask();
    return 0;
}