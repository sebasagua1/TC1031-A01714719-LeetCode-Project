class Solution {
public:
    string removeDuplicates(string s) {
        string pila;
        for (char c : s) {
            if (!pila.empty() && pila.back() == c) pila.pop_back();
            else pila.push_back(c);
        }
        return pila;
    }
};
