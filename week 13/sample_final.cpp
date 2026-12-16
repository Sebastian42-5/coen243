#include <iostream>
#include <iomanip>
#include <string>
#include <array>
#include <vector>
#include <algorithm>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(nullptr) {}
};
Node* head = nullptr;

void addLeft(int v) {
    Node* n = new Node(v);
    n->next = head;
    head = n;
}
void addRight(int v) {
    Node* n = new Node(v);
    if (!head) { head = n; return; }
    Node* c = head;
    while (c->next) c = c->next;
    c->next = n;
}


int sumDigits(int n){
    if(n / 10 == 0){
        return n;
    }
    return n%10 + sumDigits(n/10);
}

bool isPalindrome(const string& s, int left, int right){
    const string t = s.substr(left, right - left + 1);
    cout << t << endl;
    if(t[0] != t[t.length() - 1]){
        return 0;
    } 
    if(t.length() == 1){
        return 1;
    }
    return isPalindrome(s, left + 1, right - 1);

}

vector<int> mergeSorted(const vector<int>& a, const vector<int>& b){
    vector<int> c = {};
    for(int i = 0; i < a.size(); i++){
        for(int j = 0; j < b.size(); j++){
            if(a[i] < b[j] && binary_search(c.begin(), c.end(), a[i]) == 0){
                c.push_back(a[i]);
            } else if(b[j] < a[i] && binary_search(c.begin(), c.end(), b[j]) == 0){
                c.push_back(b[j]);
            }
        }
    }
    if(c == a){
        c.insert(c.end(), b.begin(), b.end());
    } else if(c == b){
        c.insert(c.end(), a.begin(), a.end());
    } else {
        vector<int> d = (a.back() > b.back() ? a : b);
        for(int l = 0; l < d.size(); l++){
            if(binary_search(c.begin(), c.end(), d[l]) == 0){
                c.push_back(d[l]);
            }
        }
    }
    return c;
}

// vector<int> mergeSorted(const vector<int>& a, const vector<int>& b){
//     vector<int> c = {};
//     c.insert(c.begin(), a.begin(), a.end());
//     c.insert(c.end(), b.begin(), b.end());
//     sort(c.begin(), c.end());
//     return c;
// }

// string compress(const string& s){
//     string encoded_s = "";
//     for(int i = 0; i < s.length(); i++){
//         char prev_char = ' ';
//         char current_char = s[i];
//         int count = 1;
//         if(current_char != prev_char){
//             encoded_s.insert(encoded_s.begin(), s[i]);
//             if(prev_char != ' ' && encoded_s.back() < '0' && encoded_s.back() > '9'){
//                 string string_count = to_string(count);
//                 encoded_s.insert(encoded_s.end(), string_count.begin(), string_count.end());
//                 count = 1;
//             }
//         } else{
//             count++;
//         }
//         prev_char = current_char;

//     }
//     return encoded_s;
// }


int main() {

    int n = 4096;
    cout << sumDigits(n) << endl;

    const string s = "guyracetocarlavapool";
    bool isItPalidrome = isPalindrome(s, 3, 9);
    cout << isItPalidrome << endl;

    vector<int> vec1 = {1, 2, 3, 4, 5};
    vector<int> vec2 = {1, 2, 10, 11};
    
    vector<int> vec3 = mergeSorted(vec1, vec2);
    for(int value : vec3){
        cout << value << " ";
    }

    const string p = "aaabbbcc";
    // string compressed = compress(p);
    // cout << compressed << endl;

    // addLeft(1);  addRight(2);  addLeft(3);  addRight(4);  addLeft(5);

    // Node* c = head;
    // while (c && c->next) {
    //     Node* t = c->next;
    //     c->next = t->next;
    //     delete t;
    //     c = c->next;
    // }
    // for (Node* p = head; p; p = p->next) cout << p->data << " ";
}

