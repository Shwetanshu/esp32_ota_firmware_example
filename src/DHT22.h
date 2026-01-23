/*
    DHT22 temperature sensor driver

    **** Notes from Gemini when getting error while flashing code to esp32. Below changing GPIO pins from 2 to 4 address the error 
    Step-by-Step for your DHT22 Project
        Click the Upload arrow in PlatformIO.

        Watch the terminal closely.

        As soon as you see Connecting...................., press and hold the BOOT (sometimes labeled IO0) button on your board.

        Once the text changes to Uploading... or Writing at 0x00001000..., let go of the button.

        *** A Quick Note on DHT22
        Since you are coding for a DHT22, ensure you aren't using GPIO 0 or GPIO 2 
        for your data pin, as these are "strapping pins" that affect how the board boots. 
        It is best to use pins like GPIO 4, 14, or 27.

        
*/

#ifndef DHT22_H_
#define DHT22_H_

#define DHT_OK              0
#define DHT_CHECKSUM_ERROR -1
#define DHT_TIMEOUT_ERROR -2

#define DHT_GPIO            4 // GPIO pin for DHT22    

/**
 * Starts DHT22 sensor task
 */
void DHT22_task_start(void);

// == function prototypes ==================

void    setDHTgpio(int gpio);
void    errorHandler(int response);
int     readDHT();
float   getHumidity();
float   getTemperature();
int     getSignalLevel(int usTimeout, bool state);

#endif
