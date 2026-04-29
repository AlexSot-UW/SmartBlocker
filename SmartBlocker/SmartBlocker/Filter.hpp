#include <stdio.h>
#include <string>
#include <Windows.h>
#include <fwpmu.h>

#ifndef FILTER_HPP
#define FILTER_HPP

class Filter{
    public:
        Filter();

        void blockApp(std::string APP_PATH);
        void unblockApp(std::string APP_PATH);

        void blockSite(UINT32* IP_ADDRS, int NUM_ADDR);
        void unblockSite(UINT32* IP_ADDRS, int NUM_ADDR);
    
    private:
        HANDLE engineHandle;
};


#endif