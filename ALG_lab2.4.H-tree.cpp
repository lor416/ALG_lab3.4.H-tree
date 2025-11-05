#include <fstream>
#include <iostream>
#include <queue>
using namespace std;
int main()
{
    ifstream fin("huffman.in");
    ofstream fout("huffman.out");
    int n; fin >> n;
    queue <long long> q1;
    queue <long long> q2;

    for (int i = 0; i < n; i++) {
        long long temp;
        fin >> temp;
        q1.push(temp);
    }
    long long resultsum = 0;

    for (int i = 0; i < n - 1; i++) {
        long long a, b;
        if (q2.empty() || (!q1.empty() && q1.front() <= q2.front())) {
            a = q1.front();
            q1.pop();
        }
        else {
            a = q2.front();
            q2.pop();
        }

        if (q2.empty() || (!q1.empty() && q1.front() <= q2.front())) {
            b = q1.front();
            q1.pop();
        }
        else {
            b = q2.front();
            q2.pop();
        }
        long long sum = a + b;
        resultsum += sum;
        q2.push(sum);
    }
    fout << resultsum;
    cout << resultsum;
    return 0;
}