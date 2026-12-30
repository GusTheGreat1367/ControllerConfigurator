#include "hrunner.h"

// html runner, 
// runs html files, built for the Config_lib/index.html file for getting the finished config stuff, but later build to be universal
void Run(){
    // run the html file
}

void Find(){
    // "catch" the finished config file
}

bool check_file(const char* file){ // the "config" file, sends t/f if the file is valid/not
    int pts = 0; // points, if it is <0 at the end, the file reliability isn't accurate and should not be trusted
    if(file[0] != 'c'){ pts--; } // if the start of the file isn't marked 'c' for config, meaning it was tampered with
    if(file[8] != 0xFF){ pts--;} // 0xFF meaning empty or not written, so if the expected length of the file is less than the actual length, someone added something
    return pts >= 0;
}
// instead of doing the check file, what about naming the config file/adding a header that is an ecrypted, and if the 
// encryption header isn't equal to the actual config, the file was tampered with and needs to be changed to a base
// config file