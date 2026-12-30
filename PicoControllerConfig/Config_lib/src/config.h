#ifndef CONFIG_H
#define CONFIG_H

#include <LittleFS.h>

class Config{
    private:
        void find();
        void write(const char* chars[7]);
        void host();
        void find_download_loc();
        char config_inputs[7];
    public:
        char defaultConfig[7] = 'cwsadr';
        void init();
        char config[7];
};


#endif