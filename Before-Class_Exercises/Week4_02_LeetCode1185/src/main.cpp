class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {
        vector<string> week{
            "Sunday", "Monday", "Tuesday", "Wednesday",
            "Thursday", "Friday", "Saturday"
        };

        vector<int> months{
            31, 28, 31, 30, 31, 30,
            31, 31, 30, 31, 30, 31
        };

        int totaldays = 0;

        for (int i = 1971; i < year; i++) {
            if (i % 400 == 0 || (i % 4 == 0 && i % 100 != 0)) {
                totaldays += 366;
            }
            else {
                totaldays += 365;
            }
        }

        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            months[1] = 29;
        }

        for (int i = 0; i < month - 1; i++) {
            totaldays += months[i];
        }

        totaldays += day - 1;

        return week[(5 + totaldays) % 7];
    }
};
