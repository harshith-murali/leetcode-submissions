class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secondLargest = -1;

        for(char ch : s){
            if(isdigit(ch)){
                int digit = ch - '0';

                if(digit > largest){
                    secondLargest = largest;
                    largest = digit;
                }else if(largest != digit && digit > secondLargest){
                    secondLargest = digit;
                }
            }
        }
        return secondLargest;
    }
};