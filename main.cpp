#include <iostream>
#include <vector>
#include <string>
using namespace std;

/* =========================
   1) Print "I love Recursion" N times
========================= */

void loveRec(int n){
    if(n == 0) return;
    cout << "I love Recursion" << endl;
    loveRec(n-1);
}


/* =========================
   2) Print numbers from 1 to N
========================= */

void print1ToN(int n){
    if(n == 0) return;
    print1ToN(n-1);
    cout << n << endl;
}


/* =========================
   3) Print digits of N separated by space
========================= */

void printDigits(long long n){
    if(n < 10){
        cout << n << " ";
        return;
    }
    printDigits(n/10);
    cout << n%10 << " ";
}


/* =========================
   4) Print binary of N
========================= */

void printBinary(long long n){
    if(n == 0) return;
    printBinary(n/2);
    cout << n%2;
}


/* =========================
   5) Print even indices reversed
========================= */

void evenReversed(vector<long long>& arr, int index){
    if(index < 0) return;
    if(index % 2 == 0)
        cout << arr[index] << " ";
    evenReversed(arr, index-1);
}


/* =========================
   6) Print pyramid
========================= */

void pyramid(int n, int i = 1){
    if(i > n) return;

    for(int s = 1; s <= n-i; s++)
        cout << " ";
    for(int star = 1; star <= 2*i-1; star++)
        cout << "*";

    cout << endl;
    pyramid(n, i+1);
}


/* =========================
   7) Print inverted pyramid
========================= */

void invertedPyramid(int n, int i = n){
    if(i == 0) return;

    for(int s = 1; s <= n-i; s++)
        cout << " ";
    for(int star = 1; star <= 2*i-1; star++)
        cout << "*";

    cout << endl;
    invertedPyramid(n, i-1);
}


/* =========================
   8) Count vowels in string
========================= */

int countVowels(string s, int index){
    if(index == s.length()) return 0;

    char c = tolower(s[index]);
    int add = (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') ? 1 : 0;

    return add + countVowels(s, index+1);
}


/* =========================
   9) Factorial of N
========================= */

long long factorial(long long n){
    if(n == 1) return 1;
    return n * factorial(n-1);
}


/* =========================
   10) Maximum in array
========================= */

long long maxArray(vector<long long>& arr, int n){
    if(n == 1) return arr[0];
    return max(arr[n-1], maxArray(arr, n-1));
}


/* =========================
   MAIN (اختاري السؤال اللي عايزة تشغليه)
========================= */

int main(){


    /*
    // 1
    int n;
    cin >> n;
    loveRec(n);
    */

    /*
    // 2
    int n;
    cin >> n;
    print1ToN(n);
    */

    /*
    // 3
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        if(n == 0) cout << 0;
        else printDigits(n);
        cout << endl;
    }
    */

    /*
    // 4
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        printBinary(n);
        cout << endl;
    }
    */

    /*
    // 5
    int n;
    cin >> n;
    vector<long long> arr(n);
    for(int i=0;i<n;i++) cin >> arr[i];
    evenReversed(arr, n-1);
    */

    /*
    // 6
    int n;
    cin >> n;
    pyramid(n);
    */

    /*
    // 7
    int n;
    cin >> n;
    invertedPyramid(n);
    */

    /*
    // 8
    string s;
    getline(cin, s);
    cout << countVowels(s,0);
    */

    /*
    // 9
    long long n;
    cin >> n;
    cout << factorial(n);
    */

    /*
    // 10
    int n;
    cin >> n;
    vector<long long> arr(n);
    for(int i=0;i<n;i++) cin >> arr[i];
    cout << maxArray(arr, n);
    */

}
