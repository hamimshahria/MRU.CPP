#include <iostream>
using namespace std;
int main() {
    int n, f;
    int p[100], frame[10], last[10];
    cout << "Number of pages: ";
    cin >> n;
    cout << "Enter reference string: ";
    for (int i = 0; i < n; i++) cin >> p[i];
    cout << "Number of frames: ";
    cin >> f;
    for (int i = 0; i < f; i++) frame[i] = -1;
    int miss = 0;
    for (int i = 0; i < n; i++) {
        int hit = -1;
        for (int j = 0; j < f; j++)
            if (frame[j] == p[i]) hit = j;
        if (hit != -1) {
            last[hit] = i;
        } else {
            miss++;
            int pos = -1;
            for (int j = 0; j < f; j++)
                if (frame[j] == -1) { pos = j; break; }
            if (pos == -1) {
                pos = 0;
                for (int j = 1; j < f; j++)
                    if (last[j] > last[pos]) pos = j;
            }
            frame[pos] = p[i];
            last[pos] = i;
        }
        cout << p[i] << " : ";
        for (int j = 0; j < f; j++) {
            if (frame[j] == -1) cout << "- ";
            else cout << frame[j] << " ";
        }
        cout << (hit != -1 ? " H" : " M") << endl;
    }
    cout << "Page Misses of MRU: " << miss << endl;
    cout << "Page Hits of MRU: " << n - miss << endl;
    return 0;
}
