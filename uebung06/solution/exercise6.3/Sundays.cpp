#include <iostream>
#include "classDate.h"

int main() {

  
    Date date = Date("Saturday", 1, "January", 2000);

    int sunday_count = 0;

    

    while(true) {

        if(date.getYear() == 2101) break;

        if (date.isSunday() && date.getYear() > 2000) {
            date.print();
            sunday_count +=1;
        }
        date.addMonth();
    }

    cout << "Counted Sundays: " << sunday_count << endl;

    return 0;
}