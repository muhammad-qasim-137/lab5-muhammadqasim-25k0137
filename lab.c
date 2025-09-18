#include <stdio.h>
int main(){
    int device, symptom;
    
    printf("enter device \n1 for laptop \n2 for smartphone \n3 for router");
    scanf("%d",&device);
    switch(device){
        case 1: //laptop
            printf("enter symptom \n10 for wont turn on \n11 for overheating \n12 for slow performance");
                scanf("%d",&symptom);
                switch (symptom){
                    case 10:
                        printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
                        break;
                    case 11:
                        printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
                        break;
                    case 12:
                        printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
                        break;
                        
                }
            break;
        case 2: //smartphone
            printf("enter symptom \n20 for battery drain fast \n21 for no signal \n22 for touchscreen unresponsive ");
                scanf("%d",&symptom);
                switch (symptom){
                    case 20:
                        printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
                        break;
                    case 21:
                        printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
                        break;
                    case 22:
                        printf("Perform screen calibration test. Clean screen surface Restart device. Check for software updates.");
                        break;
                        
                }
            break;
        case 3: //router
            printf("enter symptom \n30 for no internet connection \n31 for WiFi signal weak \n32 for device cant connect");
                scanf("%d",&symptom);
                switch (symptom){
                    case 30:
                        printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
                        break;
                    case 31:
                        printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
                        break;
                    case 32:
                        printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
                        break;
                        
                }
            break;
    }
    
    return 0;
}