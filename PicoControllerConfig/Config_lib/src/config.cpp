#include "config.h"
#include "hrunner.h"
/*
BASE config file:
cwsadr

the syntax is:

cwsadr
c for config found, if the address it should be at is not c, remake a config
controller up
controller down
controller left
controller right
controller click
*/
// todo:
// this code runs when the arduino is plugged in
// it scans the arduino for a "config" file, 
// either it finds one or creates a new defult one
// then activates the gui window with the config file inputs pre-setup
// if the config window gets "Save and Quit"s, it rewrites the config file by just getting the current input as a char 
// then just finds the line associated with each inputs and re-writes them for whatever was written in the box, so 
// technically a user could put more than just a character in each box,
// but make it so that you CAN ONLY WRITE 1 CHARACTER PER BOX
// use EEPROM.h for this writing/finding code

// see how to do the EEPROM.h setup in this file

// run init() in the setup() in the .ino file
// find() finds or writes a new config file to storage
// write() writes a new config file or the updated file
// get_inputs() gets the gui window inputs after the save and quit
// create_window() creates the config window

// the .ino file just needs to be the get controller input and then find the char 
// left, right, up, down, or click for the Keyboard.click() input
// these are in the public part of the class so they can be seen, but they cannot be changed

// instead of making a c++ gui window or python window, what about running an html file that allows you to run the setup

// what if the pico has a screen and runs the gui window + setup locally, then it just uses those inputs for the main computer?
//|--> like the microcontroller could be the pico, but maybe add the Zero 2 W or an arduino with a screen to be the config screen, 
//|--> then when that's filled out, it sends the finished config, maybe even from electrical impulses that are encoded with letters?

// Initialize the code, the only public function the .ino arduino file needs


// change EEPROM.h to LittleFS.h


// have the pico host the index.html file on the PC it's connected to and have that file download a
// finalized config file to the pico, or just download it to the user's downloads folder and have them move it to the PICO

// or just make software for it (the python file) compile it for windows, linux, and mac and then 
// have the user plug in the pico, download the software, fill out the config form, 
// and then when they finalize it downloads the config file to the "/config" path on the pico

void Config::init(){ // other initialization needed for LittleFS is in the .ino file 
    find();
}

// Find and check the validity of the configuration file and determine if it has to be rewritten
void Config::find(){ 
    File file = LittleFS.open("/config", "r");
    if(file){
        size_t size = file.size();
        char data[size + 1];
        file.readBytes(data, size);
        data[size] = '\0';
        file.close();
    }
    if(!(file.size() > 0 && file.read() == 'c')){write(this->defaultConfig);}  // if the start of the config file doesn't have the 'c' prefix for config, it is invalid
    // else{} the file is valid, what now?
    //if(check_file(/*file path, or whatever*/)){}
}

// Write a new config file
void Config::write(const char* data[7]){ 
    File file = LittleFS.open("/config", "w");
    file.printLn(data);
    file.close();
}

// Host the index.html file to the computer
void Config::host(){
    // get inputs from the python window
}

// find the download location to the pico and edit the html file to download to that location
void Config::find_download_loc(){
    // either make an individual window OR runs the python GUI window, gets the revised inputs somehow, and uses that to revise config
    // python gui.py will somehow have to be run because I am not writing the equivilent for FLTK in C++
}