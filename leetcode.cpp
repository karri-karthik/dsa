//smallest element

// #include <bits/stdc++.h>
// using namespace std;

// int SmallestElement(int arr[], int n){
//     int min = arr[0];

//     for(int i = 1;i <n; i++){
//         if(min > arr[i]){
//             min = arr[i];
//         }
//     }
//     return min;
// }

// int main(){
//     int arr[] = {2,5,7,1,7,9};
//     int n = 5;
//     int min = SmallestElement(arr,n);
//     cout << "smallest element is : " << min ;

// }

//larggest element 

// #include <bits/stdc++.h>
// using namespace std;

// int LargestNumber(int arr[], int n){

//     int max = arr[0];
//     for(int i=1; i<n; i++){
//         if (max < arr[i]){
//             max = arr[i];
//         }
//     }
//     return max;


// }

// int main(){
//     int n =5;
//     int arr[] = {4, 6,3,9,0};
//     int max = LargestNumber(arr, n);
//     cout << max;
// }


//Second smallest element in array

// #include <bits/stdc++.h>
// using namespace std;

// int SecsmallestNumber(int arr[], int n){

//     int max = arr[0];
//     for(int i=1; i<n; i++){
//         if (max < arr[i]){  
//             max = arr[i];
//         }
//     }
//     return max;


// }

// int main(){
//     int n =5;
//     int arr[] = {4, 6,3,9,0};
//     int max = SecsmallestNumber(arr, n);
//     cout << max;
// }



    // #include <bits/stdc++.h>
    // using namespace std;


    // int main(){
    //     string s = "kaarrrhiiiiik";
    //     int count = 0;
    //     for(int i = 0; i < s.length() - 1; i++){
    //         if(s[i] == s[i+1]){
    //             count++;
    //         }

    //     }
    //     cout << count;
    // }


//     #include <bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     int findLengthOfLCIS(vector<int>& nums) {

//         if(nums.empty())
//             return 0;

//         int len = 1;
//         int ans = 1;

//         for(int i = 1; i < nums.size(); i++) {
//             if(nums[i] > nums[i-1])
//                 len++;
//             else
//                 len = 1;

//             ans = max(ans, len);
//         }

//         return ans;
//     }
// };

// int main()
// {
//     Solution obj;                  // Create object of Solution class

//                     nums = {1,3,5,4,7};

//     cout << obj.findLengthOfLCIS(nums);

//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// void LeapYear(int n){
//     if(n %400 == 0 || n % 4 == 0 && n%100 != 0){
//         cout << "leap year";


//     }else {
//         cout << "not leap year";
//     }
// }

// int main(){
//     int year;

// while (cin >> year)
// {
//     LeapYear(year);  // take multiple inputs
// }

// }


// #include <bits/stdc++.h>
// using namespace std;

// void Fibonacci(int lastdigitofseries){
//     int a = 0;
//     int b = 1;
//     int temp;
//     cout << a << " " << b << " ";

//     for(int i = 2; i <= lastdigitofseries; i++){
//         temp = a + b;
//         a = b;
//         b = temp; 
//         cout << b << " ";
//     }
//     // return b;
// }
// int main(){
//     int lastdigitofseries;
//     cout <<  "enter number : ";
//     cin >> lastdigitofseries;

//     Fibonacci(lastdigitofseries);
// }



// Prime numbe check

// #include <bits/stdc++.h>
// using namespace std;

// void PrimeNumber(int n){
//     for(int i =2; i*i <= n; i++){
//         if(n % i == 0){
//             cout << "Not prime";
//             return;

//         }
        
//     }
//     cout << "Prime";
// }

// int main(){
//     int n;
//     cin >>n;

//     PrimeNumber(n);
//


// Integer pp, qq, rr

// Set pp = 0, qq = 5, rr = 9

// pp = rr + qq

// pp = (qq + rr) ^ rr

// rr = pp + pp

// If ((rr & qq) + (qq ^ pp) > (rr ^ pp))

// rr = (qq + rr) ^ pp

// rr = 9 & rr

// Else

// rr = 10 & rr

// qq = 1 ^ pp

// End if

// pp = (rr + 6) + rr

// Print pp + qq


//iterator

// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> nums = {10, 20, 30, 40};

//     vector<int>::iterator it;

//     for (it = nums.begin(); it != nums.end(); it++) {
//         cout << *it << " ";
//     }
// }



// #include <iostream>
// #include <thread>

// using namespace std;

// void print()
// {
//     cout << "Hello from thread\n";
// }

// int main()
// {
//     thread t(print);

//     t.join();
// }


// #include <bits/stdc++.h>
// #include <ranges>

// using namespace std;

// int main() {
//     for (int i : std::views::iota(22, 33)) {
//         cout << i << " ";
//     }

//     return 0;
// }


// #include <iostream>
// using namespace std;

// void print(int n) {
//     if (n == 0)
//         return;

//     cout << n << " ";
//     print(n - 1);
// }

// int main() {
//     print(5);
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int arr[] = {8, 7, 5, 6};

//     int n = sizeof(arr) / sizeof(arr[0]);

//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {8, 7, 5, 6};
//     int copy[4];

//     for (int i = 0; i < 4; i++) {
//         copy[i] = arr[i];
//     }

//     for (int i = 0; i < 4; i++) {
//         cout << copy[i] << " ";
//     }
// }


// #include <iostream>
// #include <algorithm>
// using namespace std;

// int main() {
//     int arr[] = {8, 7, 5, 6};
//     int copy[4];

//     copy(arr, arr + 4, copy);

//     for (int x : copy)
//         cout << x << " ";
// }


// #include <iostream>
// #include <cstring>
// using namespace std;

// int main() {
//     int arr[] = {8, 7, 5, 6};
//     int copy[4];

//     memcpy(copy, arr, sizeof(arr));

//     for (int x : copy)
//         cout << x << " ";
// }





// #include <bits/stdc++.h>
// using namespace std;

// int mostWordFound(vector<string> &sentences){
//     int maxi = 0;

//     for(string n : sentences){
//         int words = 1;

//         for(char ch : n){
//             if(ch == ' '){
//                 words++;
//             }


//         }
//         maxi = max(maxi, words);
//     }
//     return maxi;
// }


// int main() {
//     vector<string> sentences = {
//         "alice and bob love leetcode",
//         "i think so too",
//         "this is great thanks very much"
//     };

//     cout << mostWordFound(sentences);

//     return 0;
// }



// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string address = "1.1.1.1";
//     string ans = "";

//     for (char ch : address) {
//         if (ch == '.')
//             ans += "[.]";
//         else
//             ans += ch;
//     }

//     cout << ans;
// }




// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {

//     vector<int> nums = {1,2,3,4};

//     for(int i = 1; i < nums.size(); i++) {
//         nums[i] = nums[i] + nums[i-1];
//     }

//     for(int x : nums) {
//         cout << x << " ";
//     }                                                          

//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// bool solve(string &s, int i, int j) {

//     while (i < j && !isa lnum(s[i]))
//         i++;

//     while (i < j && !isalnum(s[j]))
//         j--;

//     if (i >= j)
//         return true;

//     if (tolower(s[i]) != tolower(s[j]))
//         return false;

//     return solve(s, i + 1, j - 1);
// }

// bool isPalindrome(string s) {
//     return solve(s, 0, s.size() - 1);
// }

// int main() {

//     string s;

//     cout << "Enter a string: ";
//     getline(cin, s);

//     if (isPalindrome(s))
//         cout << "Palindrome";
//     else
//         cout << "Not Palindrome";

//     return 0;
// }






// #include <iostream>
// #include <climits>
// using namespace std;

// int main() {
//     int arr[] = {10, 50, 30, 20, 40};
//     int n = 5;

//     int lar = INT_MIN;
//     int secndLargest = INT_MIN;

//     for (int i = 0; i < n; i++) {

//         if (arr[i] > lar) {
//             secndLargest = lar;
//             lar = arr[i];
//         }
//         else if (arr[i] > secndLargest && arr[i] != lar) {
//             secndLargest = arr[i];
//         }
//     }

//     cout << "Largest = " << lar << endl;
//     cout << "Second Largest = " << secndLargest << endl;

//     return 0;
// }




// #include <iostream>
// #include <climits>
// using namespace std;

// int main() {

//     int arr[] = {10, 50, 30, 20, 40};
//     int n = 5;

//     int first = INT_MIN;
//     int second = INT_MIN;
//     int third = INT_MIN;

//     for(int i = 0; i < n; i++) {

//         if(arr[i] > first) {
//             third = second;
//             second = first;
//             first = arr[i];
//         }
//         else if(arr[i] > second && arr[i] != first) {
//             third = second;
//             second = arr[i];
//         }
//         else if(arr[i] > third && arr[i] != second && arr[i] != first) {
//             third = arr[i];
//         } 
//     }

//     cout << "First Largest = " << first << endl;
//     cout << "Second Largest = " << second << endl;
//     cout << "Third Largest = " << third << endl;

//     return 0;
// } 


#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> arr = {5, 2, 8, 1, 4};
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - i - 1; j++) {

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }

    for (int x : arr)
        cout << x << " ";

    return 0;
}