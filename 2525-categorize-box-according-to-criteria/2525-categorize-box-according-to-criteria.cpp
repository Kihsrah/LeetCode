class Solution {
public:
    string categorizeBox(int length, int width, int height, int mass) {
        bool isbulky = false;
        bool isheavy = false;
        if (length >= 1e4 || width >= 1e4 || height >= 1e4 || (1LL * length * width * height) >= 1e9) {
            isbulky = true;
        }
        if (mass >= 100) isheavy = true;
        if (isheavy && isbulky) return "Both";
        else if (isheavy) return "Heavy";
        else if (isbulky) return "Bulky";
        
        return "Neither";
    }
};