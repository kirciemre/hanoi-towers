#include <iostream>
#include "hanoi.hpp"
#include <fstream>

int main(int argc, const char * argv[]) {
    int num_discs = 7;
    
    Hanoi h(num_discs,3); // create a Hanoi tower
    h.print(); // print it to see how it looks initially
    
    h.move(num_discs-1,0,1,2, false); // move 2 towers from the first peg (0) to the middle peg (1) using the last peg (2) as "storage"
    h.print(); // print it to see what we have achieved!
    
    h.moveTop(0,2,false); // move the top tower in the first peg to the destination
    h.print(); // print again
    
    h.move(num_discs-1,1,2,0, false); // move 2 towers from the second peg to the destination using the first peg as "storage"
    std::cout << "------------------------------ \n";
    std::cout << "Status of Towers @ End \n";

    h.print(); // print the solution!
    std::cout << "------------------------------ \n";
    std::cout << "Move count for 3 tower: " << h.get_move_count() << "  ****** \n";
    std::cout << "------------------------------ \n";
    
    std::cout << "\n============================== \n";

    // 4 tower problem
    std::cout << "\n4 tower problem started with; " << num_discs << " disks." << std::endl;
        Hanoi h4(num_discs, 4); // generates 4 tower and resets counter
        std::cout << "------------------------------ \n";
        h4.print(); // print for 4 tower

        // using 1 and 2 array numbered tower as m1 and m2 as helper
        h4.move_4_towers(num_discs, 0, 3, 1, 2);
        std::cout << "------------------------------ \n";
        std::cout << "Status of Towers @ End \n";
        h4.print(); // print for 4 tower
        std::cout << "------------------------------ \n";
        std::cout << "Move count for 4 tower: " << h4.get_move_count() << "  ******" << std::endl;
        std::cout << "------------------------------ \n";

    return 0;
    
    
}
