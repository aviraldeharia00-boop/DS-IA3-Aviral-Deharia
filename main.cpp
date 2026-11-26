// Name: Aviral Deharia
// PRN: 202501100213
// Roll No: 63
// Project: Cold Drink Flavour Hashing
// Hashing Method: Mid-Square
// Collision Handling: Separate Chaining

#include <iostream>
#include <vector>
#include <string>
using namespace std;

const int TABLE_SIZE = 17;

vector<int> hashTable[TABLE_SIZE];

// Mid-square hash function
int hashFunction(int key)
{
    long long square = 1LL * key * key;

    string s = to_string(square);

    while (s.length() < 4)
        s = "0" + s;

    int middle = stoi(s.substr(1, 2));

    return middle % TABLE_SIZE;
}
// Display hash calculation for each key
void displayHashCalculations(int data[], int n)
{
    cout << "\nHASH CALCULATIONS\n";
    cout << "Key\tSquare\t\tHash Index\n";

    for (int i = 0; i < n; i++)
    {
        long long square = 1LL * data[i] * data[i];

        cout << data[i] << "\t"
             << square << "\t\t"
             << hashFunction(data[i]) << endl;
    }
}

// Insert element using separate chaining
void insert(int key)
{
    int index = hashFunction(key);

    if (!hashTable[index].empty())
    {
        cout << "Collision detected! Key: "
             << key << " at index: "
             << index << endl;
    }

    hashTable[index].push_back(key);
}
// Search for a key in the hash table
void searchKey(int key)
{
    int index = hashFunction(key);

    for (int value : hashTable[index])
    {
        if (value == key)
        {
            cout << "\nKey " << key
                 << " found at index "
                 << index << endl;
            return;
        }
    }

    cout << "\nKey " << key
         << " not found!" << endl;
}
// Display hash table
void display()
{
    cout << "\nHASH TABLE\n";

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        cout << i << " : ";

        if (hashTable[i].empty())
            cout << "NULL";

        for (int key : hashTable[i])
            cout << key << " -> ";

        if (!hashTable[i].empty())
            cout << "NULL";

        cout << endl;
    }
}
// Display hash table statistics
void displayStatistics()
{
    int occupied = 0;
    int total = 0;

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        if (!hashTable[i].empty())
            occupied++;

        total += hashTable[i].size();
    }

    cout << "\nHASH TABLE STATISTICS\n";
    cout << "Total elements: " << total << endl;
    cout << "Occupied buckets: " << occupied << endl;
    cout << "Empty buckets: " << TABLE_SIZE - occupied << endl;
}
int main()
{
    int data[20] = {
        13, 26, 39, 52, 65,
        78, 91, 4, 17, 30,
        43, 56, 69, 82, 95,
        8, 21, 34, 47, 60
    };

    cout << "PRN: 202501100213\n";
    cout << "Domain: Cold Drink Flavours\n";
    cout << "Hashing: Mid-Square Method\n";
cout << "Collision Handling: Separate Chaining\n";

// Display generated dataset
cout << "\nGenerated Dataset:\n";

for (int i = 0; i < 20; i++)
{
    cout << data[i] << " ";
}

cout << "\n";

// Display hash calculations
displayHashCalculations(data, 20);

// Insert elements into hash table
for (int i = 0; i < 20; i++)
    insert(data[i]);

// Display hash table
display();

// Search functionality
searchKey(43);
searchKey(100);

// Display statistics
displayStatistics();
return 0;
}