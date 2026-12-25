#include <app.h>
#include <stm32f429xx.h>
#include <stm32f4xx_hal.h>

#ifdef USE_FREERTOS
#include <FreeRTOS.h>
#include <croutine.h>
#include <task.h>
#include <queue.h>
#include <timers.h>
#endif

int main (void ) {

#ifdef USE_FREERTOS
	vTaskStartScheduler ();
#endif
	while (1) {
		//
	}

	return 0;
}
