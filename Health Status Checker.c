/*
------------------------------------------------------------
Program Name : Health Status Checker
Author       : Aasher
Date Created : November 2, 2025
Description  : This program checks the user's health condition 
               based on three parameters — temperature, oxygen 
               level, and pulse rate. It identifies whether the 
               user has fever, low oxygen, or high pulse, and 
               prints the corresponding results. If all readings 
               are normal, it displays a healthy status message.
------------------------------------------------------------
*/


#include <stdio.h>

int main() 
{
    float temperature, oxygen;
    int pulse;
    int flag = 0;
    
            printf("Enter temperature (°F): \n");
            scanf("%f", &temperature);
        
             printf("Enter oxygen (%):  \n");
             scanf("%f", &oxygen);
        
             printf("Enter pulse (bpm): \n");
             scanf("%d", &pulse);
        
        if(temperature > 99.5) 
    {
            printf("FEVER DETECTED.\n");
            flag = 1;
    }       
        if(oxygen <95)
     {
            printf("LOW OXYGEN LEVEL. \n");
            flag = 1;
     }      
     
        if(pulse >100)
      {
             printf("HIGH PULSE RATE.\n");
            flag = 1;      
          
      }  
        if(flag == 0)
            printf("All readings normal.You're healthy!");

            return 0;
}