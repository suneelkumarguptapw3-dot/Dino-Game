#include <iostream>
#include <chrono>
#include <thread>
#include <string>
#include <termios.h>
#include <unistd.h>
#include <fcntl.h>
#include <unordered_map>
#include <random>

using namespace std;

void enableRawMode() {
    
    termios t;
    tcgetattr(STDIN_FILENO, &t);           // get current terminal settings
    t.c_lflag &= ~(ICANON | ECHO);         // turn off canonical mode & echo
    tcsetattr(STDIN_FILENO, TCSANOW, &t);  // apply now
    fcntl(STDIN_FILENO, F_SETFL, O_NONBLOCK); // make read() non-blocking
}

string collapse(int key) {

    string frameb1 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        

                     ||
                    _||_
)";

    string frameb2 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        

                       ||
                      _||_
)";

    string frameb3 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        

                          ||
                         _||_
)";

    string frameb4 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        

                             ||
                            _||_
)";

    string frameb5 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        
        

                               ||
                              _||_
)";

    string frameb6 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        

                                 ||
                                _||_
)";

    string frameb7 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        

                                  ||
                                 _||_
)";

    string frameb8 = R"(
                       __
                      / _)
             _.----._/ /
            /         /
         __/ (  | (  |
        /__.-'|_|--|_|
        

                                     ||
                                    _||_
)";

    string framea1 = R"(  
                       __  
                      / _)  
             _.----._/ /  
            /         /  
         __/ (  | (  | ||  
        /__.-'|_|--|_|_||_
)";

    string framea2 = R"(  
                       __  
                      / _)  
             _.----._/ /  
            /         /  
         __/ (  | (  |     ||  
        /__.-'|_|--|_|    _||_
)";

    string framea3 = R"(  
                       __  
                      / _)  
             _.----._/ /  
            /         /  
         __/ (  | (  |       ||  
        /__.-'|_|--|_|      _||_
)";

    string framea4 = R"(  
                       __  
                      / _)  
             _.----._/ l        
            /         /        
         __/ (  | (  |         ||  
        /__.-'|_|--|_|        _||_
)";

    string framea5 = R"(  
                       __  
                      / _)  
             _.----._/ /  
            /         /  
         __/ (  | (  |          ||  
        /__.-'|_|--|_|         _||_
)";

    string framea6 = R"(  
                       __  
                      / _)  
             _.----._/ /  
            /         /  
         __/ (  | (  |            ||  
        /__.-'|_|--|_|           _||_
)";

    string framea7 = R"(  
                       __  
                      / _)  
             _.----._/ /  
            /         /  
         __/ (  | (  |               ||  
        /__.-'|_|--|_|              _||_
)";

    string framea8 = R"(  
                       __  
                      / _)  
             _.----._/ l        
            /         /                 
         __/ (  | (  |                 ||  
        /__.-'|_|--|_|                _||_
)";


    unordered_map<int, string> my_map;

// Frame a1–a8
    my_map[1] = framea1;
    my_map[2] = framea2;
    my_map[3] = framea3;
    my_map[4] = framea4;
    my_map[5] = framea5;
    my_map[6] = framea6;
    my_map[7] = framea7;
    my_map[8] = framea8;

// Frame b1–b8
    my_map[11] = frameb1;
    my_map[12] = frameb2;
    my_map[13] = frameb3;
    my_map[14] = frameb4;
    my_map[15] = frameb5;
    my_map[16] = frameb6;
    my_map[17] = frameb7;
    my_map[18] = frameb8;
    
    return my_map[key];
    

}



int main() {
    enableRawMode();
    cout << "\n\n\n\n\n";
    cout << "\r";
    int jump_frame=0;
    double score = 0;
    char key = 'a';
    int cactus=0;
    for (int i = 0; i < 300; i++) {
        cout << "\033[H\033[J"; 
        
        int status = read(STDIN_FILENO, &key, 1);
        if(status == 1){
            key='j';
        };
        status=0;
        random_device rd;   // seed
        mt19937 gen(rd());  // mersenne twister engine
        uniform_int_distribution<> dist(0, 26);  // 0 to 5 inclusive

        int rn = dist(gen);
        
        
        string frame = R"(  
                       __  
                      / _)  
             _.----._/ /  
            /         /  
         __/ (  | (  |  
        /__.-'|_|--|_|  
)";

        int jump=0;
        if(key=='j' && jump_frame==0){
            int minFrame=score*2;
            jump_frame=min(4,minFrame);
        };
        if(jump_frame>0){
            jump=1;
            jump_frame--;
        };
    
        if(rn==3 && cactus==0){
            cactus=8;
        };
        if(cactus<=5 && key == 'j'){
            cactus=0;
        };
        int recCact=cactus;
        bool cactusAaya=0;
        if(cactus!=0){
            frame=collapse(jump*10+cactus);
            cactusAaya=1;
            cactus--;
        

        };
        
        
        if (jump==0){
            cout << endl << endl << endl << endl;
        };
        
        
        cout<<frame;
        

        if (jump==1 && recCact==0) {
            cout << endl << endl << endl << endl;
        };

        

        if (i % 2 == 1) {
            cout << R"(_-._-._-._-._-/ /._/ /)";
        }else {
            cout << R"(-._-._-._-._-.\ \._\ \)";
        }

        for (int j = 0; j < 3 - (i % 3); j++) {
            cout << " ";
        };

        for (int j = 0; j < 8; j++) {
            cout << "._-";
        };
       
        int out = score;
         if(jump_frame<1 && cactusAaya &&recCact==1){
            cout<<"\n\n\n\                  SCORE="<<out<<endl;
            return 0;
        };
     
        int n=max(50,(150-5*out));
        if(cactusAaya){
            n+=n/2;
        };
     
        
        cout << "\nscore=" << out;
        score += 0.2;
        cout << flush;
        key='a';

        this_thread::sleep_for(chrono::milliseconds(n)); // pause

        if (i == 299) {
            i = 1;
            
        };
    }
}
