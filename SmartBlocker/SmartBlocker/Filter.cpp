#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0600
#endif

#include <Windows.h>
#include <fwpmu.h>
#include <fwpmu.h>
#include <stdio.h>
#include <string>
#include <iostream>
#include "Filter.hpp"

#pragma comment(lib, "Fwpuclnt")

Filter::Filter(): engineHandle(NULL){
    DWORD result = FwpmEngineOpen0(
        NULL,
        RPC_C_AUTHN_DEFAULT,
        NULL,
        NULL,
        &engineHandle
    );

    if (result != ERROR_SUCCESS){
        std::cout << "FILTERING ENGINE FAILED TO OPEN" << std::endl;
        return;
    }
}

/// @brief App logic
void Filter::blockApp(std::string app_path){

}
void Filter::unblockApp(std::string app_path){

}


/// @brief Site logic
void Filter::blockSite(UINT32* IP_ADDRS, int NUM_ADDR){
    for (int i = 0; i < NUM_ADDR; i++){
        UINT32 CURR_ADDR = IP_ADDRS[i];
        FWPM_FILTER_CONDITION0 condition = {};
        condition.fieldKey = FWPM_CONDITION_IP_REMOTE_ADDRESS_V4;
        condition.matchType = FWP_MATCH_EQUAL;
        condition.conditionValue.type = FWP_UINT32;
        condition.conditionValue.uint32 = CURR_ADDR;

    }
}
void Filter::unblockSite(UINT32* IP_ADDRS, int NUM_ADDR){

}